#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9a730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void sub_140a9a730(struct s_140a9a730_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5;
    struct s_140a9a730_32 *v3;
    void *v6, *v7, *v9;
    struct s_140a9a730_33 *v8;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52850(v1) != 0) {
        return;
    }
    v2 = a2 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != a2 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = v6 + v2 * v3->f0x8_32;
        if (*(uint8_t *)(v7 + 48) == 3) {
            if ((uint8_t)sub_144e52850(*(uint32_u *)(v7 + 156)) != 0) {
                v8 = (struct s_140a9a730_33 *)sub_1451cada0(v1);
                v9 = (void *)v8 + 5528;
                sub_140a9a820(v9, a1, v7, sub_140a9a810(v8->f0x15a0_64)); return;
            }
        }
    }
    return;
}

void *sub_140a9a810(uint64_t a1)
{
    return (void *)(a1 != 0 ? a1 : (uint64_t)&g_148765888);
}

void sub_140a9a820(struct s_140a9a820_0 *a1, void *a2, struct s_140a9a820_2 *a3, struct s_140a9a820_3 *a4)
{
    void *v1;
    uint32_t v2;
    struct s_140a9a820_32 *v3;
    struct s_140a9a820_33 *v4;
    struct s_140a9a820_34 *v5;
    struct s_140a9a820_35 *v6;
    uint64_t v7, v9, v11;
    int32_t v8, v10;
    uint16_t v12;
    struct s_140a9a820_36 *v13;
    uint128_t v14, v15, v16;
    struct s_140a9a820_37 *v17;
    struct s_140a9a820_38 *v18;
    uint128_t local_58;

    sub_140a9aa20(a1);
    if (a2 == NULL) {
        return;
    }
    v1 = a2 + 156;
    if ((uint8_t)sub_144e52850(*(uint32_u *)v1) != 0 || a3->f0x30_8 != 3) {
        return;
    }
    v2 = a3->f0x9c_32;
    if ((uint8_t)sub_144e52850(v2) == 0) {
        return;
    }
    v3 = (struct s_140a9a820_32 *)sub_144d9f7c0(v2);
    v4 = (struct s_140a9a820_33 *)sub_144fa1860(v2);
    v5 = (struct s_140a9a820_34 *)sub_144da10f0(v2);
    v6 = (struct s_140a9a820_35 *)sub_144dd7540(v2);
    v7 = v5->f0x190_64;
    if (__builtin_expect(!!(((uint8_t)v7 & 0x10) != 0), 1)) {
        v8 = v5->f0x188_32;
        if (v8 >= 1) {
            v9 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v5 + (v9 << 2) + 290) << 16 == 0x840000) goto L_b31;
                v9 = v9 + 1;
                if ((uint64_t)v8 == v9) break;
            }
        }
    }
    if (((uint8_t)v7 & 0x20) != 0) {
        v10 = v5->f0x188_32;
        if (v10 < 1) {
            v7 = v10;
        } else {
            v11 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v5 + (v11 << 2) + 290) << 16 == 0x850000) {
                    v7 = v10;
                    goto L_b31;
                }
                v11 = v11 + 1;
                if ((uint64_t)v10 == v11) {
                    v7 = v10;
                    break;
                }
            }
        }
    }
    if (v3 != NULL) {
        v7 = sub_144f982f0(a4->f0x84_32 + v3->f0x6df8_32);
        if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
            v12 = 16;
            goto L_b30;
        }
    }
    if (__builtin_expect(!!((v4->f0xe58_8 & 0x88) != 0), 0)) {
        v12 = 4;
        goto L_b30;
    }
    if (v6 != NULL) {
        v13 = (struct s_140a9a820_36 *)v6->f0x898_64;
        if (((v13 != NULL) & (v6->f0x10_8 >> 5)) != 1) goto L_b11;
        sub_144e40a00(sub_1450bb780(v13->f0x9c_32), &local_58);
        v14 = local_58;
        v12 = 32;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 25.0f)) goto L_b11;
        goto L_b30;
    L_b31:
        v12 = 64;
    L_b30:
        a1->f0x4_16 = a1->f0x4_16 | v12;
    }
L_b11:
    v17 = (struct s_140a9a820_37 *)sub_144d9f7c0(*(uint32_u *)v1);
    if (v17 != NULL) {
        v18 = (struct s_140a9a820_38 *)v17->f0x1e68_64;
        if (__builtin_expect(!!(v18 != NULL && v18->f0x10_8 == 1), 0)) {
            a1->f0x4_8 = a1->f0x4_8 | 8;
        }
    }
    return;
}

void sub_140a9aa20(struct s_140a9aa20_0 *a1)
{
    a1->f0x4_16 = 0;
    a1->f0x6_8 = 0;
    return;
}
