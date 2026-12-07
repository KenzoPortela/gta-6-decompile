#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446be080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140225900.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/animation/animation_1418da780.h"
#include "americas/src/sub_story/game/network/network_141a6f2d0.h"
#include "americas/src/sub_story/game/task/ai_143428490.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/peds/peds_1446bf080.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6e00.h"
#include "americas/src/sub_story/game/audio/audio_1457c21e0.h"
#include "americas/src/sub_story/game/peds/peds_145b97a60.h"

void sub_1446be080(struct class_14666aed0 *a1, struct s_1446be080_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v10, v11, v12, v15, v16, v18, v19, v20, v21, v23, v24, v25, v27, v29,
        v30, v32, v34;
    uint64_t v2, v8, v17, v26, v31;
    struct s_1446be080_32 *v3;
    struct s_1446be080_33 *v9;
    struct s_1446be080_34 *v13;
    struct s_1446be080_35 *v14;
    struct s_1446be080_36 *v22;
    struct s_1446be080_38 *v28;
    struct s_1446be080_37 *v33;
    uint64_t local_280;
    uint8_t local_278[32];
    uint8_t local_258[192];

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x128_32;
    v2 = ((uint64_t)((v1 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)v2));
    v4 = v1 & 0x1ffff;
    v5 = v3->f0x30_32;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    v7 = v1 >> 22;
    if (*(uint8_t *)((((v7 ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * v4 + v3->f0x0_64 : 0) + 48) != 2) {
        return;
    }
    v8 = v4 << 2;
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)v2));
    v10 = v9->f0x30_32;
    v11 = *(uint32_u *)(v9->f0x28_64 + v8);
    v12 = (((v11 >> 17) & 0x3ff) ^ v7) | ((v11 & v10) ^ v10);
    v13 = (struct s_1446be080_34 *)((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(*(uint32_u *)((v12 != 0 ? 0 : v9->f0x8_32 * v4 + v9->f0x0_64) + 156), (uint8_t)v12);
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)v2));
    v15 = v14->f0x30_32;
    v16 = *(uint32_u *)(v14->f0x28_64 + v8);
    v17 = ((int32_t (*)(FD_ANYARGS))sub_1450e1670)(((((v16 >> 17) & 0x3ff) ^ v7) | ((v16 & v15) ^ v15)) != 0 ? 0 : v4 * v14->f0x8_32 + v14->f0x0_64, a1->f0x158_32, 13, (uint8_t)v15);
    if ((uint8_t)sub_14092e5c0(v13->f0x8_64, (uint32_t)v17) == 0) {
        return;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_258))->ctor();
    v18 = *(uint32_u *)&local_258[188];
    if ((~v18 & 0xc00) == 0) {
        v19 = v18;
    } else {
        v20 = v18 | 0xc00;
        *(uint32_u *)&local_258[188] = v20;
        v19 = v20;
    }
    v21 = a1->f0x128_32;
    v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
    v23 = v21 & 0x1ffff;
    v24 = v22->f0x30_32;
    v25 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
    if ((uint8_t)sub_140225900(((struct s_1400016d0_33 *)((((v21 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v23 * v22->f0x8_32 + v22->f0x0_64 : 0)), a1->f0x164_32) != 0) {
        if ((v19 & 0x1000) == 0) {
            *(uint32_u *)&local_258[188] = v19 | 0x1000;
        }
    }
    v26 = a1->f0x10_64;
    v27 = *(uint32_u *)&local_258[88];
    if (__builtin_expect(!!(v27 != 0x1ffff), 0)) {
        v28 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v29 = v27 & 0x1ffff;
        v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
        if ((~v30 & v28->f0x30_32) != 0) {
            v31 = 0;
        } else if ((v30 & 0x7fe0000) != (v27 & 0xfffe0000)) {
            v31 = 0;
        } else {
            v31 = v29 * v28->f0x8_32 + v28->f0x0_64;
        }
    } else {
        v31 = 0;
    }
    if (v31 != v26) {
        if (__builtin_expect(!!(v26 == 0), 0)) {
            v32 = 0x1ffff;
        } else {
            v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v34 = (uint32_t)((v26 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
            v32 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
        }
        *(uint32_u *)&local_258[88] = v32;
    }
    if (*(uint32_u *)&local_258[160] != (uint32_t)v17) {
        *(uint32_u *)&local_258[160] = v17;
    }
    if ((uint8_t)sub_144e3fa30(a2->f0x9c_32) != 0) {
        *(ptr_u *)local_278 = &local_280;
        local_280 = (uint64_t)a2;
        *(ptr_u *)&local_278[8] = (void *)sub_143428490;
        *(ptr_u *)&local_278[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_278[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_278)));
    }
    sub_14384cf40(a2, sub_141772960(((struct s_1417731a0_1 *)(local_258))));
    return;
}

uint64_t sub_1446be3a0(struct s_1446be3a0_0 *a1)
{
    struct s_1446be3a0_33 *v1, *v3;
    struct s_1402c5990_1 *v2;
    uint64_t local_28;

    sub_1456d6e00(*(uint32_u *)(a1->f0x0_64 + 156), 0x400080020, 0);
    v1 = (struct s_1446be3a0_33 *)a1->f0x8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1402c5990_1 *)v1->f0x38_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1446be3a0_33 *)sub_144e63d10(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        sub_1451986d0(v2, ((struct s_1402c5990_0 *)(&local_28)));
        sub_1412364d0(((struct class_14653e240 *)(v1)), local_28, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        v3 = (struct s_1446be3a0_33 *)a1->f0x8_64;
        if ((uint8_t)(v3->f0xfa_8 - 12) >= 3) {
            v3 = (struct s_1446be3a0_33 *)sub_144fc6490(*(uint32_u *)(v3->f0x20_64 + 92));
            if ((uint8_t)(uint64_t)v3 == 0) {
                return (uint64_t)v3;
            }
        }
        *(uint8_t *)(((char *)((void *)v1)) + 550) = *(uint8_t *)(((char *)((void *)v1)) + 550) & 0xfb;
        v1 = v3;
    }
    return (uint64_t)v1;
}

void *sub_1446be450(void *a1)
{
    void *v1, *v5, *v6, *v7, *v8;
    uint128_t v2, v3, v4;

    v1 = (void *)sub_144efd450(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return v1;
    }
    if (*(uint8_t *)(((char *)(v1)) + 332) == 0) {
        return v1;
    }
    v2 = rsqrtps(u128(0x4080000000000000, 0x0));
    v3 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v2, v2), u128(0xc000000080000000, 0x8000000080000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v2, v2);
    v4 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 3, 3, 7, 7), u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x4080000000000000, 0x0));
    v5 = ((char *)(v1)) + 80;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) != 0) {
        *(uint128_t *)v5 = 0;
        v6 = ((char *)(v1)) + 340;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 2;
    }
    v7 = ((char *)(v1)) + 96;
    if ((v_fcmp_une32x4(v4, *(uint128_u *)v7) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint128_t *)v7 = v4;
        v8 = ((char *)(v1)) + 340;
        *(uint8_t *)v8 = *(uint8_t *)v8 | 2;
    }
    return v1;
}

void sub_1446be4f0(struct class_14666aed0 *a1)
{
    uint32_t v1, v5, v6, v8, v10, v15, v16, v18, v20, v21, v22, v24, v28, v29;
    uint64_t v2, v7, v11, v23, v26;
    struct s_14546b690_1 *v3;
    struct s_1446be4f0_32 *v4;
    struct s_1446be4f0_33 *v9;
    void *v12, *v25;
    struct s_145302dc0_1 *v13, *v17;
    struct s_1446be4f0_35 *v14;
    struct s_1446be4f0_36 *v19;
    struct s_1446be4f0_37 *v27;
    struct s_1450cb0e0_0 *v30;
    uint8_t local_28[24];

    *(uint64_u *)local_28 = 0;
    *(uint32_u *)&local_28[8] = 0x1ffff;
    *(uint8_t *)&local_28[12] = 1;
    *(uint64_u *)&local_28[16] = 0xffffffffffffffff;
    v1 = a1->f0x128_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_14546b690_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    sub_14546b690(local_28, v3);
    v7 = sub_145b97a60(((struct class_1463fa7c0 *)(a1)));
    if (v7 == 0) {
        v8 = 0x1ffff;
    } else {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = (uint32_t)((v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    *(uint32_u *)&local_28[8] = v8;
    v11 = sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v11 != 0) {
        v12 = (void *)(v11 + 1232);
        if (v8 == 0x1ffff) {
            v13 = NULL;
            sub_1418da780(v12, v13);
        } else {
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v15 = v8 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) != 0) {
                v17 = NULL;
            } else if ((v16 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                v17 = NULL;
            } else {
                v17 = (struct s_145302dc0_1 *)(v15 * v14->f0x8_32 + v14->f0x0_64);
            }
            sub_1418da780(v12, v17);
        }
    }
    v18 = a1->f0x128_32;
    v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
    v20 = v18 & 0x1ffff;
    v21 = v19->f0x30_32;
    v22 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
    v23 = sub_144eb3780(*(uint32_u *)(((((v18 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) != 0 ? 0 : v20 * v19->f0x8_32 + v19->f0x0_64) + 156));
    v24 = *(uint32_u *)&local_28[8];
    v25 = (void *)(v23 + 64);
    if (v24 == 0x1ffff) {
        v26 = 0;
    } else {
        v27 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v28 = v24 & 0x1ffff;
        v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
        if ((~v29 & v27->f0x30_32) != 0) {
            v26 = 0;
        } else if ((v29 & 0x7fe0000) != (v24 & 0xfffe0000)) {
            v26 = 0;
        } else {
            v26 = v28 * v27->f0x8_32 + v27->f0x0_64;
        }
    }
    *(uint32_u *)&local_28[20] = (uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(v25)), ((void *)(v26)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1446bf080(((struct s_1446bf080_0 *)(local_28))))), 0);
    v30 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_28));
    if (v30 != NULL) {
        sub_1450cb0e0(v30, local_28);
    }
    return;
}

void sub_1446be730(struct class_14666aed0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_1446be730_33 *v1;
    uint32_t v2, v4, v5, v6, v8, v11;
    struct s_1446be730_34 *v3;
    uint64_t v7, v9;
    struct s_1446be730_35 *v10;

    a1->f0x16c_32 = a1->f0xd4_32;
    sub_141a6f550(a1, a2, a3);
    v1 = (struct s_1446be730_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL && (v1->f0x551_8 & 0x10) != 0) {
        v2 = a1->f0x128_32;
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        v4 = v2 & 0x1ffff;
        v5 = v3->f0x30_32;
        v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        v7 = sub_144eb3780(*(uint32_u *)(((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4 * v3->f0x8_32 + v3->f0x0_64 : 0) + 156));
        if (v7 != 0) {
            if (sub_144db6390(((void *)(v7 + 64)), a1->f0x158_32) != 0) goto L_b4;
        }
        v8 = a1->f0x140_32;
        if (__builtin_expect(!!(v8 == 0x1ffff), 1)) {
            v1->f0x54c_32 = v1->f0x54c_32 & 0xfffffdef;
            v9 = 6;
            ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v9); return;
        }
        v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
        if ((~v11 & v10->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000) && v10->f0x0_64 != 0) {
            a1->f0x140_32 = 0x1ffff;
        }
        v1->f0x54c_32 = v1->f0x54c_32 & 0xfffffdef;
        v9 = 6;
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v9); return;
    }
L_b4:
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 159) != 0) {
        v9 = 8;
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v9); return;
    }
    return;
}

void sub_1446be880(struct class_14666aed0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v11, v12, v13, v15, v16, v17, v18;
    struct s_1446be080_1 *v2;
    struct s_1446be880_32 *v3;
    struct s_14384d130_0 *v7;
    uint64_t v9;
    struct s_1446be880_33 *v10;
    struct s_1446be880_34 *v14;

    v1 = a1->f0x140_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        a1->f0x16b_8 = 0;
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        v6 = ~v5 & v3->f0x30_32;
        a1->f0x16b_8 = 0;
        if (v6 != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1446be080_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    sub_1446be080(a1, v2);
    v7 = (struct s_14384d130_0 *)a1->f0x10_64;
    v8 = a1->f0x140_32;
    if (v8 == 0x1ffff) {
        v9 = 0;
    } else {
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v11 = v8 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v9 = 0;
        } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v9 = 0;
        } else {
            v9 = v11 * v10->f0x8_32 + v10->f0x0_64;
        }
    }
    v13 = a1->f0x128_32;
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
    v15 = v13 & 0x1ffff;
    v16 = v14->f0x30_32;
    v17 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    v18 = ((v13 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16);
    ((void (*)(FD_ANYARGS))sub_14384d130)(v7, v18 == 0 ? v15 * v14->f0x8_32 + v14->f0x0_64 : 0, v9, (uint8_t)v18); return;
}
