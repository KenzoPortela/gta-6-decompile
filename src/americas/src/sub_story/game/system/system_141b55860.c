#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b55860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/network/network_141a597c0.h"
#include "americas/src/sub_story/game/text/text_141b12ef0.h"
#include "americas/src/sub_story/game/animation/animation_14315dbd0.h"
#include "americas/src/sub_story/game/task/ai_143c3e300.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_141b55860(struct s_141b55860_0 *a1, uint128_t a2, struct s_140240750_0 *a3)
{
    struct s_141b55860_33 *v1, *v3, *v6, *v13;
    uint64_t v2, v5, v10, v12, v16, v17;
    uint32_t v4, v7, v14;
    struct s_141b55860_34 *v8;
    struct s_141b55860_36 *v9;
    struct s_14017c310_0 *v11;
    struct s_141b55860_35 *v15;
    void *v18, *v26;
    uint8_t v19, v20, v21, v22, v23, v24, v25;
    uint64_t local_30;

    v1 = *(ptr_u *)(a1->f0x8_64 + 72);
    if (v1 == NULL) {
        return;
    }
    v2 = VCALL(v1, 1)(v1);
    v3 = *(ptr_u *)(a1->f0x8_64 + 72);
    if (v2 == *(uint64_u *)&g_146dea750) {
        v4 = v3->f0x8_32;
        if (v4 != 0) {
            sub_14315dbd0(*(uint64_u *)&g_14ab5ce10, v4, a2, 0); return;
        }
    } else {
        v5 = VCALL(v3, 1)(v3);
        v6 = *(ptr_u *)(a1->f0x8_64 + 72);
        if (v5 == *(uint64_u *)&g_146dea858) {
            if (v6->f0x18_32 == 0) {
                return;
            }
            v7 = v6->f0x10_32;
            if (v7 == 0) {
                return;
            }
            sub_140240750(a3, &local_30, v7, 1, 0);
            v8 = (struct s_141b55860_34 *)local_30;
            if (v8 == NULL) {
                return;
            }
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8)   != 2) {
                return;
            }
            v9 = (struct s_141b55860_36 *)sub_1450fb340(v8->f0x110_32);
            if (v9 == NULL) {
                return;
            }
            v10 = sub_144e6ea40(v9->f0x9c_32);
            if (v10 == 0) {
                return;
            }
            v11 = (struct s_14017c310_0 *)sub_144e6e9f0(v10);
            sub_143c3e300(v11, v6->f0x1c_32, v6->f0x18_32, a2, 0x8000);
            if (a1->f0x111_8 != 0) {
                return;
            }
            a1->f0x111_8 = 1;
        } else {
            v12 = VCALL(v6, 1)(v6);
            if (v12 != *(uint64_u *)&g_146dea8d8) {
                return;
            }
            v13 = *(ptr_u *)(a1->f0x8_64 + 72);
            if (v13->f0x18_32 == 0) {
                return;
            }
            v14 = v13->f0x10_32;
            if (v14 == 0) {
                return;
            }
            sub_140240750(a3, &local_30, v14, 1, 0);
            v8 = (struct s_141b55860_34 *)local_30;
            if (v8 == NULL) {
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 17))(v8)   == 0) {
                return;
            }
            v15 = (struct s_141b55860_35 *)sub_144dd0bd0(v8->f0x110_32);
            if (v15 == NULL) {
                return;
            }
            v16 = sub_144d9fa40(v15->f0x9c_32);
            if (v16 == 0) {
                return;
            }
            v17 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v18 = (void *)(v16 + v17);
            v19 = *(uint8_t *)(v18 + 24);
            if (v19 != 30) {
                v20 = v19;
            } else {
                v21 = *(uint8_t *)(v18 + 25);
                if (v21 != 30) {
                    v20 = v21;
                } else {
                    v22 = *(uint8_t *)(v18 + 26);
                    if (v22 != 30) {
                        v20 = v22;
                    } else {
                        v23 = *(uint8_t *)(v18 + 27);
                        if (v23 != 30) {
                            v20 = v23;
                        } else {
                            v24 = *(uint8_t *)(v18 + 28);
                            if (v24 != 30) {
                                v20 = v24;
                            } else {
                                v25 = *(uint8_t *)(v18 + 29);
                                if (v25 == 30) {
                                    return;
                                }
                                v20 = v25;
                            }
                        }
                    }
                }
            }
            v26 = *(ptr_u *)(v16 + ((uint64_t)v20 << 3) + 160);
            if (v26 == NULL) {
                return;
            }
            sub_144f82240(v26 + 168, v13->f0x18_64, a2, 2);
            if (a1->f0x111_8 != 0) {
                return;
            }
            a1->f0x111_8 = 1;
        }
        sub_14065de60(v8, a1);
    }
    return;
}
