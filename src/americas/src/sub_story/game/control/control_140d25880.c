#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d25880.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_142d02850.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140d25880(struct s_140d25880_0 *a1, struct s_140d25880_1 *a2)
{
    void *v1, *v6;
    uint32_t v2, v3, v4;
    uint64_t v5;

    v1 = (void *)a1 + 0x40188;
    sub_140004b40(v1);
    if (a2 == NULL) {
        sub_144d9dab0(v1); return;
    }
    v2 = a2->f0x8c_32;
    if (!((v2 >> 14) & 1)) {
        a2->f0x8c_32 = v2 | 0x4000;
        v3 = a1->f0xe44_32;
        if (v3 == a1->f0xe40_32) {
            v4 = v3 >> 1;
            ((void (*)(FD_ANYARGS))sub_142d028b0)((void *)a1 + 3648, (v3 > 1 ? v4 : 1) + v3, (uint8_t)v4);
            v5 = a1->f0xe44_32;
        } else {
            v5 = v3;
        }
        v6 = (void *)a1->f0xe48_64;
        a1->f0xe44_32 = v5 + 1;
        *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = a2;
    }
    sub_144d9dab0(v1); return;
}
