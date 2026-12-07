#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142e048a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_140430810.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_14136bc50.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

void sub_142e048a0(struct s_142e048a0_0 *a1)
{
    if ((uint8_t)sub_142e048c0(a1) != 0) {
        a1->f0x18_8 = 1;
    }
    return;
}

int32_t sub_142e048c0(void *a1)
{
    uint64_t v1, v2, v3;
    struct s_142e048c0_33 *v4;
    uint64_t local_20;

    sub_142e04930(&local_20, *(uint64_u *)a1);
    v1 = local_20;
    v2 = v1 != 0 ? v1 : 0xbaaa505d66034fd3;
    v3 = sub_140c528f0(a1 + 8, v2, 27, 1);
    v4 = (struct s_142e048c0_33 *)sub_144f013e0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v4 != NULL) {
        v4->f0x140_64 = (uint8_t)v3 != 0 ? v2 : 0;
    }
    return v3;
}

void sub_142e04930(void *a1, struct s_142e04930_1 *a2)
{
    struct s_142e04930_32 *v1;
    void *v2, *v5, *v13;
    uint32_t v3, v7, v9, v10, v12;
    struct s_142e04930_33 *v4;
    uint64_t v6, v14, v15;
    struct s_142e04930_34 *v8;
    struct s_142e04930_36 *v11;
    uint8_t local_68[40];

    v1 = (struct s_142e04930_32 *)sub_144f013e0(a2->f0x9c_32);
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v2 = (void *)v1 + ((uint32_t)(v1->f0x134_32 != 0) << 4);
    v3 = *(uint32_u *)(v2 + 292);
    if (v3 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(ptr_u *)(v2 + 296);
    v5 = (void *)v4 + (uint64_t)v3 * 24;
    for (;;) {
        v6 = v4->f0x8_64;
        if (v6 != 0) break;
        v7 = v4->f0x0_32;
        if (v7 == 0) goto continue_b13;
        v8 = (struct s_142e04930_34 *)sub_144e59150(a2->f0x9c_32);
        if (v8 == NULL) {
            v9 = v7;
        } else {
            sub_144ef63d0(local_68, v8);
            v10 = *(uint32_u *)(sub_144ef6450(v8->f0x15c_16) + 44);
            v11 = (struct s_142e04930_36 *)sub_14136c410(a2->f0xf8_16, v10, local_68);
            if (v11 != NULL) {
                v12 = v11->f0xc_32;
                if (v12 != 0) {
                    v13 = (void *)v11->f0x10_64;
                    v14 = (uint64_t)v12 << 2;
                    v15 = 0;
                    do {
                        sub_142e04a60(a1, *(uint32_u *)(v13 + v15), v4->f0x0_32);
                        if (*(uint64_u *)a1 != 0) {
                            return;
                        }
                        v15 = v15 + 4;
                    } while (v14 != v15);
                }
            }
            v9 = v4->f0x0_32;
        }
        sub_142e04a60(a1, 0xc1de56a2, v9);
        if (*(uint64_u *)a1 != 0) {
            return;
        }
    continue_b13:
        v4 = (void *)v4 + 24;
        if (v4 == v5) {
            *(uint64_u *)a1 = 0;
            return;
        }
    }
    *(uint64_u *)a1 = v6;
    return;
}

void sub_142e04a60(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_142e04a60_32 *v1;
    uint16_t v2;
    struct s_142e04a60_33 *v3, *v9;
    uint64_t v4, v5, v11;
    float v6, v10, v12;
    void *v7;
    uint128_t v8;
    uint64_t local_40;

    v1 = (struct s_142e04a60_32 *)sub_140e308e0(a2);
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        sub_14503ff50(0.0, 1.0f);
    } else {
        v3 = (struct s_142e04a60_33 *)v1->f0x10_64;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        v5 = 0;
        v6 = 0.0f;
        do {
            v7 = (void *)v3 + v5;
            if (*(uint32_u *)(v7 + 24) == a3) {
                v6 = v6 + *(float_u *)(v7 + 16);
            }
            v5 = v5 + 72;
        } while (v4 != v5);
        v8 = sub_14503ff50(0.0, 1.0f);
        v9 = (struct s_142e04a60_33 *)v1->f0x10_64;
        v10 = as_f32((uint32_t)v8) * v6;
        v11 = v2;
        do {
            if (v9->f0x18_32 != a3) goto continue_b10;
            v12 = v9->f0x10_f32;
            if (!(v10 > v12)) {
                sub_1400bf7d0(v9, &local_40);
                if (local_40 != 0) {
                    sub_1400bf7d0(v9, a1); return;
                }
            } else {
                v10 = v10 - v12;
            }
        continue_b10:
            v9 = (void *)v9 + 72;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    *(uint64_u *)a1 = 0;
    return;
}
