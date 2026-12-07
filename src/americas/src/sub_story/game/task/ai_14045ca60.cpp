#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/scene/scene_14031c8d0.h"
#include "americas/src/sub_story/game/peds/peds_14031cb80.h"
#include "americas/src/sub_story/game/task/ai_1403d2d10.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/script/script_14044a690.h"
#include "americas/src/sub_story/game/network/network_1406afc40.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_140fd4b60.h"
#include "americas/src/sub_story/game/audio/audio_1411a5670.h"
#include "americas/src/sub_story/game/task/ai_143416130.h"
#include "americas/src/sub_story/game/task/ai_1434162b0.h"
#include "americas/src/sub_story/game/task/ai_143416430.h"
#include "americas/src/sub_story/game/task/ai_1434165b0.h"
#include "americas/src/sub_story/game/task/ai_143416730.h"
#include "americas/src/sub_story/game/task/ai_14341cad0.h"
#include "americas/src/sub_story/game/task/ai_143bb95e0.h"
#include "americas/src/sub_story/game/audio/audio_143bb9650.h"
#include "americas/src/sub_story/game/task/ai_143bb9670.h"
#include "americas/src/sub_story/game/task/ai_143bda910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/audio/audio_1452669f0.h"
#include "americas/src/sub_story/game/task/ai_14528c960.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ccf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145efab40.h"

void sub_14045ca60(struct class_1464767b0 *a1, void *a2, struct s_14528c960_0 *a3)
{
    struct s_14045ca60_32 *v1;

    v1 = (struct s_14045ca60_32 *)a1->f0x8_64;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)(a2)) + 48);
    sub_14045ca80(v1->f0x18_32, a2, a3); return;
}

void sub_14045ca80(uint32_t a1, void *a2, struct s_14528c960_0 *a3)
{
    uint64_t v1;
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[53];

    *(uint128_t *)local_78 = 0;
    sub_144fd9dd0(local_60, sub_14023cb90());
    sub_14045cb60(((struct s_14000d780_1 *)(local_78)), a1);
    sub_144fd9d80(*(uint64_u *)local_60);
    *(uint32_u *)local_60 = 0;
    *(v256_u *)&local_60[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_60[21] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_60[16] = (void *)sub_1406afc40;
    *(ptr_u *)&local_60[32] = (void *)sub_14031cb80;
    sub_144fd9dd0(&local_68, sub_14023cb90());
    sub_14045cbe0(a2, ((struct s_14045cbe0_1 *)(local_60)), ((uint64_t)(local_78)));
    sub_144fd9d80(local_68);
    if (*(uint32_u *)&local_78[4] != 0) {
        sub_14528c960(a3, ((struct s_1400095e0_32 *)(local_78)));
    }
    *(uint32_u *)&local_78[4] = 0;
    v1 = *(uint64_u *)&local_78[8];
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    return;
}

void sub_14045cb60(struct s_14045cb60_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    sub_14044a690(a1);
    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a2;
    v2 = (void *)sub_144d9c140(8, (v1 << 3) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        memcpy(v2, ((void *)(a1->f0x8_64)), ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5));
    }
    v4 = a1->f0x8_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_14045cbe0(void *a1, struct s_14045cbe0_1 *a2, uint64_t a3)
{
    v256_t v1;
    uint64_t v2;
    uint8_t local_328[56];
    uint8_t local_2e8[16];
    uint8_t local_2d8[168];

    if (__builtin_expect(!!(a2->f0x8_64 != 0), 0)) {
        sub_14045ddf0(a1, a2, a3); return;
    }
    *(ptr_u *)&local_2e8[8] = local_2d8;
    *(uint64_u *)local_2e8 = 10;
    *(uint64_u *)&local_2d8[160] = 32;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 24);
    *(v256_u *)local_328 = *(v256_u *)a2;
    *(v256_u *)&local_328[24] = v1;
    sub_14045ccb0(a1, ((struct s_140231120_104 *)(local_2e8)), *(uint32_u *)local_328);
    *(ptr_u *)&local_328[8] = local_2e8;
    sub_14045ddf0(a1, ((struct s_14045cbe0_1 *)(local_328)), a3);
    *(uint64_u *)&local_2d8[160] = 32;
    *(uint32_u *)&local_2e8[4] = 0;
    v2 = *(uint64_u *)&local_2e8[8];
    if (__builtin_expect(!!((uint64_t)local_2d8 != v2 && v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    return;
}

void sub_14045ccb0(void *a1, struct s_14045cde0_0 *a2, uint32_t a3)
{
    uint8_t local_68[16];
    uint8_t local_58[64];

    sub_14045cd60(a1, local_58, local_68);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_58[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_58[32] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_58[48] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                sub_14045cd90(a2, ((struct s_14045d320_1 *)(local_58)), ((struct s_1401a1ca0_37 *)(local_68)), a3);
            }
        }
    }
    return;
}

void sub_14045cd60(void *a1, void *a2, void *a3)
{
    v256_t v1;

    v1 = *(v256_u *)a1;
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)(a1)) + 32);
    *(v256_u *)a2 = v1;
    *(uint128_t *)a3 = *(uint128_t *)(((char *)(a1)) + 128);
    return;
}

void sub_14045cd90(struct s_14045cde0_0 *a1, struct s_14045d320_1 *a2, struct s_14045d320_2 *a3, uint32_t a4)
{
    uint8_t local_48[16];
    uint8_t local_38[24];

    sub_14045d320(((struct s_140003fc0_0 *)(a1)), a2, a3, ((struct s_1400044d0_16 *)(local_38)), ((uint64_t)(local_48)));
    sub_14045cf60(((struct s_140001550_33 *)(a1)), ((uint64_t)(local_38)), local_48);
    sub_14045cde0(a1, local_38, local_48, a4);
    return;
}

void sub_14045cde0(struct s_14045cde0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_320;
    uint8_t local_309[89];
    uint8_t local_2a1[89];
    uint8_t local_248[104];

    a1->f0xb4_32 = 0;
    *(uint128_t *)local_248 = *(uint128_t *)a2;
    *(uint128_t *)&local_248[16] = *(uint128_t *)a3;
    *(uint64_u *)&local_248[48] = 0x200000000;
    *(uint128_t *)&local_248[32] = 0;
    *(uint8_t *)&local_248[56] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a4 = (uint32_t)a4;
    }
    v1 = *(uint64_u *)&g_14ab76f80;
    *(uint32_u *)&local_248[88] = 109;
    *(uint128_u *)&local_248[72] = 0;
    *(uint128_u *)&local_248[60] = 0;
    *(uint32_u *)&local_248[64] = 0x10000;
    *(uint32_u *)&local_248[92] = 2;
    local_320 = (uint64_t)&g_1466dea50;
    v2 = (uint64_t)local_309 & 0xfffffffffffffff0;
    *(uint64_u *)&local_248[96] = v1;
    if (v2 != 0) {
        *(ptr_u *)v2 = a1;
        *(uint32_u *)(v2 + 8) = a4;
    }
    *(ptr_u *)&local_309[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_309[65] = (void *)sub_143bb95e0;
    *(ptr_u *)&local_309[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2a1[65] = 0;
    *(uint64_u *)&local_2a1[81] = 0;
    sub_145024b40(((struct s_140004850_16 *)(local_248)), &local_320);
    local_320 = (uint64_t)&g_1466dea50;
    v3 = *(uint64_u *)&local_2a1[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_2a1 & 0xfffffffffffffff0);
    }
    v4 = *(uint64_u *)&local_309[81];
    if (v4 != 0) {
        ((fn_t)v4)(v2);
    }
    return;
}

void sub_14045cf60(struct s_14045cf60_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v3, v5, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v25, v26, v27;
    uint64_t v2, v4, v19, v24;
    uint128_t v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_108[12];
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_ec[36];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x4_32;
    *(uint64_u *)&local_ec[28] = a2;
    *(ptr_u *)&local_ec[4] = a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)&local_ec[12] = *(uint64_u *)(*(uint64_u *)&local_ec[4] + 8);
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2 << 4;
        v5 = *(uint32_u *)(*(uint64_u *)&local_ec[12] + v4);
        *(uint32_u *)local_108 = 0;
        v6 = *(uint128_t *)a3;
        v7 = v_sitof32x4(v_shl32x4(insert128((uint128_t)(v5 & 0x1ff), v5 >> 9, 32, 32), 7));
        v8 = v_fadd32x4(v7, u128(0xc7000000c7000000, 0xc7000000c7000000));
        v9 = v_fadd32x4(v7, u128(0xc6ff0000c6ff0000, 0xc6ff0000c6ff0000));
        v10 = v_shuffle32x4(v8, v8, 0, 1, -1, 4);
        v11 = *(uint128_t *)*(uint64_u *)&local_ec[28];
        local_a8 = v10;
        v12 = v_fmax_x86_32x4(v10, v11);
        local_98 = v_shuffle32x4(v12, v11, 0, 1, 6, 3);
        sub_145104880(&local_a8, &local_98, local_ec, &local_f0, ((uint64_t)(&local_f4)));
        local_b8 = v_shuffle32x4(v_fmax_x86_32x4(v12, v_fmin_x86_32x4(v_shuffle32x4(v9, v9, 0, 1, -1, 4), v6)), v6, 0, 1, 6, 3);
        local_c8 = v10;
        sub_145104880(&local_c8, &local_b8, &local_f8, &local_fc, ((uint64_t)(local_108)));
        v13 = local_f8;
        v14 = *(uint32_u *)local_ec;
        *(uint32_u *)&local_108[4] = v13;
        if (v14 > v13) goto continue_b14;
        v15 = local_f0;
        v16 = local_fc;
        *(uint32_u *)&local_108[8] = v15;
        if (v15 > v16) goto continue_b14;
        v17 = local_f4;
        v18 = *(uint32_u *)local_108;
        if (v17 > v18) goto continue_b14;
        v19 = v4 + *(uint64_u *)&local_ec[12];
        *(ptr_u *)&local_ec[20] = a3;
        v20 = v14;
        do {
            v21 = *(uint32_u *)&local_108[8];
            do {
                v22 = v17;
                do {
                    v23 = (uint32_t)sub_145104860(v20, v21, v22) % 53;
                    v24 = v19 + ((uint64_t)(v23 >> 5) << 2) + 4;
                    *(uint32_u *)v24 = *(uint32_u *)v24 | ((uint32_t)1 << ((uint8_t)v23 & 0x1f));
                    if (*(uint32_u *)(v19 + 4) == -1 && *(uint32_u *)(v19 + 8) == 0x1fffff) {
                        v3 = *(uint32_u *)(*(uint64_u *)&local_ec[4] + 4);
                        a3 = *(ptr_u *)&local_ec[20];
                        goto continue_b14;
                    }
                    v25 = v22 + 1;
                    v22 = v25;
                } while (v22 <= v18);
                v26 = v21 + 1;
                v21 = v26;
            } while (v21 <= v16);
            v27 = v20 + 1;
            v20 = v27;
        } while (v20 <= *(uint32_u *)&local_108[4]);
        v3 = *(uint32_u *)(*(uint64_u *)&local_ec[4] + 4);
        a3 = *(ptr_u *)&local_ec[20];
    continue_b14:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_14045d1c0(struct s_14045d1c0_0 *a1)
{
    struct s_14045d250_0 *v1;
    uint32_t v2, v5, v6;
    struct s_14045d250_1 *v3;
    struct s_14045d1c0_32 *v4;

    if (a1->f0x84c_32 == 0) {
        return;
    }
    if ((a1->f0x1655_8 & 1) != 0) {
        return;
    }
    v1 = (struct s_14045d250_0 *)sub_1452669f0(((void *)(*(uint64_u *)*(uint64_u *)&g_149975a58)));
    v2 = a1->f0x30_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_14045d250_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    sub_14045d250(v1, v3);
    a1->f0x1655_8 = a1->f0x1655_8 | 1;
    return;
}

void sub_14045d250(struct s_14045d250_0 *a1, struct s_14045d250_1 *a2)
{
    void *v1;
    uint32_t v2, v3, v5, v7, v8, v9;
    struct s_14045d250_33 *v4;
    struct s_14045d250_32 *v6;
    uint32_t local_2c;

    v1 = (void *)((uint64_t)a1 + 0x133f80);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x0_32;
    v3 = a1->f0x4_32;
    if (v3 != v2) {
        if (__builtin_expect(!!((uint8_t)sub_144e52850(a2->f0x9c_32) != 0), 0)) {
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            local_2c = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
            ((void (*)(FD_ANYARGS))sub_143bda910)(a1, &local_2c, __noarg);
        } else {
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v8 = a1->f0xc_32;
            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v8 << 2) + 16) = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            v9 = v8 + 1;
            a1->f0xc_32 = v9 - (v9 < v2 ? 0 : v2);
            a1->f0x4_32 = v3 + 1;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_14045d320(struct s_14045d9f0_0 *a1, struct s_14045d320_1 *a2, struct s_14045d320_2 *a3, struct s_14045d320_3 *a4, uint64_t a5)
{
    struct s_14045d320_32 *v1;
    uint128_t v2, v4, v6, v7, v9, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25,
        v27, v28, v29, v30, v31, v32, v33, v35, v43, v44, v62, v65, v69, v73, v74, v75, v76, v77, v78,
        v87, v88, v89, v90, v91, v92, v93;
    void *v3, *v5, *v8;
    uint64_t v10, v18, v26, v34, v36, v37, v38, v41, v58, v85, v94, v95, v96;
    uint32_t v39, v42, v45, v46, v47, v48, v50, v51, v52, v54, v56, v57, v59, v60, v61, v66, v71, v72,
        v79, v80, v81, v82, v83, v84, v86, v99;
    bool v40, v70, v100;
    int32_t v49, v53, v55, v63, v64, v67, v68, v97, v98;
    uint8_t local_198[64];
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_14c[52];
    uint8_t local_118[80];

    v1 = (struct s_14045d320_32 *)a5;
    sub_14045d9f0(a1);
    v2 = a3->f0x0_32;
    v3 = ((char *)((void *)a2)) + 48;
    v4 = a3->f0x4_32;
    v5 = ((char *)((void *)a2)) + 16;
    v6 = a3->f0x8_32;
    v7 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a2->f0x18_f32), v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6);
    v8 = ((char *)((void *)a2)) + 32;
    v9 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)v5, v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)v3)));
    *(uint128_t *)local_118 = v_shuffle32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v9, u128(0xc700000000000000, 0xc7000000c7000000)), u128(0x4700000000000000, 0x4700000047000000)), v9, 0, 1, 6, 3);
    *(uint128_t *)a4 = *(uint128_t *)local_118;
    *(uint128_t *)v1 = *(uint128_t *)local_118;
    v10 = sub_145104650(local_118);
    v11 = *(uint128_t *)local_118;
    *(uint32_u *)&local_14c[36] = v10;
    *(uint128_t *)&local_118[16] = v11;
    sub_14045da00(((struct s_14045da00_0 *)(a1)), (uint32_t)v10);
    v12 = a3->f0x0_32;
    v13 = a3->f0x4_32;
    v14 = a3->f0x8_32;
    v15 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a2->f0x18_f32), v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14);
    v16 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)v5, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0)), *(uint128_t *)a2, *(uint128_u *)v3)));
    v17 = v_shuffle32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v16, u128(0xc700000000000000, 0xc7000000c7000000)), u128(0x4700000000000000, 0x4700000047000000)), v16, 0, 1, 6, 3);
    *(uint128_t *)local_118 = v17;
    *(uint128_t *)a4 = v_fmin_x86_32x4(*(uint128_t *)a4, v17);
    *(uint128_t *)v1 = v_fmax_x86_32x4(*(uint128_t *)v1, v17);
    v18 = sub_145104650(local_118);
    v19 = *(uint128_t *)local_118;
    *(uint32_u *)&local_14c[40] = v18;
    *(uint128_t *)&local_118[32] = v19;
    sub_14045da00(((struct s_14045da00_0 *)(a1)), (uint32_t)v18);
    v20 = a3->f0x0_32;
    v21 = a3->f0x4_32;
    v22 = a3->f0x8_32;
    v23 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a2->f0x18_f32), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
    v24 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0)), *(uint128_u *)v5, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0)), *(uint128_t *)a2, *(uint128_u *)v3)));
    v25 = v_shuffle32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v24, u128(0xc700000000000000, 0xc7000000c7000000)), u128(0x4700000000000000, 0x4700000047000000)), v24, 0, 1, 6, 3);
    *(uint128_t *)local_118 = v25;
    *(uint128_t *)a4 = v_fmin_x86_32x4(*(uint128_t *)a4, v25);
    *(uint128_t *)v1 = v_fmax_x86_32x4(*(uint128_t *)v1, v25);
    v26 = sub_145104650(local_118);
    v27 = *(uint128_t *)local_118;
    *(uint32_u *)&local_14c[44] = v26;
    *(uint128_t *)&local_118[48] = v27;
    sub_14045da00(((struct s_14045da00_0 *)(a1)), (uint32_t)v26);
    v28 = a3->f0x0_32;
    v29 = a3->f0x4_32;
    v30 = a3->f0x8_32;
    v31 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a2->f0x18_f32), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
    v32 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)v8, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)v5, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)v3)))));
    v33 = v_shuffle32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v32, u128(0xc700000000000000, 0xc7000000c7000000)), u128(0x4700000000000000, 0x4700000047000000)), v32, 0, 1, 6, 3);
    *(uint128_t *)local_118 = v33;
    *(uint128_t *)a4 = v_fmin_x86_32x4(*(uint128_t *)a4, v33);
    *(uint128_t *)v1 = v_fmax_x86_32x4(*(uint128_t *)v1, v33);
    v34 = sub_145104650(local_118);
    v35 = *(uint128_t *)local_118;
    *(uint32_u *)&local_14c[48] = v34;
    *(uint128_t *)&local_118[64] = v35;
    sub_14045da00(((struct s_14045da00_0 *)(a1)), (uint32_t)v34);
    a4->f0x8_f32 = a2->f0x38_f32 - a3->f0x8_f32;
    v1->f0x8_f32 = a2->f0x38_f32 + a3->f0x8_f32;
    v36 = 0;
    v37 = *(uint64_u *)&g_1492e3560;
    do {
        v38 = v36 + 1;
        v39 = *(uint32_u *)(local_198 + (v36 << 2) + 112);
        v40 = v36 != 3;
        v41 = v40 ? v38 : 0;
        v42 = *(uint32_u *)(local_198 + (v41 << 2) + 112);
        if (((v39 == -1) | (v39 == v42)) != 0) goto continue_b2;
        v43 = *(uint128_t *)(local_198 + (v36 << 4) + 144);
        v44 = *(uint128_t *)(local_198 + (v41 << 4) + 144);
        sub_14045da40(v39, local_14c, &local_150);
        sub_14045da40(v42, &local_154, &local_158);
        v45 = local_154;
        v46 = *(uint32_u *)local_14c;
        v47 = local_158;
        v48 = local_150;
        *(uint64_u *)&local_14c[28] = v37;
        v49 = v45 - v46;
        *(uint32_u *)&local_198[44] = v49;
        v50 = v49 < 0 ? 0xffffffff : (uint32_t)(v45 != v46);
        v51 = v47 - v48;
        *(uint64_u *)&local_14c[4] = v51;
        *(uint32_u *)&local_198[60] = v50;
        v52 = (int32_t)v51 < 0 ? 0xffffffff : (uint32_t)(v47 != v48);
        v53 = v46 - v45;
        v54 = v53 < 0 ? v49 : v53;
        v55 = v48 - v47;
        *(uint32_u *)&local_198[56] = v52;
        v56 = v55 < 0 ? v51 : (uint32_t)v55;
        if (v54 > v56) {
            *(uint32_u *)&local_198[40] = 0;
            *(uint32_u *)&local_198[36] = v50;
            *(uint32_u *)&local_198[48] = v56;
            v57 = v54;
        } else {
            *(uint32_u *)&local_198[48] = v54;
            *(uint32_u *)&local_198[40] = v52;
            *(uint32_u *)&local_198[36] = 0;
            v57 = v56;
        }
        v58 = sub_14045d9e0(v46, v48);
        sub_14045da00(((struct s_14045da00_0 *)(a1)), (uint32_t)v58);
        sub_14045da60(local_118, (uint32_t)v58);
        v59 = *(uint32_u *)&local_198[60];
        v60 = *(uint32_u *)&local_198[56];
        v61 = *(uint32_u *)&local_198[48];
        if (v57 != 0) {
            v62 = v_fsub32x4(v44, v43);
            v63 = *(uint64_u *)&local_14c[4];
            v64 = *(uint32_u *)&local_198[44];
            v65 = *(uint128_t *)local_118;
            *(uint32_u *)&local_14c[16] = v57;
            v66 = (v57 >> 1) + v61;
            v67 = (uint32_t)(v63 >> 31) | 1;
            v68 = (uint32_t)(v64 >> 31) | 1;
            v69 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v70 = v66 < v57;
            v71 = v70 ? *(uint32_u *)&local_198[36] : v59;
            v72 = v70 ? *(uint32_u *)&local_198[40] : v60;
            *(uint64_u *)&local_14c[4] = (uint32_t)v67;
            *(uint32_u *)&local_198[44] = v68;
            v73 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = rsqrtps(v74);
            v76 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v62);
            v77 = insert128(__clobbered_xmm4, as_u32((float)v68), 0, 32);
            v78 = v_shuffle32x4(v_shuffle32x4(v77, insert128(__clobbered_xmm4, as_u32((float)v67), 0, 32), 0, 4, 2, 3), v77, 0, 1, 2, 4);
            v79 = v48;
            v80 = v46;
            v81 = v71 + v46;
            v82 = v72 + v48;
            v83 = v66 - (v70 ? 0 : v57);
            v84 = v57;
            do {
                *(uint64_u *)&local_14c[20] = v79;
                *(uint32_u *)&local_198[52] = v82;
                v85 = sub_14045d9e0(v81, v82);
                v86 = v85;
                sub_14045da00(((struct s_14045da00_0 *)(a1)), (uint32_t)v85);
                if (v80 == v81 && (uint32_t)*(uint64_u *)&local_14c[20] == *(uint32_u *)&local_198[52]) goto continue_b12;
                v87 = v_fsub32x4(v_shuffle32x4(v_fmuladd32x4(v78, *(uint128_u *)(*(uint64_u *)&local_14c[28] + 0x1ca30), v65), v43, 0, 1, 6, 3), v43);
                v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                v91 = rsqrtps(v90);
                v92 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v76, v76, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v76, v76, 1, 2, 4, 7), 0x3f800000)), v87), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91)), 0, 0, 1, 2, 7);
                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)))) {
                    v94 = *(uint64_u *)&local_14c[20];
                    v95 = sub_14045d9e0(v80, (uint32_t)(v94 + *(uint64_u *)&local_14c[4]));
                    sub_14045da00(((struct s_14045da00_0 *)(a1)), (uint32_t)v95);
                    v96 = sub_14045d9e0(v80 + *(uint32_u *)&local_198[44], (uint32_t)v94);
                    sub_14045da00(((struct s_14045da00_0 *)(a1)), (uint32_t)v96);
                    v86 = v96;
                }
            continue_b12:
                sub_14045da60(local_118, v86);
                v97 = v83 + *(uint32_u *)&local_198[48];
                v98 = *(uint32_u *)&local_14c[16];
                v99 = *(uint32_u *)&local_198[52];
                v100 = v97 < v98;
                v79 = v99;
                v80 = v81;
                v81 = (v100 ? *(uint32_u *)&local_198[36] : *(uint32_u *)&local_198[60]) + v81;
                v82 = (v100 ? *(uint32_u *)&local_198[40] : *(uint32_u *)&local_198[56]) + v99;
                v65 = *(uint128_t *)local_118;
                v83 = v97 - (v100 ? 0 : v98);
                v84 = v84 - 1;
            } while (v84 != 0);
        }
        v37 = *(uint64_u *)&local_14c[28];
    continue_b2:
        v36 = v38;
    } while (v40);
    return;
}

int32_t sub_14045d9e0(uint32_t a1, uint32_t a2)
{
    return sub_140fd4b60(a1, a2);
}

void sub_14045d9f0(struct s_14045d9f0_0 *a1)
{
    if (a1->f0x0_32 < 10) {
        sub_145efab40(a1); return;
    }
    return;
}

void sub_14045da00(struct s_14045da00_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_14528ccf0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2) == 0) {
        sub_14045daa0(a1, a2); return;
    }
    return;
}

void sub_14045da40(uint32_t a1, void *a2, void *a3)
{
    if (a1 <= 0x3ffff) {
        *(uint32_u *)a2 = a1 & 0x1ff;
        *(uint32_u *)a3 = a1 >> 9;
    }
    return;
}

void sub_14045da60(void *a1, uint32_t a2)
{
    uint128_t v1;

    v1 = v_fadd32x4(v_sitof32x4(v_shl32x4(insert128((uint128_t)(a2 & 0x1ff), a2 >> 9, 32, 32), 7)), u128(0xc6ff8000c6ff8000, 0xc6ff8000c6ff8000));
    *(uint128_t *)a1 = v_shuffle32x4(v1, v1, 0, 1, -1, 4);
    return;
}

void sub_14045daa0(struct s_14045daa0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;
    void *v4, *v5, *v9, *v10, *v11, *v13;
    uint64_t v6, v7, v8, v12;
    uint8_t local_48[16];

    sub_14045dc30(((struct s_14045dc30_0 *)(local_48)), a2);
    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (__builtin_expect(!!(v2 < 11), 0)) {
            v3 = v1;
            v4 = ((char *)((void *)a1)) + 16;
        } else {
            v4 = (void *)sub_144d9c140(4, (uint64_t)v2 << 4);
            v3 = a1->f0x4_32;
        }
        if (v3 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = (uint64_t)v3 << 4;
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v8 = 0;
            do {
                v9 = ((char *)(v4)) + v8;
                if (v9 == NULL) goto continue_b15;
                v10 = ((char *)(v5)) + v8;
                *(uint32_u *)v9 = *(uint32_u *)v10;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v7 == 0) {
                    *(uint64_u *)(((char *)(v9)) + 4) = 0;
                }
                *(uint64_u *)(((char *)(v9)) + 4) = *(uint64_u *)(((char *)(v10)) + 4);
                *(uint32_u *)(((char *)(v9)) + 12) = *(uint32_u *)(((char *)(v10)) + 12);
            continue_b15:
                v8 = v8 + 16;
            } while (v6 != v8);
        }
        v11 = (void *)a1->f0x8_64;
        if (((v11 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v11)) == 0) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = v2;
        v12 = a1->f0x4_32;
    } else {
        v12 = v1;
        v4 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v12 + 1;
    v13 = ((char *)(v4)) + ((uint64_t)(uint32_t)v12 << 4);
    *(uint32_u *)v13 = *(uint32_u *)local_48;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)(((char *)(v13)) + 4) = 0;
    }
    *(uint64_u *)(((char *)(v13)) + 4) = *(uint64_u *)&local_48[4];
    *(uint32_u *)(((char *)(v13)) + 12) = *(uint32_u *)&local_48[12];
    return;
}

struct s_14045dc30_0 *sub_14045dc30(struct s_14045dc30_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = a2;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4_64 = 0;
    }
    sub_14045dc90(a1);
    return a1;
}

void sub_14045dc90(struct s_14045dc90_0 *a1)
{
    uint64_t v1;

    v1 = sub_14045dcc0(a1->f0x0_32);
    a1->f0xc_32 = (uint8_t)sub_1403e33e0((uint32_t)v1) ^ 1;
    return;
}

int32_t sub_14045dcc0(uint32_t a1)
{
    return ((struct class_146527878 *)(*(uint64_u *)&g_1492e3560))->sub_14045dcd0(a1);
}

int32_t class_146527878::sub_14045dcd0(uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v17, v25;
    void *v6, *v10, *v16, *v20, *v24;
    uint128_t v7, v11;
    struct s_14045dcd0_32 *v18;
    uint16_t v19;
    uint64_t v21, v22, v23;

    v1 = this->f0x10_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (void *)this->f0x18_64;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = ((char *)(v6)) + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) != a2) goto continue_14045dd54;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto break_b9;
                    v16 = ((char *)(v6)) + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20;
                    return *(uint32_u *)v16;
                continue_14045dd54:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b9:
    v18 = (struct s_14045dcd0_32 *)this->f0x8_64;
    v19 = v18->f0x28_16;
    if (v19 == 0) {
        return 0xffffffff;
    }
    v20 = (void *)v18->f0x20_64;
    v21 = v19;
    v22 = (uint64_t)v20;
    do {
        v23 = v21 >> 1;
        v24 = (void *)(v22 + (v23 << 3));
        v25 = *(uint32_u *)v24;
        v21 = v25 >= a2 ? v23 : ~v23 + v21;
        v22 = v25 < a2 ? (uint64_t)v24 + 8 : v22;
    } while ((int64_t)v21 > 0);
    if (v22 == (uint64_t)v20 + ((uint64_t)v19 << 3) || *(uint32_u *)v22 != a2) {
        return 0xffffffff;
    }
    v16 = (void *)(v22 + 4);
    return *(uint32_u *)v16;
}

void sub_14045ddf0(void *a1, struct s_14045ddf0_1 *a2, uint64_t a3)
{
    struct s_14045ddf0_32 *v1;
    uint32_t v2, v4, v7, v9, v12, v15;
    uint64_t v3, v5, v8, v10, v13, v16;
    void *v6;
    uint128_t v11, v14;
    uint8_t local_280[24];
    uint8_t local_268[8];
    uint8_t local_260[288];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_14045ddf0_32 *)a2->f0x8_64;
    v2 = a2->f0x30_32;
    v3 = sub_1411a6110(v1->f0x4_32, ((void *)(v1->f0x8_64)), v2);
    v4 = v1->f0xb4_32;
    v5 = a2->f0x10_64;
    v6 = ((char *)((void *)v1)) + 176;
    if (v5 == 0) {
        if (v3 == 0) {
            if (__builtin_expect(!!(v4 == 0), 0)) {
                sub_143416a30(((uint64_t)(a1)), a2, ((uint64_t)(local_268)), a3);
            } else {
                sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 0, ((struct s_140001550_33 *)(v6)));
                v7 = *(uint32_u *)&local_140[4];
                *(uint64_u *)local_268 = 16;
                if (v7 != 0) {
                    v8 = (uint64_t)v7 << 4;
                    if (v7 >= 17) {
                        *(uint32_u *)local_268 = v7;
                    }
                    memcpy(local_260, local_138, v8);
                    *(uint32_u *)&local_268[4] = v7;
                }
                sub_1434168b0(((uint64_t)(a1)), a2, ((uint64_t)(local_268)), a3);
            }
        } else if (v4 == 0) {
            sub_143bb9650(((struct s_1400f25f0_32 *)(local_268)), v3, v2);
            sub_143416730(((uint64_t)(a1)), a2, ((uint64_t)(local_268)), a3);
        } else {
            sub_143bb9650(((struct s_1400f25f0_32 *)(local_280)), v3, v2);
            sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 0, ((struct s_140001550_33 *)(v6)));
            v9 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_268 = 16;
            if (v9 != 0) {
                v10 = (uint64_t)v9 << 4;
                if (v9 >= 17) {
                    *(uint32_u *)local_268 = v9;
                }
                memcpy(local_260, local_138, v10);
                *(uint32_u *)&local_268[4] = v9;
            }
            v11 = *(uint128_u *)local_280;
            *(uint64_u *)&local_260[272] = *(uint64_u *)&local_280[16];
            *(uint128_u *)&local_260[256] = v11;
            sub_1434165b0(((uint64_t)(a1)), a2, ((uint64_t)(local_268)), a3);
        }
    } else if (v3 != 0) {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            sub_143bb9650(((struct s_1400f25f0_32 *)(local_268)), v3, v2);
            *(uint64_u *)&local_260[16] = v5;
            sub_1434162b0(((uint64_t)(a1)), a2, ((uint64_t)(local_268)), a3);
        } else {
            sub_143bb9650(((struct s_1400f25f0_32 *)(local_280)), v3, v2);
            sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 0, ((struct s_140001550_33 *)(v6)));
            v12 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_268 = 16;
            if (v12 != 0) {
                v13 = (uint64_t)v12 << 4;
                if (v12 >= 17) {
                    *(uint32_u *)local_268 = v12;
                }
                memcpy(local_260, local_138, v13);
                *(uint32_u *)&local_268[4] = v12;
            }
            v14 = *(uint128_u *)local_280;
            *(uint64_u *)&local_260[272] = *(uint64_u *)&local_280[16];
            *(uint128_u *)&local_260[256] = v14;
            *(uint64_u *)&local_260[280] = v5;
            sub_143416130(((uint64_t)(a1)), a2, ((uint64_t)(local_268)), a3);
        }
    } else if (v4 != 0) {
        sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 0, ((struct s_140001550_33 *)(v6)));
        v15 = *(uint32_u *)&local_140[4];
        *(uint64_u *)local_268 = 16;
        if (v15 != 0) {
            v16 = (uint64_t)v15 << 4;
            if (v15 >= 17) {
                *(uint32_u *)local_268 = v15;
            }
            memcpy(local_260, local_138, v16);
            *(uint32_u *)&local_268[4] = v15;
        }
        *(uint64_u *)&local_260[256] = v5;
        sub_143416430(((uint64_t)(a1)), a2, ((uint64_t)(local_268)), a3);
    } else {
        *(uint64_u *)local_268 = v5;
        sub_14045e110(((uint64_t)(a1)), a2, ((uint64_t)(local_268)), a3);
    }
    return;
}

void sub_14045e110(uint64_t a1, struct s_14045e110_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_14045e110_32 *v1;
    uint64_t v2, v6, v8;
    uint32_t v3, v5, v7;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_14045e110_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = ((char *)((void *)v1)) + 176;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (v3 == 0) {
            *(uint64_u *)local_250 = v2;
            sub_14341cb50(a1, a2, a3, ((uint64_t)(local_250)), a4);
        } else {
            sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 1, ((struct s_140001550_33 *)(v4)));
            v5 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_250 = 16;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 4;
                if (v5 >= 17) {
                    *(uint32_u *)local_250 = v5;
                }
                memcpy(local_248, local_138, v6);
                *(uint32_u *)&local_250[4] = v5;
            }
            *(uint64_u *)&local_248[256] = v2;
            sub_14341cad0(a1, a2, a3, ((uint64_t)(local_250)), a4);
        }
    } else if (v3 != 0) {
        sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 1, ((struct s_140001550_33 *)(v4)));
        v7 = *(uint32_u *)&local_140[4];
        *(uint64_u *)local_250 = 16;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = (uint64_t)v7 << 4;
            if (v7 >= 17) {
                *(uint32_u *)local_250 = v7;
            }
            memcpy(local_248, local_138, v8);
            *(uint32_u *)&local_250[4] = v7;
        }
        sub_14341cbd0(a1, a2, a3, ((uint64_t)(local_250)), a4);
    } else {
        sub_14045e290(a1, a2, a3, ((uint64_t)(local_250)), a4);
    }
    return;
}

void sub_14045e290(uint64_t a1, struct s_14045e290_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_14341cc50(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_14045e310(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_14045e310(uint64_t a1, uint8_t a2, struct s_14045e310_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14045e310_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14045e310_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14045e3f0(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

struct s_14045e3c0_0 *sub_14045e3c0(struct s_14045e3c0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    v256_t v1;

    v1 = concat256_64(a8, concat192_64(a7, ((uint128_t)a6 << 64) | a5));
    a1->f0x0_64 = 0;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_64 = a3;
    a1->f0x18_64 = a4;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v1;
    return a1;
}

void sub_14045e3f0(void *a1, uint8_t a2, struct s_14031c8d0_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_1403d2d10(a1, a3);
    }
    sub_14031c8d0(a1, a3); return;
}
