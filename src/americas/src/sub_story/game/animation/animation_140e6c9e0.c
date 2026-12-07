#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e6c9e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/network/network_14571bb90.h"
#include "americas/src/sub_story/game/vfx/vfx_145f32f50.h"

void sub_140e6c9e0(void *a1, void *a2)
{
    sub_140e6c9f0(a1 + 376, a2); return;
}

void sub_140e6c9f0(struct s_140e6c9f0_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v3, v6;
    uint64_t v4, v5, v7;

    if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 638) == 1) {
        if (a1->f0x46c_32 != 0) {
            if (*(uint32_u *)a1->f0x470_64 <= *(uint32_u *)a2) {
                return;
            }
            a1->f0x46c_32 = 0;
        }
        sub_145f32f50((void *)a1 + 1128, a2); return;
    }
    v1 = (void *)a1->f0x470_64;
    v2 = a1->f0x46c_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)a2;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        for (;;) {
            if (*(uint32_u *)(v1 + v5) == v3) {
                return;
            }
            v5 = v5 + 4;
            if (v4 == v5) break;
        }
    }
    if (v2 == a1->f0x468_32) {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        sub_14571bb90((void *)a1 + 1128, v6);
        v7 = a1->f0x46c_32;
        v1 = (void *)a1->f0x470_64;
    } else {
        v7 = v2;
    }
    a1->f0x46c_32 = v7 + 1;
    if (v1 != NULL) {
        sub_144df8490(v1 + ((uint64_t)(uint32_t)v7 << 2), *(uint32_u *)a2); return;
    }
    return;
}
