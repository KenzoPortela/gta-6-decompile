#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142b45a20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

int32_t sub_142b45a20(struct s_142b45a20_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            if (v3 >= a1->f0x68_32) goto continue_b5;
            v4 = *(ptr_u *)((void *)a1 + (v3 << 3) + 32);
            if (v4 != NULL) {
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 75))(v4, a2, a3, a4));
            }
        continue_b5:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
