#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/physics/physics_14086c990.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/task/ai_14236c4b0.h"
#include "americas/src/sub_story/game/network/network_142f44f20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/animation/animation_14554e410.h"

void sub_145a99740(void *a1, struct s_14236c4b0_1 *a2)
{
    uint64_t v1, v2, v13, v14;
    float v3;
    void *v4, *v7, *v8, *v10, *v12, *v15;
    uint32_t v5, v11, v16;
    uint8_t v6, v9;

    if (*(uint32_u *)&g_14a94b734 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1 * 48;
        v3 = *(float_u *)(g_14a94b764 + v2);
        if (v3 > 0.0f) {
            v4 = a1 + (v1 << 3);
            v5 = *(uint32_u *)(v4 + 0x5f14);
            if (v5 != 0) {
                if ((uint32_t)sub_144dc06c0(v5) > (uint32_t)f32_to_i64_trunc(v3 * 1000.0f)) {
                    *(uint8_t *)(v4 + 0x5f10) = 0;
                }
            }
        }
        v6 = (uint8_t)sub_145a99880(a2, (void *)&g_14a94b738 + v2);
        if (v6 == 0) goto continue_b5;
        v7 = a1 + (v1 << 3);
        v8 = v7 + 0x5f10;
        v9 = v6 + *(uint8_t *)v8;
        *(uint8_t *)v8 = v9;
        *(uint32_u *)(v7 + 0x5f14) = *(uint32_u *)&g_14abbef40;
        v10 = v7 + 0x5f11;
        if (v9 <= *(uint8_t *)v10) goto continue_b5;
        *(uint8_t *)v10 = v9;
        v11 = *(uint32_u *)(g_14a94b754 + v2);
        if (v11 == 0) goto continue_b5;
        v12 = *(ptr_u *)(g_14a94b758 + v2);
        v13 = (uint64_t)v11 << 3;
        v14 = 0;
        do {
            v15 = v12 + v14;
            v16 = *(uint32_u *)(v15 + 4);
            if (v16 != 0 && *(uint8_t *)v15 == *(uint8_t *)v8) {
                sub_14236c4b0(v16, a2);
            }
            v14 = v14 + 8;
        } while (v13 != v14);
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < *(uint32_u *)&g_14a94b734);
    return;
}

int8_t sub_145a99880(struct s_145a99880_0 *a1, struct s_145a99880_1 *a2)
{
    void *v1;
    uint32_t v2, v5, v7, v9;
    bool v3;
    uint64_t v4;
    struct s_145a99880_36 *v6;
    struct s_145a99880_32 *v8;
    struct s_145a99880_33 *v10;
    struct s_145a99880_35 *v11;

    v1 = (void *)a2->f0x10_64;
    v2 = (uint32_t)sub_14554e410(a2->f0x8_32, v1, a1->f0xc0_32);
    v3 = v2 != -1;
    v4 = v3 ? (uint64_t)(v2 >> 4) * 144 + (uint64_t)v1 + ((uint64_t)(v2 & 0xf) << 3) + 16 : 0;
    if (!v3) {
        return 0;
    }
    v5 = a2->f0x0_32;
    if (v5 == 1) {
        v6 = (struct s_145a99880_36 *)sub_144f3a220(a1->f0x100_32);
        if (v6 == NULL) {
        L_145a99995:
            return 0;
        }
        v7 = v6->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v7) == 0) {
            return 0;
        }
        v8 = (struct s_145a99880_32 *)sub_144f68b80(v7);
        if (v8 == NULL) {
            return 0;
        }
        v9 = a1->f0xd4_32;
        if (v9 == 0 || v8->f0x5f08_32 == v9) {
            return 0;
        }
    } else {
        if (v5 != 0) {
            v8 = (struct s_145a99880_32 *)(uint64_t)v5;
            return *(uint8_t *)(v4 + 4);
        }
        v10 = (struct s_145a99880_33 *)sub_1405e46f0(a1->f0x118_32);
        if (v10 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v10->f0x20_64 + 612)) == 0) {
            return 0;
        }
        if ((uint8_t)sub_144ef6160(v10) != 0) {
            return 0;
        }
        v11 = (struct s_145a99880_35 *)sub_144f3a220(a1->f0x100_32);
        if (v11 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144e238f0(v11->f0x9c_32) == 0) goto L_145a99995;
        v8 = (struct s_145a99880_32 *)sub_14236be30(v10->f0x9c_32, v11);
        if ((uint8_t)(uint64_t)v8 == 0) goto L_145a99995;
    }
    return *(uint8_t *)(v4 + 4);
}
