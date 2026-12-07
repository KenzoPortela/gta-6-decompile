#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a34da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t sub_140a34da0(struct s_140a34da0_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_144e40a00_0 *v2;
    struct s_140a34da0_32 *v3;
    uint32_t v4;
    uint128_t v5, v6, v7, v9, v10;
    float v8;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_144e40a00_0 *)sub_144e63d10(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 1;
        } else {
            sub_144e40a00(v2, &local_48);
            sub_144fe4920(v2, &local_58);
            v3 = (struct s_140a34da0_32 *)sub_144de6230(a1->f0x9c_32);
            if (v3 != NULL) {
                for (;;) {
                    v4 = v3->f0x9c_32;
                    if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
                        v3 = (struct s_140a34da0_32 *)sub_1450bb780(v4);
                        if (v3 == NULL) break;
                        ((void (*)(FD_ANYARGS))sub_144e40a00)(sub_1450bb780(v4), &local_38,   &v3);
                        v5 = local_38;
                        goto L_b4;
                    }
                    v3 = (struct s_140a34da0_32 *)sub_144de6230(v4);
                    if (v3 == NULL) break;
                }
            }
            v5 = *(uint128_t *)((void *)v2 + 2096);
        L_b4:
            v6 = v_fsub32x4(local_48, v5);
            if (a2 != 0) {
                v6 = v_fadd32x4(v6, local_58);
            }
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = *(float_u *)&g_1499f7670;
            v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v10 = (uint128_t)as_u32(v8 * v8);
            v1 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
    }
    return v1;
}
