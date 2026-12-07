#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410eace0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

int32_t sub_1410eace0(struct s_1410eace0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x68_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = (rdi & 0xffffffffffffff00) | 1;
        do {
            if (v3 >= a1->f0x68_32) goto continue_b6;
            v4 = *(ptr_u *)((void *)a1 + (v3 << 3) + 32);
            if (v4 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 50))(v4)   != 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        continue_b6:
            v3 = v3 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v3 < (uint32_t)v1);
        } while (v3 != (uint32_t)v1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
