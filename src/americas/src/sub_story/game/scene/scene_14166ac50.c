#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14166ac50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/camera/camera_140494a30.h"
#include "americas/src/sub_story/game/vfx/vfx_140886070.h"
#include "americas/src/sub_story/game/vfx/vfx_140986050.h"
#include "americas/src/sub_story/game/vfx/vfx_14141c660.h"
#include "americas/src/sub_story/game/vfx/vfx_1415014f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416071c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d7f80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

uint64_t sub_14166ac50(struct s_14166ac50_0 *a1)
{
    uint32_t v1, v6, v8;
    struct s_14166ac50_33 *v2;
    void *v3, *v13;
    uint64_t v4, v10, v14;
    struct s_1400b25e0_0 *v5;
    struct s_14166ac50_34 *v7;
    uint8_t v9;
    struct s_14166ac50_35 *v11;
    struct s_14166ac50_36 *v12;
    uint32_t local_24;
    uint64_t local_20;

    v1 = a1->f0xf8_32 - 1;
    if (v1 > 4) {
        return v1;
    }
    v2 = (struct s_14166ac50_33 *)sub_1403503d0(*(uint64_u *)(a1->f0x0_64 + 8));
    if (v2 != NULL) {
        if ((uint8_t)sub_1416d7f80(a1) != 0) {
            v3 = (void *)a1->f0x68_64;
            if (v3 != NULL) {
                local_20 = (uint64_t)v2;
                VCALL(v3, 2)(v3, &local_20);
            }
        }
        if (a1->f0x8_32 == 0xaa6165ef && a1->f0xf8_32 == 3) {
            v4 = sub_144e6ea40(v2->f0x9c_32);
            if (v4 != 0) {
                v5 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v4);
                sub_1400b25e0(v5, 0x2146784f);
                sub_1400b25e0(v5, 0xd7089a67);
                sub_1400b25e0(v5, 0xa12d1f1d);
            }
        }
        v6 = a1->f0x20_32;
        if (v6 == 0) {
            v7 = (struct s_14166ac50_34 *)a1->f0x18_64;
            if (v7 == NULL) goto L_14166ad58;
            v8 = v7->f0x1c_32;
            local_24 = v8;
            v9 = v8 != 0;
        } else {
            local_24 = v6;
            v9 = 1;
        }
        if (v9 != 0 && a1->f0xf8_32 == 3) {
            v10 = sub_144d9f7c0(v2->f0x9c_32);
            if (v10 != 0) {
                sub_1416075d0(v10 + 8144, &local_24, 1);
            }
        }
    L_14166ad58:
        if (a1->f0x8_32 == 0xd3146c26) {
            v11 = (struct s_14166ac50_35 *)sub_144da10f0(v2->f0x9c_32);
            if (v11 != NULL) {
                v12 = (struct s_14166ac50_36 *)sub_144eb7510(v11->f0x650_64, 338);
                if (v12 != NULL) {
                    v13 = (void *)v12->f0x2e0_64;
                    if (v13 != NULL) {
                        VCALL(v13, 5)(v13);
                    }
                }
            }
        }
        sub_14141c7d0(a1, v2);
        sub_14141c720(a1);
    }
    sub_141501550(a1);
    sub_14141c660(a1, 7);
    v14 = ((uint64_t (*)(FD_ANYARGS))sub_14141c920)(a1);
    return v14;
}
