#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145719250.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/audio/audio_14207bf10.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143538350.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144fdec40.h"

int8_t sub_145719250(struct s_145719250_0 *a1, struct s_145719250_1 *a2)
{
    struct s_145719250_32 *v1;
    uint64_t v2, v5;
    bool v3;
    struct s_145719250_33 *v4, *v6;
    struct s_145719250_34 *v7, *v8;
    uint8_t v9;
    void *v10;
    uint8_t local_3a[2];
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_145719250_32 *)a2->f0x8_64;
    if (a1->f0x20_8 == 0 && a1->f0x3d_8 == 0) {
        if (a1->f0x3c_8 != 1) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x6b0c8129)   != 0) {
                v2 = sub_140e02b60(a1, a2, local_3a, 0);
                v3 = v2 == 0;
                return !v3;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x783ee6e1)   != 0) {
                v4 = (struct s_145719250_33 *)a1->f0x0_64;
                v2 = sub_1424d9590(v4->f0x7c_32, v4->f0x80_64, a1->f0x8_32, v1->f0x40_32, v1);
                v3 = (uint32_t)v2 == 0;
                return !v3;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x6a3d2c7d)   == 0) {
                v5 = VCALL(v1, 1)(v1, 0xdfe8100e);
                if ((uint8_t)v5 != 0) {
                    return 1;
                }
                VCALL(v1, 1)(v1, 0xbcfa40bf);
                return 0;
            }
            v6 = (struct s_145719250_33 *)a1->f0x0_64;
            v7 = (struct s_145719250_34 *)sub_144fdec40(v6->f0x8_64, v6->f0x10_32);
            if (v7 == NULL) {
                v8 = v7;
                v9 = __clobbered_rcx;
            } else {
                v8 = *(ptr_u *)(sub_144e59150(v7->f0x9c_32) + 136);
                if (v8 != NULL) {
                    v8 = (struct s_145719250_34 *)sub_14207bf10(v8->f0x4c_32, v8->f0x50_64);
                    if ((uint8_t)(uint64_t)v8 != 0) {
                        v10 = *(ptr_u *)&g_14ab7f678;
                        local_38 = *(uint128_t *)((void *)v7 + 112);
                        sub_144dc3790(&local_38, local_28);
                        v8 = (struct s_145719250_34 *)sub_143538a20(v10, local_28, 200.0f);
                        v9 = (uint8_t)(uint64_t)v8;
                        return (v7 != NULL) & v9;
                    }
                }
                v9 = 0;
            }
            return (v7 != NULL) & v9;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x6b0c8129)   != 0) {
        v2 = sub_140e02b60(a1, a2, local_3a, 0);
        v3 = v2 == 0;
        return !v3;
    }
    return 0;
}
