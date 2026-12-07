#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409e05d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/scene/scene_14052b870.h"
#include "americas/src/sub_story/game/physics/physics_140645740.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411770a0.h"
#include "americas/src/sub_story/game/system/system_141e1a880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_1452f1760.h"
#include "americas/src/sub_story/game/physics/physics_145443f70.h"
#include "americas/src/sub_story/game/physics/physics_145444570.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1409e05d0(struct s_145443f70_0 *a1, void *a2, struct s_1409e05e0_2 *a3, struct s_145443f70_3 *a4)
{
    sub_1409e05e0(a1, a2, a3, a4); return;
}

void sub_1409e05e0(struct s_145443f70_0 *a1, void *a2, struct s_1409e05e0_2 *a3, struct s_145443f70_3 *a4)
{
    if (a3->f0x10_8 != 6) {
        sub_145443f70(a1, a2, a3, a4); return;
    }
    sub_1409e12f0(a1, a2, a3, a4); return;
}

int8_t sub_1409e05f0(void *a1, void *a2, struct s_1409e0620_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a4;
    return sub_1409e0620(a1, a2, a3, &local_18, v1);
}

int8_t sub_1409e0620(uint64_t a1, void *a2, struct s_1409e0620_2 *a3, void *a4, uint64_t a5)
{
    uint128_t v1;
    uint64_t v2;
    struct s_1409e0830_0 *v3;
    struct s_1409e0830_2 *v4;
    uint128_t local_98;
    uint8_t local_88[65];

    v1 = *(uint128_t *)a4;
    v2 = a5;
    v3 = (struct s_1409e0830_0 *)sub_144febb80(a1);
    *(uint64_u *)local_88 = a1;
    *(ptr_u *)&local_88[8] = v3;
    *(ptr_u *)&local_88[16] = a2;
    *(ptr_u *)&local_88[24] = a3;
    *(uint64_u *)&local_88[32] = v2;
    *(uint128_t *)&local_88[48] = v1;
    *(uint8_t *)&local_88[64] = 0;
    local_98 = *(uint128_t *)a2;
    v4 = (struct s_1409e0830_2 *)a3->f0x130_64;
    sub_1409e06b0(v3, &local_98, v4, local_88);
    return *(uint8_t *)&local_88[64];
}

void sub_1409e06b0(struct s_1409e0830_0 *a1, void *a2, struct s_1409e0830_2 *a3, uint64_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_1409e0830(a1, &local_18, a3, a4);
    return;
}

uint64_t sub_1409e06d0(void *a1, uint64_t a2)
{
    uint64_t v1, v4;
    uint32_t v2, v5;
    void *v3;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        v2 = 0xffff;
    } else {
        v3 = *(ptr_u *)v1;
        if (v3 == NULL) {
            v2 = 0xffff;
        } else {
            v4 = a2 >> 32;
            if ((uint16_t)(a2 >> 32) == 0xfffe) {
                v2 = 0xfffe;
            } else {
                v2 = (uint16_t)((void * (*)(FD_ANYARGS))sub_1403dc2f0)(v3, v4, 0xfffe);
            }
        }
    }
    v5 = (*(uint32_u *)(a1 + ((uint64_t)(v2 >> 4) << 2) + 116) >> ((uint8_t)(v2 << 1) & 0x1f)) & 3;
    return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5 == 1);
}

int32_t sub_1409e0750(struct s_1409e0750_0 *a1, void *a2, struct s_1409e0750_2 *a3, void *a4)
{
    uint128_t v1, v4, v5, v6;
    uint64_t v2, v3;
    uint16_t local_aa;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x40_32;
    local_28 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_38 = *(uint128_t *)a2;
    if (__builtin_expect(!!((uint8_t)sub_144fed6a0(&local_38, &local_28, a3, &local_98, &local_88, &local_a8, &local_aa) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = VCALL(a3, 10)(a3, local_aa);
        v4 = local_a8;
        v5 = local_88;
        local_48 = 0;
        local_58 = v4;
        local_68 = v5;
        v6 = local_98;
        local_78 = v6;
        v2 = sub_1452f2040(a1, &local_78, &local_68, &local_58, &local_48, v3, a4);
    }
    return v2;
}

void sub_1409e0830(struct s_1409e0830_0 *a1, void *a2, struct s_1409e0830_2 *a3, uint64_t a4)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9;
    float v2, v3;
    uint8_t local_48[60];

    v1 = *(uint128_t *)a2;
    *(uint64_u *)local_48 = a4;
    *(ptr_u *)&local_48[8] = a3;
    v2 = a1->f0x40_f32;
    *(uint128_t *)&local_48[16] = v1;
    *(float_u *)&local_48[32] = v2;
    *(ptr_u *)&local_48[40] = (void *)a1 + 36;
    *(uint32_u *)&local_48[36] = 0x7f7fffff;
    v3 = a1->f0x24_f32;
    if (v3 != 3.4028235e38f) {
        *(float_u *)&local_48[36] = v3;
        v4 = *(uint128_t *)((void *)a3 + 32);
        v5 = *(uint128_t *)((void *)a3 + 48);
        v6 = (uint128_t)as_u32(f32_max_x86(v2 - v3, 0.0f));
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v_fadd32x4(v7, v1), v4), v5), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
        *(uint64_u *)&local_48[48] = v_truncsats32to16x4(v_ftosi_rtz32x4(v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v1, v_fadd32x4(v7, v4)), v5), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v8, 0, 1, 2, 4)));
        v9 = v_ftosi_rtz32x4(v_shuffle32x4(v8, v8, 1, 2, 6, 7));
        *(uint32_u *)&local_48[56] = v_shuffle16x8(v9, v9, 0, 2, 2, 3, 4, 5, 6, 7);
    }
    sub_1409e0970(a3->f0x50_64, a3->f0x58_32, local_48);
    return;
}

uint64_t sub_1409e0930(struct s_1409e0930_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = (uint64_t)a1 + v2 + 24;
    v4 = a2 & 0xffffffffffff;
    v5 = (void *)a1 + 24;
    while ((*(uint64_u *)v5 & 0xffffffffffff) != v4) {
        if (v2 == 8) {
            v5 = (void *)v3;
            break;
        }
        v5 = v5 + 8;
        v2 = v2 - 8;
    }
    return (v3 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v5 != v3);
}

void sub_1409e0970(struct s_1409e0970_0 *a1, int32_t a2, struct s_1409e0970_2 *a3)
{
    uint64_t v1, v10, v12;
    struct s_1409e0970_0 *v2;
    uint8_t v3, v4, v6;
    int16_t v5;
    uint32_t v7, v13;
    struct s_1409e0970_32 *v8;
    struct s_1409e0bd0_0 *v9;
    uint16_t v11;
    void *v14, *v18, *v22, *v23;
    float v15, v16, v28;
    bool v17, v29;
    uint128_t v19, v20, v21, v24, v25, v26, v27;
    uint128_t local_88;

    if (a1 == NULL) {
        return;
    }
    v1 = ((int64_t)a2 << 4) + (uint64_t)a1;
    v2 = a1;
    do {
        if ((int16_t)a3->f0x30_16 > (int16_t)a1->f0x6_16) {
            v3 = 0;
        } else {
            v3 = (int16_t)a1->f0x0_16 <= (int16_t)a3->f0x36_16;
        }
        if ((int16_t)a3->f0x32_16 > (int16_t)a1->f0x8_16) {
            v4 = 0;
        } else {
            v5 = a1->f0x2_16;
            v4 = v5 <= (int16_t)a3->f0x38_16;
        }
        if (__builtin_expect(!!((int16_t)a3->f0x34_16 > (int16_t)a1->f0xa_16), 1)) {
            v6 = 0;
        } else if ((v3 & v4) != 1) {
            v6 = 0;
        } else if ((int16_t)a1->f0x4_16 > (int16_t)a3->f0x3a_16) {
            v6 = 0;
        } else {
            if (a1->f0xe_8 != 0) {
                v7 = 0;
                for (;;) {
                    v8 = (struct s_1409e0970_32 *)a3->f0x0_64;
                    v9 = (struct s_1409e0bd0_0 *)v8->f0x0_64;
                    v10 = v8->f0x20_64;
                    v11 = a1->f0xc_16 + v7;
                    local_88 = *(uint128_t *)((void *)v8 + 48);
                    v12 = sub_1409e0bd0(v9, v8->f0x8_64, v8->f0x10_64, v11, v8->f0x18_64, &local_88, v10);
                    v8->f0x40_8 = v8->f0x40_8 | (uint8_t)v12;
                    v13 = v7 + 1;
                    if (v13 >= a1->f0xe_8) break;
                    v7 = v13;
                }
            }
            v14 = (void *)a3->f0x28_64;
            v15 = a3->f0x24_f32;
            v16 = *(float_u *)v14;
            v6 = 1;
            v17 = f32_unordered(v15, v16);
            if (f32_lessgreater(v15, v16) || v17) {
                a3->f0x24_f32 = v16;
                v18 = (void *)a3->f0x8_64;
                v19 = *(uint128_t *)((void *)a3 + 16);
                v20 = (uint128_t)as_u32(f32_max_x86(a3->f0x20_f32 - v16, 0.0f));
                v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                v22 = v18 + 32;
                v23 = v18 + 48;
                v24 = v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v19, v_fadd32x4(v21, *(uint128_u *)v22)), *(uint128_u *)v23), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
                v25 = v_ftosi_rtz32x4(v24);
                a3->f0x30_32 = v_shuffle16x8(v25, v25, 0, 2, 2, 3, 4, 5, 6, 7);
                a3->f0x34_16 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2)));
                v26 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v_fadd32x4(v21, v19), *(uint128_u *)v22), *(uint128_u *)v23), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
                v27 = v_ftosi_rtz32x4(v26);
                a3->f0x36_32 = v_shuffle16x8(v27, v27, 0, 2, 2, 3, 4, 5, 6, 7);
                a3->f0x3a_16 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2)));
            }
        }
        v2 = (struct s_1409e0970_0 *)(uint64_t)((a1->f0xe_8 != 0 ? 1 : (v6 != 0 ? 1 : (uint32_t)a1->f0xc_16)) << 4);
        a1 = (void *)a1 + (uint64_t)v2;
        if ((uint64_t)a1 >= v1) {
            return;
        }
        v28 = *(float_u *)(*(uint64_u *)(a3->f0x0_64 + 8) + 36);
        v29 = f32_unordered(v28, 3.4028235e38f);
    } while (f32_lessgreater(v28, 3.4028235e38f) || v29);
    return;
}

int32_t sub_1409e0bd0(struct s_1409e0bd0_0 *a1, struct s_1409e0bd0_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm4;
    uint128_t xmm15;
    struct s_1409e0bd0_32 *v1;
    struct s_1409e0bd0_35 *v2;
    uint16_t v3, v4;
    uint32_t v5, v6, v66;
    struct s_1409e0bd0_33 *v7;
    struct s_1409e0bd0_34 *v8;
    uint64_t v9, v10, v11, v12, v13, v14, v41, v53, v60, v67, v68, v69, v70, v71;
    v256_t v15, v17, v57, v58, v59, v65;
    void *v16, *v42, *v45, *v46, *v54, *v61, *v72;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v43, v44, v50, v51, v52, v56, v62, v63, v64, v73, v74;
    double v47, v48, v49, v55;
    uint128_t local_2b78;
    uint8_t local_2b68[16];
    uint8_t local_2b58[80];
    uint8_t local_2ae8[6296];
    uint8_t local_2a8[132];
    uint8_t local_218[26];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[104];
    uint8_t local_168[48];
    uint8_t local_138[48];
    uint128_t local_108;
    uint8_t local_f8[24];
    uint16_t local_da;

    __chkstk();
    local_da = a4;
    v1 = (struct s_1409e0bd0_32 *)a5;
    if (a1->f0x8_32 == 1) {
        v2 = (struct s_1409e0bd0_35 *)a1->f0x10_64;
        if (__builtin_expect(!!((int32_t)v2->f0x0_32 >= 2), 0)) {
            v3 = v2->f0x20_16;
            v4 = v2->f0x22_16;
            v5 = (uint64_t)v3 + 1;
            v6 = v4 < (uint16_t)v5 ? (uint32_t)v4 : v5;
            v2->f0x20_16 = v6;
            memcpy(((uint32_t)v3 << 1) + v2->f0x18_64, &local_da, (uint32_t)(uint16_t)(v6 - v3) << 1);
            a4 = (uint32_t)a4;
            xmm4 = __clobbered_xmm4;
        }
    }
    v7 = (struct s_1409e0bd0_33 *)a7;
    v8 = (struct s_1409e0bd0_34 *)(((uint32_t)(uint16_t)a4 << 4) + v1->f0x88_64);
    v9 = *(uint64_u *)(v1->f0xf0_64 + ((uint64_t)*(uint8_t *)(v1->f0x118_64 + (uint16_t)a4) << 3));
    if (__builtin_expect(!!(a1->f0x490_8 == 1), 0)) {
        *(ptr_u *)&local_f8[16] = v8;
        v10 = v7->f0x40_64;
        v11 = a1->f0x460_64;
        v12 = a1->f0x468_64;
        if (__builtin_expect(!!(v11 == 0), 0)) {
            a4 = (uint32_t)a4;
            v13 = ((fn_t)v12)(v10, v1, a4, v9);
        } else {
            a4 = (uint32_t)a4;
            v13 = ((fn_t)v12)(v11, v10, v1, a4, v9);
        }
        if ((uint8_t)v13 == 0) {
            v14 = 0;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
        }
        v8 = *(ptr_u *)&local_f8[16];
        xmm4 = __clobbered_xmm4;
    }
    v15 = *(v256_u *)v7;
    v16 = (void *)v7 + 32;
    v17 = *(v256_u *)v16;
    *(v256_u *)&local_1d8[64] = *(v256_u *)&v7->f0x40_64;
    *(v256_u *)&local_1d8[32] = v17;
    *(v256_u *)local_1d8 = v15;
    *(uint16_u *)&local_1d8[78] = a4;
    *(uint64_u *)&local_1d8[96] = v9;
    if (__builtin_expect(!!((v8->f0x3_8 & 7) != 0), 0)) {
        sub_14010e720(v1, v8, local_2b68, local_2a8);
        *(uint32_u *)&local_2b58[76] = (uint32_t)(v9 >> 32);
        *(uint32_u *)&local_2b58[60] = v9;
        __chkstk();
        v18 = *(uint128_t *)local_2a8;
        v19 = *(uint128_t *)&local_2a8[32];
        v20 = *(uint128_t *)&local_2a8[16];
        v21 = *(uint32_u *)&local_2a8[48];
        v22 = *(uint32_u *)&local_2a8[32];
        v23 = *(uint32_u *)&local_2a8[36];
        v24 = *(uint32_u *)&local_2a8[52];
        v25 = *(uint32_u *)&local_2a8[40];
        v26 = *(uint32_u *)&local_2a8[56];
        v27 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)&local_2a8[48]);
        v28 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
        v29 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
        v30 = *(uint32_u *)&local_2a8[20];
        v31 = *(uint32_u *)&local_2a8[24];
        v32 = (uint32_t)v27;
        v33 = *(uint32_u *)&local_2a8[4];
        v34 = *(uint32_u *)&local_2a8[8];
        v35 = *(uint32_u *)local_2a8;
        v36 = *(uint32_u *)&local_2a8[16];
        local_2b78 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v28, v29, 2, 6, 3, 7), v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v29, 0, 4, 1, 5), v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
        v37 = *(uint128_t *)v7;
        v38 = *(uint128_t *)((void *)v7 + 16);
        v39 = *(uint128_t *)v16;
        v40 = v_fmuladd32x4(v39, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)((void *)v7 + 48))));
        *(uint128_t *)local_1d8 = v_fmuladd32x4(v39, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
        *(uint128_t *)&local_1d8[16] = v_fmuladd32x4(v39, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
        *(uint128_t *)&local_1d8[32] = v_fmuladd32x4(v39, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
        *(uint128_t *)&local_1d8[48] = v40;
        v41 = sub_1409e0750(a2, &local_2b78, local_2b68, local_1d8);
    } else {
        v42 = (void *)v1->f0xb0_64;
        v43 = *(uint128_t *)((void *)v1 + 144);
        v44 = *(uint128_t *)((void *)v1 + 160);
        v45 = (void *)a6;
        v46 = v42 + (uint64_t)v8->f0x4_16 * 6;
        v47 = (double)as_f32((uint32_t)v43);
        v48 = (double)as_f32((uint32_t)v44);
        v49 = f64_fma(v47, (double)(int32_t)*(int16_u *)v46, v48);
        v50 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v43, v43, 1, 2, 6, 7));
        v51 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v44, v44, 1, 2, 6, 7));
        v52 = insert128(insert128(xmm4, as_u64(v49), 0, 64), as_u32((float)v49), 0, 32);
        v53 = v_fconvert64to32x2(v_fmuladd64x2(v50, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v46 + 2))), v51));
        *(uint128_t *)local_168 = v_shuffle32x4(v_shuffle32x4(insert128(v52, v53, 64, 64), (uint128_t)v53, 0, 2, 5, 7), v52, 0, 1, 2, 4);
        v54 = v42 + (uint64_t)v8->f0x6_16 * 6;
        v55 = f64_fma(v47, (double)(int32_t)*(int16_u *)v54, v48);
        v56 = insert128(insert128(xmm15, as_u64(v55), 0, 64), as_u32((float)v55), 0, 32);
        v57 = v_shuffle64x4(zext256_128(v50), zext256_128(v50), 0, 0, 1, 3);
        v58 = v_shuffle64x4(v57, zext256_128(insert128(v43, as_u64(v47), 0, 64)), 4, 1, 2, 3);
        v59 = v_shuffle64x4(v_shuffle64x4(zext256_128(v51), zext256_128(v51), 0, 0, 1, 3), zext256_128(insert128(v44, as_u64(v48), 0, 64)), 4, 1, 2, 3);
        v60 = v_fconvert64to32x2(v_fmuladd64x2(v50, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v54 + 2))), v51));
        *(uint128_t *)&local_168[16] = v_shuffle32x4(v_shuffle32x4(insert128(v56, v60, 64, 64), (uint128_t)v60, 0, 2, 5, 7), v56, 0, 1, 2, 4);
        v61 = v42 + (uint64_t)v8->f0x8_16 * 6;
        v62 = insert128((uint128_t)*(uint32_u *)v61, *(uint16_u *)(v61 + 4), 32, 16);
        *(uint128_t *)&local_168[32] = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v62, v62, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v58, v58, 0, 1, 2, 0), v_shuffle64x4(v59, v59, 0, 1, 2, 0)));
        if (__builtin_expect(!!(a1->f0x48d_8 == 1 && v1->f0x143_8 == 1), 0)) {
            v63 = *(uint128_t *)a3;
            v64 = a2->f0x40_32;
            *(ptr_u *)&local_f8[16] = a3;
            *(uint32_u *)&local_2a8[128] = 0;
            *(ptr_u *)local_218 = v1;
            *(uint64_u *)&local_2ae8[6288] = 250;
            *(ptr_u *)&local_218[8] = local_1d8;
            *(ptr_u *)&local_218[16] = local_2a8;
            *(uint16_u *)&local_218[24] = a4;
            *(uint128_t *)local_2a8 = v63;
            v65 = *(v256_u *)&g_149e4ec88;
            *(uint128_t *)&local_2a8[16] = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
            *(v256_u *)local_138 = v65;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_138[24]))(local_138, local_218, local_2b68, trunc128_256(v57), 400)   != 0) {
                v66 = *(uint32_u *)&local_2ae8[6292];
                if (v66 == 0) {
                    v14 = 0;
                    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
                }
                v67 = (uint64_t)v66 << 4;
                v68 = 0;
                v14 = 0;
                do {
                    v69 = (uint64_t)local_2ae8 + v68;
                    v70 = (uint32_t)*(uint16_u *)(v69 + 6302) << 4;
                    *(uint128_t *)local_138 = *(uint128_t *)(local_2b58 + ((uint32_t)*(uint16_u *)(v69 + 6300) << 4));
                    v71 = (uint32_t)*(uint16_u *)(v69 + 6304) << 4;
                    *(uint128_t *)&local_138[16] = *(uint128_t *)(local_2b58 + v70);
                    v72 = *(ptr_u *)&local_f8[16];
                    *(uint128_t *)&local_138[32] = *(uint128_t *)(local_2b58 + v71);
                    v73 = *(uint128_t *)v72;
                    *(uint128_t *)local_f8 = *(uint128_t *)v45;
                    local_108 = v73;
                    v14 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | (uint8_t)sub_145444570(a2, &local_108, local_138, local_f8, local_1d8));
                    v68 = v68 + 16;
                } while (v67 != v68);
                return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
            }
            a3 = *(ptr_u *)&local_f8[16];
        }
        local_1e8 = *(uint128_t *)v45;
        v74 = *(uint128_t *)a3;
        local_1f8 = v74;
        v41 = sub_145444570(a2, &local_1f8, local_168, &local_1e8, local_1d8);
    }
    v14 = (uint32_t)v41;
    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
}

int8_t sub_1409e1290(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint16_t v1;

    v1 = a5;
    if (*(uint32_u *)&g_14abb3284 <= v1) {
        return 0;
    }
    return *(float_u *)(*(uint64_u *)&g_14abb3288 + ((uint64_t)v1 << 2)) > 0.0f;
}

int8_t sub_1409e12c0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint16_t v1;

    v1 = a5;
    if (__builtin_expect(!!(*(uint32_u *)&g_14abb3284 <= v1), 0)) {
        return 1;
    }
    return 0.0f >= *(float_u *)(*(uint64_u *)&g_14abb3288 + ((uint64_t)v1 << 2));
}

void sub_1409e12f0(void *a1, void *a2, struct s_1409e12f0_2 *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm11h;
    struct s_1411770a0_2 *v1;
    uint16_t v2, v57, v70;
    uint64_t v3, v4, v5, v6, v10, v15, v16, v19, v20, v21, v24, v25, v26, v29, v37, v39, v40, v41, v44,
        v45, v46, v49, v56, v58, v62, v67, v75, v82, v83, v103;
    uint128_t v7, v13, v23, v28, v31, v43, v48, v73, v76, v77, v78, v79, v85, v86, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v101, v102;
    v256_t v8, v9, v11, v12, v14, v17, v18, v22, v27, v30, v32, v33, v34, v35, v36, v38, v42, v47, v50,
        v51, v52, v53, v54, v55, v60, v61;
    void *v59, *v65, *v66, *v72, *v74, *v87, *v88;
    struct s_1409e12f0_32 *v63;
    struct s_1409e12f0_33 *v64;
    float v68;
    uint32_t v69, v81, v100, v104;
    struct s_145443f70_2 *v71;
    struct s_1409e12f0_35 *v80, *v84;
    uint128_t local_1c8;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[144];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_1411770a0_2 *)a3->f0xa0_64;
    *(ptr_u *)&local_178[112] = a4;
    v2 = a3->f0x9a_16;
    v3 = (uint64_t)v2 << 1;
    v4 = (uint32_t)(v3 + 15) & 0xfffffff0;
    __chkstk();
    v5 = (uint64_t)&local_1c8 - v4;
    *(ptr_u *)&local_178[128] = a1;
    *(uint64_u *)&local_178[120] = v5;
    if (v1 == NULL) {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            *(uint32_u *)&local_178[140] = 0;
            return;
        }
        v6 = v5 + v3 - 2;
        v7 = v_eq32x4(xmm7, xmm7);
        v8 = concat256_128(ymm11h, xmm11);
        v9 = v_eq32x8(v8, v8);
        v10 = -(uint64_t)((uint32_t)((uint64_t)v2 + 15) & 0xfffffff0);
        v11 = zext256_64((uint64_t)v2 - 1);
        v12 = v_shuffle64x4(v11, v11, 0, 0, 0, 0);
        v13 = trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000);
        v14 = xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = 0;
        v16 = 0;
        do {
            v17 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
            v18 = or256(v17, v256(0x3, 0x2, 0x1, 0x0));
            v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v13));
            v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v7);
            v21 = v_truncsats16to8x8(((uint128_t)v20 << 64) | v20);
            if (((uint8_t)v21 & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1)) = v2 + v16 - 1;
            }
            if (((uint8_t)(v21 >> 8) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 2) = v2 + v16 - 2;
            }
            v22 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14);
            v23 = extract32_256(v_shuffle16x16(v22, v22, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v24 = v_truncsats32to16x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 16) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 4) = v2 + v16 - 3;
            }
            v25 = v_truncsats32to16x4(extract128_256(v22, 128));
            v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v26 << 64) | v26) >> 24) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 6) = v2 + v16 - 4;
            }
            v27 = or256(v17, v256(0x7, 0x6, 0x5, 0x4));
            v28 = v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v13);
            v29 = v_truncsats32to16x4(v28);
            v30 = zext256_128((((uint128_t)v29 << 64) | v29) ^ v7);
            v31 = v_truncsats32to16x8(v12);
            v32 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v30, v30, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 8) = v2 + v16 - 5;
            }
            v33 = zext256_128(v_shuffle16x8(v28, v28, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
            v34 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v33, v33, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 10) = v2 + v16 - 6;
            }
            v35 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v31);
            v36 = concat256_128(v31, v_truncsats32to16x8(xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v9)));
            v37 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128));
            if (((uint8_t)(v37 >> 16) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 12) = v2 + v16 - 7;
            }
            if (((uint8_t)(v37 >> 24) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 14) = v2 + v16 - 8;
            }
            v38 = or256(v17, v256(0xb, 0xa, 0x9, 0x8));
            v39 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v38) ^ u128(0x8000000000000000, 0x8000000000000000), v13));
            v40 = v_truncsats32to16x4((((uint128_t)v39 << 64) | v39) ^ v7);
            v41 = v_truncsats16to8x8(((uint128_t)v40 << 64) | v40);
            if (((uint8_t)(v41 >> 32) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 16) = v2 + v16 - 9;
            }
            if (((uint8_t)(v41 >> 40) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 18) = v2 + v16 - 10;
            }
            v42 = v_sgt64x4(xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14);
            v43 = extract32_256(v_shuffle16x16(v42, v42, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v44 = v_truncsats32to16x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v44 << 64) | v44) >> 48) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 20) = v2 + v16 - 11;
            }
            v45 = v_truncsats32to16x4(extract128_256(v42, 128));
            v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v46 << 64) | v46) >> 56) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 22) = v2 + v16 - 12;
            }
            v47 = or256(v17, v256(0xf, 0xe, 0xd, 0xc));
            v48 = v_sgt64x2(trunc128_256(v47) ^ u128(0x8000000000000000, 0x8000000000000000), v13);
            v49 = v_truncsats32to16x4(v48);
            v50 = zext256_128((((uint128_t)v49 << 64) | v49) ^ v7);
            v51 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v50, v50, 1, 1, 1, 1)), v31);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 24) = v2 + v16 - 13;
            }
            v52 = zext256_128(v_shuffle16x8(v48, v48, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
            v53 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v52, v52, 1, 1, 1, 1)), v31);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 26) = v2 + v16 - 14;
            }
            v54 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v47, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v31);
            v55 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v9)), v31);
            v56 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128));
            if (((uint8_t)(v56 >> 48) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 28) = v2 + v16 - 15;
            }
            if (((uint8_t)(v56 >> 56) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 30) = v2 + v16 - 16;
            }
            v16 = v16 - 16;
            v15 = v15 + 16;
        } while (v10 != v16);
        v57 = v2;
    } else {
        *(uint32_u *)&local_178[8] = 0;
        *(uint8_t *)&local_178[12] = 0;
        *(uint64_u *)local_178 = v5;
        *(uint16_u *)&local_178[8] = v2;
        local_1b0 = (uint64_t)local_178;
        local_1c8 = *(uint128_t *)a2;
        sub_1411770a0(a1 + 1184, &local_1c8, v1, &local_1b0);
        v57 = *(uint16_u *)&local_178[10];
        if (*(uint8_t *)&local_178[12] == 1) {
            v58 = *(uint64_u *)local_178;
            if (v58 != 0) {
                sub_144d9c130(v58);
            }
        }
        a1 = *(ptr_u *)&local_178[128];
    }
    v59 = *(ptr_u *)&local_178[112];
    v60 = *(v256_u *)v59;
    v61 = *(v256_u *)(v59 + 32);
    *(v256_u *)&local_178[64] = *(v256_u *)(v59 + 64);
    *(v256_u *)&local_178[32] = v61;
    *(v256_u *)local_178 = v60;
    __chkstk();
    v62 = v5 - 16;
    if (v57 == 0) {
        *(uint32_u *)&local_178[140] = 0;
        return;
    }
    *(ptr_u *)&local_178[96] = a2;
    *(uint64_u *)&local_178[104] = v62;
    v63 = (struct s_1409e12f0_32 *)sub_144febb80(a1);
    v64 = *(ptr_u *)&local_178[128];
    v65 = *(ptr_u *)&local_178[120];
    v66 = *(ptr_u *)&local_178[104];
    *(uint32_u *)&local_178[140] = 0;
    v67 = 0;
    do {
        if ((v63->f0x1f_8 & 3) != 1) {
            v68 = as_f32(v63->f0x24_32);
        } else {
            v69 = v63->f0x20_32;
            v63->f0x24_32 = v69;
            v63->f0x1c_16 = 0xffff;
            v68 = as_f32(v69);
        }
        if (v68 == 3.4028235e38f) {
            return;
        }
        v70 = *(uint16_u *)(v65 + (v67 << 1));
        v71 = *(ptr_u *)(a3->f0x70_64 + ((uint64_t)v70 << 3));
        if (v71 == NULL) goto continue_b62;
        v72 = (void *)a3->f0x88_64;
        if (__builtin_expect(!!(v72 != NULL), 0)) {
            v73 = *(uint128_u *)(v72 + ((uint32_t)v70 << 4));
            v74 = *(ptr_u *)(*(uint64_u *)&local_178[112] + 64);
            if (v74 != NULL) {
                v73 = v73 & *(uint128_u *)(v74 + 248);
            }
            if ((v_eq64x2(v73 & *(uint128_u *)((void *)v64 + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || (v64->f0x480_64 & (uint64_t)v73) != 0) goto continue_b62;
        }
        v75 = a3->f0x78_64 + ((uint32_t)v70 << 6);
        v76 = *(uint128_t *)v75;
        v77 = *(uint128_t *)(v75 + 16);
        v78 = *(uint128_t *)(v75 + 32);
        v79 = *(uint128_t *)(v75 + 48);
        v80 = *(ptr_u *)&local_178[64];
        if (v80 == NULL) {
            v81 = *(uint32_u *)&local_178[72];
            v82 = ((uint64_t)v81 & 0xffffffffffff0000) | 0xffff;
            v83 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v81 << 4);
            if (*(uint16_u *)(v83 + 8) == (uint16_t)(v81 >> 16)) {
                v84 = *(ptr_u *)v83;
                if (v84 != NULL && v84->f0x10_32 != 0) {
                    if (v70 != 0xfffe) {
                        v82 = sub_1401c0010(v84, v70);
                        v64 = *(ptr_u *)&local_178[128];
                    } else {
                        v82 = ((uint64_t)v81 & 0xffffffffffff0000) | 0xfffe;
                    }
                }
            }
        } else {
            v82 = sub_1401c0010(v80, v70);
            v64 = *(ptr_u *)&local_178[128];
        }
        v85 = (uint32_t)v76;
        v86 = (uint32_t)v79;
        v87 = *(ptr_u *)&local_178[112];
        *(uint64_u *)&local_178[72] = ((uint64_t)(uint16_t)v82 << 32) | *(uint32_u *)&local_178[72] | 0xffff000000000000;
        v88 = *(ptr_u *)&local_178[96];
        v89 = *(uint128_t *)v87;
        v90 = *(uint128_t *)(v87 + 16);
        v91 = *(uint128_t *)(v87 + 32);
        v92 = v_fmuladd32x4(v89, v_shuffle32x4(v86, v86, 0, 0, 0, 0), *(uint128_u *)(v87 + 48));
        v93 = (uint32_t)v77;
        v94 = (uint32_t)v78;
        v95 = v_shuffle32x4(v76, v78, 0, 4, 1, 5);
        *(uint128_t *)local_178 = v_fmuladd32x4(v91, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v89, v_shuffle32x4(v85, v85, 0, 0, 0, 0))));
        *(uint128_t *)&local_178[16] = v_fmuladd32x4(v91, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v89, v_shuffle32x4(v93, v93, 0, 0, 0, 0))));
        v96 = v_shuffle32x4(v77, 0, 0, 4, 1, 5);
        *(uint128_t *)&local_178[32] = v_fmuladd32x4(v91, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v89, v_shuffle32x4(v94, v94, 0, 0, 0, 0))));
        *(uint128_t *)&local_178[48] = v_fmuladd32x4(v91, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v92));
        v97 = v_fsub32x4(*(uint128_t *)v88, v79);
        v98 = (uint32_t)v97;
        v99 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v76, v78, 2, 6, 3, 7), v_shuffle32x4(v77, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v95, v96, 2, 6, 3, 7), v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_shuffle32x4(v95, v96, 0, 4, 1, 5))));
        *(uint128_t *)v66 = v99;
        v100 = v64->f0x4c4_32;
        v101 = v64->f0x4e0_32;
        v102 = *(uint128_t *)((void *)v71 + 48);
        local_198 = *(uint128_t *)((void *)v71 + 32);
        local_1a8 = v99;
        local_188 = v102;
        *(ptr_u *)(v5 - 32) = &local_188;
        if ((uint8_t)sub_141e1a880(v100, v101, &local_1a8, &local_198, __unset(stack_28)) == 0) {
            v103 = sub_145443f70(v64, v66, v71, local_178);
            v104 = *(uint32_u *)&local_178[140];
            *(uint32_u *)&local_178[140] = ((uint64_t)v104 & 0xffffffffffffff00) | ((uint8_t)v104 | (uint8_t)v103);
        }
        v65 = *(ptr_u *)&local_178[120];
    continue_b62:
        v67 = v67 + 1;
    } while (v57 != v67);
    return;
}
