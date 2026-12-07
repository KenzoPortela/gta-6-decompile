#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1a1a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/network/network_14172cfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f9110.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/task/ai_14524bcd0.h"

void sub_144f1a1a0(void)
{
    struct s_144f1a1a0_32 *v1;
    uint32_t v2, v4, v11, v14, v15, v16, v17, v19, v23;
    void *v3, *v5, *v6, *v9, *v18, *v22;
    struct s_144f1a1a0_34 *v7;
    uint16_t v8;
    uint64_t v10, v12, v13, v21;
    uint8_t v20;

    sub_140004b40(&g_149d27548);
    v1 = *(ptr_u *)&g_1475a4600;
    if (v1 == NULL) {
        sub_144d9dab0(&g_149d27548); return;
    }
    if (v1->f0x10_32 == 0) {
        sub_144d9dab0(&g_149d27548); return;
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            if ((uint8_t)sub_144f862d0() == 0) {
                if (v1->f0xc_32 == 0) {
                    sub_144d9dab0(&g_149d27548); return;
                }
                v2 = 0;
                for (;;) {
                    v3 = (void *)v1->f0x0_64;
                    v4 = v2 & 0xffffff;
                    if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b15;
                    v5 = v3 + v4 * v1->f0x8_32;
                    sub_14524bcd0(v5);
                    v6 = v5 + 72;
                    v7 = *(ptr_u *)v6;
                    v8 = v7->f0x1e_16;
                    if (((uint8_t)v8 & 8) == 0) goto continue_b15;
                    v9 = *(ptr_u *)v5;
                    v10 = *(uint64_u *)(v9 + 176);
                    if (v10 != (uint64_t)sub_144f6f700) {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v10))(v5)   == 0) goto continue_b15;
                        v7 = *(ptr_u *)v6;
                        v11 = v7->f0x1e_16;
                        v9 = *(ptr_u *)v5;
                    } else {
                        v11 = v8;
                    }
                    v7->f0x1e_16 = v11 | 0x800;
                    v12 = *(uint64_u *)(v9 + 16);
                    if (v12 != (uint64_t)class_1461dc430__vf2) {
                        ((fn_t)v12)(v5, v9);
                    } else {
                        class_1461dc430__vf2((struct class_1461dc430 *)v5);
                    }
                    v13 = *(uint64_u *)v6 + 30;
                    *(uint16_u *)v13 = *(uint16_u *)v13 & 0xf7ff;
                continue_b15:
                    v14 = v2 + 1;
                    if (v14 >= v1->f0xc_32) {
                        sub_144d9dab0(&g_149d27548); return;
                    }
                    v2 = v14;
                }
            }
        }
    }
    v15 = v1->f0xc_32;
    if (v15 == 0) {
        sub_144d9dab0(&g_149d27548); return;
    }
    v16 = 0;
    v17 = v15;
    do {
        v18 = (void *)v1->f0x0_64;
        v19 = v16 & 0xffffff;
        v20 = (v18 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v19 << 2)) & v1->f0x30_32) != 0);
        if (__builtin_expect(!!(v20 == 0), 0)) {
            v21 = v19 * v1->f0x8_32;
            v22 = v18 + v21;
            VCALL(v22, 3)(v22, v21, v18, v20);
            v17 = v1->f0xc_32;
        }
        v23 = v16 + 1;
        v16 = v23;
    } while (v16 < v17);
    sub_144d9dab0(&g_149d27548); return;
}

void class_1461dc430__vf2(struct class_1461dc430 *self)
{
    sub_144f1a340(self->f0x40_64, *(uint64_u *)(self->f0x48_64 + 16)); return;
}

void sub_144f1a340(struct s_144f1a340_0 *a1, struct s_144f1a340_1 *a2)
{
    struct s_144f1a340_32 *v1;
    uint64_t v2, v11, v12, v17, v18, v19, v47, v56;
    void *v3, *v14, *v21;
    bool v4, v5;
    int32_t v6, v7, v9, v10, v13, v15, v16, v20, v22, v46;
    struct s_144f1a340_33 *v8;
    struct s_144db5c70_0 *v23;
    struct s_144db5c70_0 *v24;
    uint8_t v25;
    uint128_t v26, v27, v29, v30, v31, v34, v36, v37, v39, v40, v41, v44, v48, v49, v51, v52, v53, v58;
    float v28, v32, v33, v35, v38, v42, v43, v45, v50, v54, v55, v57, v59;
    uint32_t local_94;
    uint8_t local_90[8];
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144f1a340_32 *)a1->f0x290_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x348_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = VCALL(v3, 11)(v3);
        }
    }
    v4 = v2 != 0;
    v5 = v2 == *(uint64_u *)&g_14ab56e38;
    if (a2 == NULL) {
        return;
    }
    v6 = a2->f0x14_32;
    sub_144e66270(v6);
    sub_145213fe0((uint8_t)v6, 0xffffffff, &local_88);
    sub_145213ee0(&local_88, local_90);
    v7 = *(uint32_u *)local_90;
    v8 = (struct s_144f1a340_33 *)sub_144dd3550(sub_144ddb100(5), v7, 12);
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x8_32;
    if ((int32_t)v9 < 1) {
        v10 = 0xffffffff;
    } else {
        v11 = 0;
        v12 = v9 - 1;
        do {
            v13 = (uint32_t)(v11 + v12) >> 1;
            if (v9 > v13) {
                v14 = (void *)v8 + ((uint64_t)v13 << 3);
                v15 = *(uint32_u *)(v14 + 12);
                if (v15 >= 0x606068c4) {
                    if (v15 == 0x606068c4) {
                        v10 = *(uint32_u *)(v14 + 16);
                        goto L_b16;
                    }
                    v12 = v13 - 1;
                    continue;
                }
            }
            v11 = v13 + 1;
        } while ((int32_t)v11 <= (int32_t)v12);
        v10 = 0xffffffff;
    }
L_b16:
    sub_144dd3330(v10, &local_7c);
    sub_144f1a9b0(&local_88, local_7c);
    v16 = v8->f0x8_32;
    if ((int32_t)v16 < 1) {
        v17 = 0xffffffff;
    } else {
        v18 = 0;
        v19 = v16 - 1;
        do {
            v20 = (uint32_t)(v18 + v19) >> 1;
            if (v16 > v20) {
                v21 = (void *)v8 + ((uint64_t)v20 << 3);
                v22 = *(uint32_u *)(v21 + 12);
                if (v22 >= 0x9838d707) {
                    if (v22 == 0x9838d707) {
                        v17 = *(uint32_u *)(v21 + 16);
                        goto L_b26;
                    }
                    v19 = v20 - 1;
                    continue;
                }
            }
            v18 = v20 + 1;
        } while ((int32_t)v18 <= (int32_t)v19);
        v17 = 0xffffffff;
    }
L_b26:
    sub_144dd3330(v17, &local_80);
    sub_144f1a9b0(local_90, local_80);
    v23 = (struct s_144db5c70_0 *)local_88;
    if (v23 == NULL) {
        return;
    }
    v24 = *(ptr_u *)local_90;
    if (v24 == NULL) {
        return;
    }
    v25 = v4 & v5;
    sub_144f1a7f0(&local_94, 0);
    ((void (*)(FD_ANYARGS))sub_144db33a0)(v23, local_94,   &v26);
    ((void (*)(FD_ANYARGS))sub_144f1a840)(0, v25,   &v27);
    v28 = as_f32((uint32_t)v27) * as_f32((uint32_t)v26);
    v29 = insert128(v27, as_u32(v28), 0, 32);
    if (__builtin_expect(!!(v28 != 0.0f), 1)) {
        sub_144f1a7f0(&local_94, 0);
        ((void (*)(FD_ANYARGS))sub_144db33a0)(v24, local_94,   &v30);
        ((void (*)(FD_ANYARGS))sub_144f1a8a0)(0, v25,   &v31);
        v32 = as_f32((uint32_t)v31) * as_f32((uint32_t)v30);
        v33 = f32_min_x86(v28, as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 != 0.0f), 0, 32), insert128(v27, as_u32(v28 * *(float_u *)&g_14abbef4c / v32), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))) + a1->f0x2d8_f32);
        a1->f0x2d8_f32 = v33;
        ((void (*)(FD_ANYARGS))sub_144f1aa10)(v33 / v28 - v28 + 1.0f, v29,   &v34);
        v35 = f32_min_x86(as_f32((uint32_t)v34), v28);
    } else {
        a1->f0x2d8_32 = 0;
        v35 = 0.0f;
    }
    a1->f0x2fc_f32 = v35;
    sub_144f1a7f0(&local_94, 1);
    ((void (*)(FD_ANYARGS))sub_144db33a0)(v23, local_94,   &v36);
    ((void (*)(FD_ANYARGS))sub_144f1a840)(1, v25,   &v37);
    v38 = as_f32((uint32_t)v37) * as_f32((uint32_t)v36);
    v39 = insert128(v37, as_u32(v38), 0, 32);
    if (__builtin_expect(!!(v38 != 0.0f), 1)) {
        sub_144f1a7f0(&local_94, 1);
        ((void (*)(FD_ANYARGS))sub_144db33a0)(v24, local_94,   &v40);
        ((void (*)(FD_ANYARGS))sub_144f1a8a0)(1, v25,   &v41);
        v42 = as_f32((uint32_t)v41) * as_f32((uint32_t)v40);
        v43 = f32_min_x86(v38, as_f32((uint32_t)v_select32x4(insert128(v41, (uint32_t)-(int32_t)(v42 != 0.0f), 0, 32), insert128(v37, as_u32(v38 * *(float_u *)&g_14abbef4c / v42), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))) + a1->f0x2dc_f32);
        a1->f0x2dc_f32 = v43;
        ((void (*)(FD_ANYARGS))sub_144f1aa10)(v43 / v38 - v38 + 1.0f, v39,   &v44);
        v45 = f32_min_x86(as_f32((uint32_t)v44), v38);
    } else {
        a1->f0x2dc_32 = 0;
        v45 = 0.0f;
    }
    a1->f0x300_f32 = v45;
    v46 = 2;
    v47 = 0;
    do {
        sub_144f1a7f0(&local_94, (uint8_t)v46);
        ((void (*)(FD_ANYARGS))sub_144db33a0)(v23, local_94,   &v48);
        ((void (*)(FD_ANYARGS))sub_144f1a840)(v46, v25,   &v49);
        v50 = as_f32((uint32_t)v49) * as_f32((uint32_t)v48);
        v51 = insert128(v49, as_u32(v50), 0, 32);
        if (v50 != 0.0f) {
            sub_144f1a7f0(&local_94, (uint8_t)v46);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v24, local_94,   &v52);
            ((void (*)(FD_ANYARGS))sub_144f1a8a0)(v46, v25,   &v53);
            v54 = as_f32((uint32_t)v53) * as_f32((uint32_t)v52);
            if (f32_lessgreater(v54, 0.0f)) {
                v55 = v50 * *(float_u *)&g_14abbef4c / v54;
            } else if (!f32_unordered(v54, 0.0f)) {
                v55 = 1.0f;
            } else {
                v55 = v50 * *(float_u *)&g_14abbef4c / v54;
            }
            v56 = (uint64_t)a1 + (v47 << 2) + 736;
            v57 = f32_min_x86(v50, v55 + *(float_u *)v56);
            *(float_u *)v56 = v57;
            ((void (*)(FD_ANYARGS))sub_144f1a810)(1.0f + (v57 / v50 - v50), v51,   &v58);
            v59 = f32_min_x86(as_f32((uint32_t)v58), v50);
        } else {
            *(uint32_u *)((void *)a1 + (v47 << 2) + 736) = 0;
            v59 = 0.0f;
        }
        *(float_u *)((void *)a1 + (v47 << 2) + 772) = v59;
        v46 = v46 + 1;
        v47 = v47 + 1;
    } while (v47 != 7);
    return;
}

void sub_144f1a7f0(void *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 > 8), 0)) {
        *(uint32_u *)a1 = 0;
        return;
    }
    *(uint32_u *)a1 = *(uint32_u *)(g_1461d23f8 + ((uint64_t)a2 << 2));
    return;
}

void sub_144f1a810(float a1, uint128_t a2)
{
    sub_144f1a900(&g_149d27350, 0.0f, a2, 0.0f, 0x3f800000, a1);
    return;
}

void sub_144f1a840(int32_t a1, uint8_t a2)
{
    struct s_144f1a840_32 *v1;
    uint128_t v2;
    float v3;
    bool v4;

    v1 = *(ptr_u *)&g_14aab7e28;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xbea4_32;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v3 = *(float_u *)(g_149d27150 + ((uint64_t)*(uint8_t *)&g_149d2715c << 2));
        v4 = f32_unordered(v3, 0.0f);
        if (!f32_lessgreater(v3, 0.0f) && !v4) {
            return;
        }
    }
    sub_144d9ff70((void *)&g_149d26cb8 + (int64_t)a1 * 56, v2); return;
}

void sub_144f1a8a0(int32_t a1, uint8_t a2)
{
    struct s_144f1a8a0_32 *v1;
    uint128_t v2;
    float v3;
    bool v4;

    v1 = *(ptr_u *)&g_14aab7e28;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xbea4_32;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v3 = *(float_u *)(g_149d27150 + ((uint64_t)*(uint8_t *)&g_149d2715c << 2));
        v4 = f32_unordered(v3, 0.0f);
        if (!f32_lessgreater(v3, 0.0f) && !v4) {
            return;
        }
    }
    sub_144d9ff70((void *)&g_149d26eb0 + (int64_t)a1 * 56, v2); return;
}

float sub_144f1a900(struct s_144d9ff70_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v4;
    uint128_t v3;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    if (a4 - v2 >= 0.0f) {
        v3 = 0;
    } else {
        v3 = (uint128_t)as_u32((v2 - a4) / (v1 - a4));
    }
    v4 = as_f32((uint32_t)sub_144d9ff70(a1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 - v1), 0x3f800000, v3)));
    return f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + -1.0f), 0x3f800000, (uint128_t)as_u32(f32_max_x86(0.0f, v4)))), a3 - a2, a2);
}

void *sub_144f1a9b0(void *a1, uint32_t a2)
{
    *(uint64_u *)a1 = 0;
    sub_144f1a9d0(a1, a2);
    return a1;
}

uint64_t sub_144f1a9d0(void *a1, uint32_t a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144ea3f00)(a1, sub_144dd3550(sub_144ddb100(5), a2, 26));
}

void sub_144f1aa10(float a1, uint128_t a2)
{
    sub_144f1a900(&g_149d27318, 0.0f, a2, 0.0f, 0x3f800000, a1);
    return;
}
