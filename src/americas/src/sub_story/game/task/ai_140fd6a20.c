#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fd6a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036aec0.h"
#include "americas/src/sub_story/game/task/ai_140d72880.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/camera/camera_145158560.h"

void sub_140fd6a20(struct s_140fd6a20_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v8;
    struct s_140fd6a20_32 *v3;
    int32_t v4;
    uint64_t v5, v7;
    struct s_140fd6a20_33 *v6;

    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
        v1 = 0;
    } else if ((uint8_t)sub_140fd6b60(a1, 0, 1) != 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x9c_32;
        v3 = (struct s_140fd6a20_32 *)sub_144da10f0(v2);
        if (v3 != NULL && (v3->f0x3c6_8 & 4) != 0) {
            v4 = v3->f0x3b8_32;
            if (v4 >= 1) {
                v5 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)((void *)v3 + (v5 << 2) + 850) << 16 == 0x720000) break;
                    v5 = v5 + 1;
                    if ((uint64_t)v4 == v5) goto L_b5;
                }
                if (sub_144f3ea40(v3->f0x650_64, 114) != 0) {
                    v1 = 0;
                    goto L_b12;
                }
            }
        }
    L_b5:
        v6 = (struct s_140fd6a20_33 *)sub_144d9f7c0(v2);
        if (v6 != NULL) {
            if ((uint8_t)sub_144f14c70(v6->f0x14_32, 1) != 0) {
                v1 = 0;
                goto L_b12;
            }
        }
        v7 = sub_144e6ea40(v2);
        if (v7 == 0) {
            v8 = v2;
        } else {
            if ((uint8_t)sub_140066b50(sub_144e6e9f0(v7), 0xf95c0205) != 0) {
                return;
            }
            v8 = a1->f0x9c_32;
        }
        if ((uint8_t)sub_145158560(v8, 3, 0) != 0) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)&g_1499a8160;
        }
    }
L_b12:
    *(uint8_t *)&g_1499a8162 = v1;
    *(uint8_t *)&g_1499a8163 = v1;
    return;
}
