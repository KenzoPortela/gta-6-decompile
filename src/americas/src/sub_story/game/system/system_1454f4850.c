#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f4850.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

uint64_t sub_1454f4850(struct s_1454f4850_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x68_32;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        v2 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (v3 >= a1->f0x68_32) goto continue_b5;
            v4 = *(ptr_u *)((void *)a1 + (v3 << 3) + 32);
            if (v4 == NULL) goto continue_b5;
            v2 = VCALL(v4, 61)(v4);
            if (v2 != 0) break;
        continue_b5:
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) {
                v2 = 0;
                break;
            }
        }
    }
    return v2;
}
