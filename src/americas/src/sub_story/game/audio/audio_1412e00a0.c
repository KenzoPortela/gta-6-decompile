#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412e00a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_1411d4910.h"
#include "americas/src/sub_story/game/network/network_1412e02e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413457d0.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b3c0.h"
#include "americas/src/sub_story/game/network/network_1419e5590.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/physics/physics_14574f980.h"

void sub_1412e00a0(struct s_1412e00a0_0 *a1, struct s_1412e00a0_1 *a2, struct s_1412e00a0_2 *a3)
{
    void *v1, *v7, *v8;
    struct s_1412e00a0_33 *v2;
    uint32_t v3, v5, v6, v9, v12, v13;
    struct s_1412e00a0_34 *v4;
    struct s_14099f090_3 *v10;
    struct s_1412e00a0_35 *v11;
    uint64_t v14, v16, v17;
    bool v15;

    v1 = (void *)sub_14166aa10(sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)));
    v2 = (struct s_1412e00a0_33 *)sub_1413457d0(a1, a2);
    if (v1 == NULL || v2 == NULL) {
        return;
    }
    v3 = v2->f0x18_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                if (a3 == NULL) {
                    return;
                }
            } else {
                if (v4->f0x8_32 * v5 + v4->f0x0_64 == (uint64_t)a3) {
                    return;
                }
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    v8 = v7 + v5 * v4->f0x8_32;
                    if (v8 != a3 && a2->f0x0_64 != 0 && a2->f0x8_64 != 0) {
                        sub_14176b3c0(v8, sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)), 128);
                        v9 = v2->f0x18_32;
                        if (v9 == 0x1ffff) {
                            v10 = NULL;
                        } else {
                            v11 = *(ptr_u *)&g_14abbe2e8;
                            v12 = v9 & 0x1ffff;
                            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                            if ((~v13 & v11->f0x30_32) != 0) {
                                v10 = NULL;
                            } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                                v10 = NULL;
                            } else {
                                v10 = (struct s_14099f090_3 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
                            }
                        }
                        sub_14099f090(sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)), v1, a2, v10);
                        sub_1412e02e0(v2, 0xffffffff);
                        sub_1419e5590(v2, 0);
                    }
                }
            }
        }
    }
    v14 = sub_14099bf90(v1 + 5136, a2, 0);
    v15 = v14 != 0;
    if (v15) {
        sub_14099bfa0(v14 + 128);
    }
    v16 = v2->f0x20_64;
    if ((uint8_t)sub_14574f980(sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)), v16, a2, a3)   == 0) {
        sub_1412e02e0(v2, 0xffffffff); return;
    }
    sub_1419e5590(v2, a3);
    v17 = sub_14523f870(a3->f0x9c_32);
    if (v17 != 0) {
        *(uint128_u *)(v17 + 48) = *(uint128_u *)a2;
    }
    if (v15) {
        sub_1411d4a00(v14 + 128, a2, a3);
    }
    sub_1412e02e0(v2, 0xffffffff); return;
}
