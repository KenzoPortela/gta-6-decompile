#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e9b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/task/ai_1405e56d0.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/network/network_14142e680.h"
#include "americas/src/sub_story/game/streaming/streaming_14142e6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142ea80.h"
#include "americas/src/sub_story/game/frontend/frontend_14168b940.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143b92c10.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_145326a80.h"

void sub_1416e9b70(struct s_1416e9b70_0 *a1)
{
    int32_t v1;
    struct s_1416e9b70_32 *v2;
    uint64_t v3, v4, v17, v18, v21, v22, v27, v28;
    uint8_t v5, v20, v24, v25;
    void *v6, *v7, *v11, *v12, *v26;
    int8_t v8;
    uint32_t v9, v10, v14, v23, v29, v30;
    float v13;
    struct s_1416e9df0_0 *v15;
    uint128_t v16;
    uint16_t v19;

    a1->f0x615c_32 = (uint32_t)sub_144fd53c0();
    v1 = a1->f0x74_32;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = (int64_t)v1 * 464;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void *)a1 + v4;
        v7 = v6 + 520;
        v8 = *(uint8_t *)v7;
        if ((v8 & 0x40) == 0) goto continue_b10;
        v9 = *(uint32_u *)(v6 + 224);
        if (v9 == 0x1ffff) goto continue_b10;
        v10 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
        if ((~v10 & v2->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v9 & 0xfffe0000) || v2->f0x0_64 == 0) goto continue_b10;
        v11 = v6 + 296;
        if (*(uint32_u *)v11 != -1) {
            *(uint32_u *)v11 = 0xffffffff;
        }
        v12 = v6 + 320;
        if (__builtin_expect(!!(*(uint32_u *)v12 != -1), 0)) {
            *(uint32_u *)v12 = 0xffffffff;
        }
        v5 = 1;
        *(uint32_u *)(v6 + 436) = 0xbf800000;
        *(uint32_u *)(v6 + 468) = 0xbf800000;
        *(uint32_u *)(v6 + 580) = 0xbf800000;
        *(uint128_t *)(v6 + 192) = 0;
        if (v8 > -1) {
            *(uint8_t *)v7 = v8 | 0x80;
        }
    continue_b10:
        v4 = v4 + 464;
    } while (v3 != v4);
    if ((v5 & 1) == 0) {
        return;
    }
    v13 = a1->f0x1dec_f32;
    v14 = *(uint32_u *)&g_149e44648;
    v15 = (struct s_1416e9df0_0 *)a1->f0x6120_64;
    v16 = (uint128_t)as_u32(v13 * v13);
    v17 = sub_1416ea0b0(v15);
    v18 = sub_1416e9df0(v15);
    v19 = a1->f0x2170_16;
    if (__builtin_expect(!!(v19 == 0), 0)) {
        v20 = 0;
    } else {
        v21 = 216;
        v22 = 0;
        v20 = 0;
        do {
            v23 = *(uint32_u *)(a1->f0x2168_64 + v21);
            if (__builtin_expect(!!(v23 < 36), 0)) {
                v20 = v20 | (uint8_t)sub_1416e9e00(a1, (uint32_t)v22, v23, v16, v14, (uint8_t)v18, (uint8_t)v17);
            }
            v22 = v22 + 1;
            v21 = v21 + 240;
        } while (v19 != v22);
    }
    v24 = a1->f0x6165_8;
    v25 = v24;
    if (v24 >= 37) {
        v26 = (void *)a1 + 8592;
        v27 = 36;
        do {
            if (*(uint8_t *)(v26 + v27 * 352 + 341) != 1) goto continue_b29;
            v28 = sub_14142e680(a1, (uint32_t)v27) + 8;
            if (*(uint16_u *)v28 == 0) goto continue_b29;
            v29 = 0;
            do {
                v20 = v20 | (uint8_t)sub_1416e9e00(a1, v29, (uint32_t)v27, v16, v14, (uint8_t)v18, (uint8_t)v17);
                v30 = v29 + 1;
                v29 = v30;
            } while (v29 < *(uint16_u *)v28);
            v25 = a1->f0x6165_8;
        continue_b29:
            v27 = v27 + 1;
        } while (v27 < v25);
    }
    if ((uint8_t)v18 == 0) {
        sub_1416eaa20(a1);
    }
    if (__builtin_expect(!!((v20 & 1) != 0), 0)) {
        a1->f0x6164_8 = a1->f0x6164_8 | 2;
    }
    return;
}

int8_t sub_1416e9df0(struct s_1416e9df0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x38_8;
}

int32_t sub_1416e9e00(struct s_1416e9e00_0 *a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v3;
    uint32_t v2, v4, v5, v7, v8, v10;
    uint64_t v6;
    void *v9;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    v4 = a1->f0x74_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v5 = *(uint32_u *)((void *)a1 + (int64_t)(int32_t)a3 * 352 + 8912);
        if (v5 >= v4) {
            v6 = 0;
            return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
        }
        v7 = v5;
        v8 = v5 + 1;
    } else {
        if ((int32_t)v4 < 1) {
            v6 = 0;
            return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
        }
        v7 = 0;
        v8 = v4;
    }
    v9 = (void *)a1 + 128;
    v6 = 0;
    for (;;) {
        if ((*(uint8_t *)(v9 + (uint64_t)v7 * 464 + 392) & 0x40) != 0) {
            v6 = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 | (uint8_t)sub_1416e9f00(a1, a2, a3, v7, a4, v2, v3, v1));
        }
        v10 = v7 + 1;
        if (v8 == v10) {
            return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
        }
        v7 = v10;
    }
}

int32_t sub_1416e9f00(struct s_14142e680_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t v1, v13, v16;
    void *v2, *v7, *v12;
    uint32_t v3, v5, v6, v8, v9, v15;
    struct s_1416e9f00_32 *v4;
    uint8_t v10, v11;
    float v14;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[32];

    v1 = a4;
    v2 = (void *)a1 + v1 * 464;
    v3 = *(uint32_u *)(v2 + 224);
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = a6;
            v9 = a5;
            v10 = a8;
            v11 = a7;
            v12 = v2 + 128;
            local_a8 = *(uint128_t *)(v7 + v5 * v4->f0x8_32 + 112);
            sub_144dc3790(&local_a8, local_98);
            v13 = (uint64_t)a2 * 240 + *(uint64_u *)sub_14142e680(a1, a3);
            v14 = as_f32((uint32_t)sub_1416ea180(a1, &local_b8, v12, v1, local_98, v13, v9, v8, v11, v10));
            v15 = (v1 & 0xffffffffffffff00) | (uint8_t)(v14 >= 0.0f);
            if (!(v14 >= 0.0f)) {
                return v15;
            }
            v16 = sub_1416eaad0(a1, a2, a3, v12);
            *(uint128_t *)local_88 = local_b8;
            *(float_u *)&local_88[20] = v14;
            *(uint32_u *)&local_88[16] = a2;
            *(uint32_u *)&local_88[24] = 0xbf800000;
            *(uint32_u *)&local_88[28] = a3;
            sub_1416ea0f0(v12, local_88, (uint8_t)v16);
            return v15;
        }
    }
    return 0;
}

int8_t sub_1416ea0b0(struct s_1416ea0b0_0 *a1)
{
    float v1, v2;

    if (a1 != NULL) {
        v1 = a1->f0x30_f32;
        if (v1 > 1e-6f) {
            v2 = v1 + -1.0f;
            return f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2) > 1e-6f;
        }
    }
    return 0;
}

void sub_1416ea0f0(struct s_1416ea0f0_0 *a1, struct s_1416ea0f0_1 *a2, uint8_t a3)
{
    float v1;
    uint32_t v2, v3;
    uint128_t local_18;

    v1 = a2->f0x14_f32;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (v1 > a1->f0x1c4_f32) {
            a1->f0x1c4_f32 = v1;
            a1->f0x1bc_32 = a2->f0x10_32;
        }
    } else {
        if (!(v1 > a1->f0x134_f32)) {
            return;
        }
        a1->f0x134_f32 = v1;
        v2 = a2->f0x10_32;
        if (a1->f0xa8_32 != v2) {
            a1->f0xa8_32 = v2;
        }
        v3 = a2->f0x1c_32;
        if (a1->f0xc0_32 != v3) {
            a1->f0xc0_32 = v3;
        }
        a1->f0x154_32 = a2->f0x18_32;
        local_18 = *(uint128_t *)a2;
        sub_1451b9ca0((void *)a1 + 48, &local_18);
    }
    return;
}

float sub_1416ea180(struct s_1416ea180_0 *a1, void *a2, struct s_1416ea180_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint8_t a10)
{
    struct s_1416ea180_32 *v1;
    uint128_t v2, v20, v21, v22, v42, v43, v44, v45, v46, v47, v48, v49, v52, v53, v54, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v81, v83;
    uint32_t v3;
    int8_t v4, v14, v26, v40;
    int32_t v5, v7, v8, v9, v12, v18, v23, v31, v58;
    struct s_1416ea180_33 *v6;
    uint64_t v10, v11, v16, v27, v32, v33, v37, v38, v39, v59;
    struct s_1416ea180_34 *v13;
    void *v15, *v24, *v30, *v34, *v51, *v57;
    float v17, v35, v55, v56, v78, v79, v80, v82;
    bool v19, v29;
    struct s_1416ea180_36 *v25;
    struct s_1416ea180_37 *v28;
    struct s_1416ea180_38 *v36;
    struct s_1416ea180_35 *v41, *v50;
    uint64_t local_148;
    uint8_t local_140[4];
    uint8_t local_13c[4];
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[16];
    uint8_t local_118[40];
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1416ea180_32 *)a6;
    if (__builtin_expect(!!((v1->f0x14_8 & 1) != 0), 0)) {
        return -1.0f;
    }
    v2 = *(uint128_t *)((void *)v1 + 112);
    local_b8 = v2;
    if ((uint8_t)sub_145326a80(&local_b8) == 0) {
        return -1.0f;
    }
    v3 = v1->f0xdc_32;
    v4 = ((uint32_t)v3 != (uint32_t)a4) & (v3 > -1);
    if ((a9 & v4) != 0) {
        return -1.0f;
    }
    v5 = a3->f0x60_32;
    if (v5 == 0x1ffff) {
        return -1.0f;
    }
    v6 = *(ptr_u *)&g_14abb6918;
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        return -1.0f;
    }
    v9 = v8 & 0x7fe0000;
    if (v9 != (v5 & 0xfffe0000)) {
        return -1.0f;
    }
    v10 = v6->f0x0_64;
    if (v10 == 0) {
        return -1.0f;
    }
    v11 = v7 * v6->f0x8_32;
    *(uint128_t *)a2 = v2;
    local_130 = v10;
    v12 = v1->f0xe0_32;
    if (v12 < a1->f0x2150_32) {
        v13 = *(ptr_u *)((void *)a1 + ((uint64_t)v12 << 3) + 8016);
        if (v13 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 18))(v13, v9, v10)   != 0) {
                sub_144fa06a0(VCALL(v13, 5)(v13), local_118);
                *(uint128_t *)a2 = *(uint128_t *)local_118;
            }
            v14 = a3->f0x170_8 & 0x20;
            local_148 = (uint64_t)v13;
            if (v14 != 0) {
                v15 = (void *)sub_14168ba10(v13->f0xd0_32);
                VCALL(v13, 2)(v13, &local_ec);
                if ((uint8_t)sub_143b93f70(a1->f0x6120_64, 256, local_ec, v15) != 0) {
                    return -1.0f;
                }
            }
            *(uint32_u *)local_140 = 0;
            v16 = __clobbered_r9;
            goto L_b15;
        }
    }
    local_148 = 0;
    *(uint32_u *)local_140 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
    v16 = a4;
L_b15:
    v17 = as_f32(a7);
    v18 = v1->f0xd8_32;
    v19 = (int32_t)v18 > 35;
    sub_1405e56d0(a1, local_118);
    if ((!(v17 > 1e-6f) | v19) == 0) {
        sub_144fa06a0(VCALL(v1, 5)(v1, local_118), &local_88);
        v20 = v_fsub32x4(*(uint128_t *)local_118, local_88);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > v17) {
            return -1.0f;
        }
        v16 = __clobbered_r9;
    }
    if (a1->f0x6120_64 == 0) {
        v23 = 0x3f800000;
    } else {
        if (__builtin_expect(!!(v18 >= a1->f0x6165_8), 1)) {
            return -1.0f;
        }
        v24 = (void *)a1 + (int64_t)(int32_t)v18 * 352;
        if (*(uint8_t *)(v24 + 8932) != 1) {
            return -1.0f;
        }
        v25 = (struct s_1416ea180_36 *)a1->f0x6140_64;
        *(ptr_u *)&local_118[32] = v25;
        if (v25 == NULL || v25->f0x2b58_32 != 1) {
            *(uint32_u *)local_13c = 0;
        } else {
            *(uint32_u *)local_13c = (uint32_t)sub_142f50b40(v25->f0xb1b8_32);
        }
        v26 = a9;
        v27 = (v16 & 0xffffffffffffff00) | v26;
        v28 = v24 + 8592;
        v29 = (int32_t)v18 < 36;
        if ((v29 | v26) == 0) {
            v30 = (void *)local_130;
            local_138 = (uint64_t)v28;
            v31 = *(uint32_u *)(v30 + v11 + 160);
            v32 = sub_144f57870(v31);
            if (v32 != 0) {
                *(uint64_u *)&local_118[24] = v32;
                sub_144d9d8a0((uint16_t)(v31 >> 16), local_128);
                if (*(uint32_u *)local_128 != 0) {
                    if ((uint32_t)sub_14142e6b0(a1, *(uint64_u *)&local_118[24]) != v18) {
                        v33 = __clobbered_r9;
                        v23 = 0x3fc00000;
                        v27 = (v33 & 0xffffffffffffff00) | a9;
                        v34 = (void *)local_148;
                        goto L_b42;
                    }
                    v35 = *(float_u *)&g_149e44654;
                    v36 = *(ptr_u *)&local_118[32];
                    v34 = (void *)local_148;
                    v27 = (__clobbered_r9 & 0xffffffffffffff00) | a9;
                    v28 = (struct s_1416ea180_37 *)local_138;
                    v23 = as_u32(v35 * 1.5f);
                    if ((((uint8_t)*(uint32_u *)local_13c ^ 1) | (v36 == NULL)) != 0 || v36->f0x2b58_32 != 1) {
                        v37 = __clobbered_r8;
                        goto L_b43;
                    }
                    v38 = v28->f0x138_64;
                    if (v38 == 0) {
                        v34 = (void *)local_148;
                        v28 = (struct s_1416ea180_37 *)local_138;
                        v37 = __clobbered_r8;
                        goto L_b43;
                    }
                    if (v38 != sub_144f57870(v36->f0xac00_32)) {
                        v27 = (v27 & 0xffffffffffffff00) | a9;
                        v34 = (void *)local_148;
                        v28 = (struct s_1416ea180_37 *)local_138;
                        v37 = __clobbered_r8;
                        goto L_b43;
                    }
                    v23 = as_u32(v35 * 7.5f);
                    v27 = (v27 & 0xffffffffffffff00) | a9;
                    v34 = (void *)local_148;
                    goto L_b42;
                }
            }
            local_c8 = *(uint128_t *)(local_130 + v11 + 112);
            sub_144dc3790(&local_c8, &local_98);
            local_d8 = local_98;
            v39 = sub_143b94020(local_138, &local_d8);
            if (v39 == 0) {
                v23 = 0x3fc00000;
                v27 = (v27 & 0xffffffffffffff00) | a9;
                v34 = (void *)local_148;
            } else {
                local_e8 = *(uint128_t *)(v39 + 112);
                sub_144dc3790(&local_e8, local_128);
                *(uint128_t *)a2 = *(uint128_t *)local_128;
                v23 = 0x3fc00000;
                v27 = (v27 & 0xffffffffffffff00) | a9;
                v34 = (void *)local_148;
            }
        L_b42:
            v28 = (struct s_1416ea180_37 *)local_138;
            v37 = __clobbered_r8;
        } else {
            v34 = (void *)local_148;
            v37 = (uint64_t)g_146162580;
            v23 = *(uint32_u *)(g_146162580 + ((uint64_t)v29 << 2));
        }
    L_b43:
        if ((uint8_t)v27 != 0 && v28->f0x140_32 != (uint32_t)a4) {
            return -1.0f;
        }
        if (__builtin_expect(!!(*(uint8_t *)local_140 == 0), 1)) {
            ((fn_t)*(uint64_u *)(*(uint64_u *)v34 + 16))(local_148, local_128, v37, v27);
            v34 = (void *)local_148;
            if (__builtin_expect(!!(*(uint32_u *)local_128 == 0xe98551d), 1)) {
                v23 = as_u32(as_f32(v23) + as_f32(v23));
                v40 = 0;
                goto L_b49;
            }
            v27 = (__clobbered_r9 & 0xffffffffffffff00) | a9;
        }
        v40 = 1;
        if (__builtin_expect(!!((uint8_t)v27 == 0), 0)) {
            if (*(uint8_t *)local_13c == 0) {
                v41 = (struct s_1416ea180_35 *)a1->f0x6120_64;
                if (v41 != NULL && (v41->f0x60_8 & 0x40) != 0) {
                    sub_143b940f0(a1, local_128);
                    v42 = *(uint128_t *)local_128;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v42, 0)) & 7) != 0) {
                        v43 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 7808)), 0, 0, 1, 6, 3);
                        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                        v47 = rsqrtps(v46);
                        v48 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43), v42), 0, 0, 1, 2, 7);
                        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                        v23 = as_u32(f32_fma(f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))), 0.5f, 0.5f), 0.0f), 1.0f), 1.9f, 0.1f) * as_f32(v23));
                    }
                    v34 = (void *)local_148;
                }
                if (v4 != 0) {
                    v23 = as_u32(as_f32(v23) * 0.1f);
                }
            } else if (v4 != 0) {
                v23 = as_u32(as_f32(v23) * 0.3f);
            }
        }
    L_b49:
        v50 = (struct s_1416ea180_35 *)a1->f0x6120_64;
        v51 = (void *)a1->f0x2160_64;
        if (__builtin_expect(!!(v51 != NULL), 1)) {
            sub_144fa06a0(VCALL(v51, 5)(v51, a1), local_128);
            sub_144fa06a0(VCALL(v1, 5)(v1), &local_a8);
            v52 = v_fsub32x4(*(uint128_t *)local_128, local_a8);
            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = as_f32((uint32_t)sub_14142ea80());
            if (__builtin_expect(!!(v55 * v55 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)))), 0)) {
                v23 = as_u32(as_f32(v23) * *(float_u *)&g_149e44658);
            }
            v34 = (void *)local_148;
        }
        v56 = as_f32(a8);
        v57 = (void *)a5;
        v58 = v1->f0xe0_32;
        if (v58 >= a1->f0x2150_32 || v58 != a1->f0x6148_32) {
            if ((v40 & a10) != 1) {
                v59 = *(uint32_u *)local_140;
            } else {
                v60 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v57), 0, 0, 1, 6, 3);
                v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                v64 = *(uint128_t *)(local_130 + v11 + 80);
                v59 = *(uint32_u *)local_140;
                v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = rsqrtps(v67);
                v69 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v64), 0, 0, 1, 6, 3);
                v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                v73 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v72) & v_fmul32x4(v69, rsqrtps(v72)), v_fcmp_olt32x4(0, v63) & v_fmul32x4(rsqrtps(v63), v60)), 0, 0, 1, 2, 7);
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                if (v50->f0x34_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)))) {
                    v23 = as_u32(as_f32(v23) * v50->f0x30_f32);
                }
            }
        } else {
            v23 = as_u32(as_f32(v23) * *(float_u *)&g_149e44658);
            v59 = *(uint32_u *)local_140;
        }
        if (v56 > 1e-6f) {
            v75 = v_fsub32x4(*(uint128_t *)v57, *(uint128_u *)a2);
            v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
            v79 = as_f32(rsqrtss(as_u32(v78)));
            v80 = v50->f0x28_f32;
            v81 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v78), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v79 * v79 * v78, -0.5f, 0.5f), v79, v79) * v78), 0, 32);
            v82 = as_f32((uint32_t)(~insert128(v81, (uint32_t)-(int32_t)(as_f32((uint32_t)v81) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v56, as_f32((uint32_t)v81)))));
            v23 = as_u32((v82 * (v50->f0x2c_f32 - v80) / v56 + v80) * as_f32(v23));
        }
        if ((uint8_t)v59 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v34, 18))(v34, v59, v58)   != 0) {
                v83 = VCALL(v34, 23)(v34, a1->f0x6120_64);
                return as_f32((uint32_t)v83) * as_f32(v23);
            }
        }
    }
    return as_f32(v23);
}

void sub_1416eaa20(struct s_1416eaa20_0 *a1)
{
    int32_t v1;
    struct s_1416eaa20_32 *v2;
    uint8_t v3;
    uint64_t v4, v5;
    void *v6, *v10;
    uint32_t v7, v8, v9;

    v1 = a1->f0x74_32;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = a1->f0x6165_8;
    v4 = (int64_t)v1 * 464;
    v5 = 0;
    do {
        v6 = (void *)a1 + v5;
        if ((*(uint8_t *)(v6 + 520) & 0x40) == 0) goto continue_1416eaaac;
        v7 = *(uint32_u *)(v6 + 224);
        if (v7 == 0x1ffff) goto continue_1416eaaac;
        v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
        if ((~v8 & v2->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v7 & 0xfffe0000) || v2->f0x0_64 == 0) goto continue_1416eaaac;
        v9 = *(uint32_u *)(v6 + 320);
        if (v9 >= v3) goto continue_1416eaaac;
        v10 = v6 + 344;
        if (__builtin_expect(!!(*(uint32_u *)v10 != v9), 0)) {
            *(uint32_u *)v10 = v9;
        }
    continue_1416eaaac:
        v5 = v5 + 464;
    } while (v4 != v5);
    return;
}

int8_t sub_1416eaad0(struct s_1416eaad0_0 *a1, uint32_t a2, uint32_t a3, struct s_1416eaad0_3 *a4)
{
    struct s_1416eaad0_32 *v1;
    void *v2, *v5;
    struct s_1416eaad0_33 *v3;
    uint32_t v4, v6;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_1416eaad0_32 *)sub_14142e680(a1, a3);
    if (v1->f0x8_16 <= a2) {
        return 0;
    }
    v2 = (void *)sub_1416eabb0(a1, *(uint32_u *)(v1->f0x0_64 + (uint64_t)a2 * 240 + 224));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = *(ptr_u *)&g_149298170;
        VCALL(v2, 2)(v2, &local_3c);
        v4 = local_3c;
        v5 = (void *)sub_14168ba60(v3->f0x10_64, v3->f0x18_16, v4);
        VCALL(v2, 2)(v2, &local_40, v4);
        if ((uint8_t)sub_143b93f70(a1->f0x6120_64, 64, local_40, v5) != 0) {
            return 0;
        }
    }
    if (a3 <= 35) {
        v6 = a4->f0x90_32;
        if (__builtin_expect(!!(v6 != -1 && v6 != a2), 1)) {
            if (a4->f0x1b8_32 == a3) {
                return 1;
            }
        }
    }
    return 0;
}

void *sub_1416eabb0(struct s_1416eabb0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x2150_32 > a2), 0)) {
        return *(ptr_u *)((void *)a1 + ((uint64_t)a2 << 3) + 8016);
    }
    return NULL;
}
