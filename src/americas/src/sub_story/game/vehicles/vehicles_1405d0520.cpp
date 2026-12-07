#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0520.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/physics/physics_140067a10.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/system/system_144daa200.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/audio/audio_1451d82e0.h"

uint64_t sub_1405d0520(void *a1, struct s_144ff6c20_0 *a2, struct s_1405d0520_2 *a3, struct s_1405d0880_2 *a4)
{
    struct s_1405d0520_33 *v1;
    struct class_146636ac0 *v2;
    uint32_t v3, v5, v6, v13, v15, v20, v24, v28, v33;
    struct s_1451d82e0_1 *v4;
    uint8_t v7, v9, v12;
    bool v8, v10, v19;
    uint64_t v11, v32;
    float v14, v23, v27;
    uint128_t v16, v17, v18, v21, v22, v25, v26, v30, v31;
    void *v29;

    sub_144ff6c20(a2);
    v1 = (struct s_1405d0520_33 *)sub_140067a10(((struct s_140067a10_0 *)(*(uint64_u *)(*(uint64_u *)&g_149975a58 + 8))), a3->f0x8_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct class_146636ac0 *)v1->f0x6d0_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = a3->f0xc_32;
    v1 = (struct s_1405d0520_33 *)((struct class_146636ac0 *)(v2))->vf24();
    if (__builtin_expect(!!(v3 < *(uint16_u *)(((char *)((void *)v1)) + 8)), 1)) {
        v4 = (struct s_1451d82e0_1 *)(*(uint64_u *)v1 + (uint64_t)v3 * 160);
        if (*(uint64_u *)v4 == a3->f0x0_64) {
            return sub_1451d82e0(a2, v4, 0, ((struct s_140481920_32 *)(((char *)((void *)v2)) + 80)));
        }
    }
    v5 = a3->f0x8_32;
    v6 = *(uint32_u *)(*(uint64_u *)a1 + 8);
    v7 = v5 == v6 - 513;
    v9 = v5 == v6 + 511;
    v10 = v5 == v6 + 513;
    v8 = v5 == v6 - 511;
    v11 = (v10 | ((v5 == v6 + 512) | v9)) + ((uint64_t)(v8 | ((v5 == v6 - 512) | v7)) << 1);
    if (__builtin_expect(!!(((v5 == v6 - 1) | v7 | v9) == 1), 0)) {
        v12 = (uint32_t)v11 | 8;
    } else {
        v12 = v11 + 4;
        if (v5 != v6 + 1 && !v8 && !v10) {
            if ((uint32_t)v11 == 0) {
                return (uint64_t)v1;
            }
            v12 = v11;
        }
    }
    if ((v12 & 1) != 0) {
        v13 = (uint32_t)sub_1405d0880(v2, 0, a4);
        if (v13 == -1) {
            v14 = 0.5f;
            v15 = 0xffffffff;
        } else {
            v16 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)(*(uint64_u *)v1 + (uint64_t)v13 * 160 + 56));
            v17 = v_fmul32x4(v16, v16);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = 0.5f > as_f32((uint32_t)v18);
            v15 = v19 ? v13 : 0xffffffff;
            if (!v19) {
                v18 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            }
            v14 = as_f32((uint32_t)v18);
        }
    } else {
        v14 = 0.5f;
        v15 = 0xffffffff;
    }
    if ((v12 & 2) != 0) {
        v20 = (uint32_t)sub_1405d0880(v2, 1, a4);
        if (v20 != -1) {
            v21 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)(*(uint64_u *)v1 + (uint64_t)v20 * 160 + 56));
            v22 = v_fmul32x4(v21, v21);
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            v15 = v14 > v23 ? v20 : v15;
            v14 = f32_min_x86(v23, v14);
        }
    }
    if ((v12 & 4) != 0) {
        v24 = (uint32_t)sub_1405d0880(v2, 2, a4);
        if (v24 != -1) {
            v25 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)(*(uint64_u *)v1 + (uint64_t)v24 * 160 + 56));
            v26 = v_fmul32x4(v25, v25);
            v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            v15 = v14 > v27 ? v24 : v15;
            v14 = f32_min_x86(v27, v14);
        }
    }
    if ((v12 & 8) != 0) {
        v28 = (uint32_t)sub_1405d0880(v2, 3, a4);
        if (v28 != -1) {
            v29 = *(ptr_u *)v1;
            v30 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)(((char *)(v29)) + (uint64_t)v28 * 160 + 56));
            v31 = v_fmul32x4(v30, v30);
            if (v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))) {
                v32 = v28;
                v33 = v28;
                goto L_b17;
            }
        }
    }
    if (__builtin_expect(!!(v15 == -1), 1)) {
        a3->f0x8_32 = 0xffffffff;
        return (uint64_t)v1;
    }
    v32 = v15;
    v33 = v32;
    v29 = *(ptr_u *)v1;
L_b17:
    a3->f0xc_32 = v33;
    v4 = ((struct s_1400854e0_32 *)(((char *)(v29)) + v32 * 160));
    a3->f0x0_64 = *(uint64_u *)v4;
    return sub_1451d82e0(a2, v4, 0, ((struct s_140481920_32 *)(((char *)((void *)v2)) + 80)));
}

int32_t sub_1405d0880(struct class_146636ac0 *a1, uint32_t a2, struct s_1405d0880_2 *a3)
{
    void *v1, *v5, *v6, *v11;
    uint16_t v2, v10;
    float v3, v8, v12;
    uint128_t v4, v13, v14, v15;
    uint64_t v7;
    uint32_t v9;

    v1 = ((char *)((void *)a1)) + ((uint64_t)a2 << 4);
    v2 = *(uint16_u *)(((char *)(v1)) + 240);
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v4 = *(uint128_t *)a3;
        v5 = (void *)a1->f0x98_64;
        v3 = a3->f0x8_f32;
        v6 = *(ptr_u *)(((char *)(v1)) + 232);
        v7 = 0;
        v8 = 0.5f;
        v9 = 0xffffffff;
        for (;;) {
            v10 = *(uint16_u *)(((char *)(v6)) + (v7 << 1));
            v11 = ((char *)(v5)) + ((uint32_t)((uint64_t)v10 * 5) << 5);
            v12 = v3 - *(float_u *)(((char *)(v11)) + 64);
            if (1.0f > f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12)) {
                v13 = v_fsub32x4(v4, *(uint128_u *)(((char *)(v11)) + 56));
                v14 = v_fmul32x4(v13, v13);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v9 = v8 > as_f32((uint32_t)v15) ? (uint32_t)v10 : v9;
                v8 = f32_min_x86(as_f32((uint32_t)v15), v8);
            }
            v7 = v7 + 1;
            if (v2 == v7) {
                return v9;
            }
        }
    }
    return 0xffffffff;
}
