#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/InteriorCover.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140408f90.h"
#include "americas/src/sub_story/game/task/ai_14040c350.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/task/ai_140b8b500.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_140c4cfe0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140f154c0.h"
#include "americas/src/sub_story/game/task/ai_140f2f640.h"
#include "americas/src/sub_story/game/task/ai_1411dd110.h"
#include "americas/src/sub_story/game/control/control_141218c40.h"
#include "americas/src/sub_story/game/task/ai_14139fe30.h"
#include "americas/src/sub_story/game/task/ai_141444640.h"
#include "americas/src/sub_story/game/task/ai_141444e50.h"
#include "americas/src/sub_story/game/task/ai_141444ff0.h"
#include "americas/src/sub_story/game/task/ai_1414f4cb0.h"
#include "americas/src/sub_story/game/task/ai_14167a620.h"
#include "americas/src/sub_story/game/task/ai_1416a2f10.h"
#include "americas/src/sub_story/game/task/ai_14172d6a0.h"
#include "americas/src/sub_story/game/task/ai_141ee5670.h"
#include "americas/src/sub_story/game/task/ai_1420225f0.h"
#include "americas/src/sub_story/game/task/ai_142022810.h"
#include "americas/src/sub_story/game/scene/scene_142971240.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/task/ai_143bd9d80.h"
#include "americas/src/sub_story/game/task/ai_14439d110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f94160.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/task/ai_145252a20.h"
#include "americas/src/sub_story/game/task/ai_1452dd820.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/task/ai_145b3c980.h"
#include "americas/src/sub_story/game/task/ai_145b3ca10.h"

void *sub_143411300(struct s_143411300_0 *a1)
{
    struct s_143411300_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_143411300_33 *v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_143411300_32 *)sub_1403fbe40(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    v2 = v1->f0x800_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149099b08));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) > 0x1ffff || (v6 = v3->f0x30_32, (v5 & v6) != v6)) {
            return NULL;
        }
        return (void *)(v4 * v3->f0x8_32 + v3->f0x0_64);
    }
    return NULL;
}

void sub_143411370(struct s_143411370_0 *a1, struct s_144ee5920_0 *a2, uint16_t a3)
{
    uint32_t v1, v3, v7, v8, v10, v12, v14, v27, v30;
    struct s_143411370_33 *v2, *v9, *v11, *v13;
    uint64_t v4, v15, v22;
    void *v5;
    struct s_143411370_32 *v6;
    struct s_143411370_34 *v16, *v21;
    uint8_t v17, v18, v19, v20, v23, v24, v25, v29, v31, v32, v33;
    bool v26;
    uint128_t v28;
    uint8_t local_48[16];
    uint128_t local_38;

    *(uint32_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_48)));
    v1 = a1->f0x30_32;
    if (v1 == 0x1ffff) {
        sub_1413a0250(a1, ((void *)(a1->f0x28_64)), 1);
        v2 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v2->f0x8_32;
        v4 = v2->f0x0_64;
        v5 = (void *)v2->f0x28_64;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v7 = v1 & 0x1ffff;
        v5 = (void *)v6->f0x28_64;
        v8 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v7 << 2));
        if ((v1 ^ v8) > 0x1ffff) {
            sub_1413a0250(a1, ((void *)(a1->f0x28_64)), 1);
            v9 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14ab7f648));
            v3 = v9->f0x8_32;
            v4 = v9->f0x0_64;
            v5 = (void *)v9->f0x28_64;
        } else {
            v10 = v6->f0x30_32;
            if ((v8 & v10) != v10) {
                sub_1413a0250(a1, ((void *)(a1->f0x28_64)), 1);
                v11 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14ab7f648));
                v3 = v11->f0x8_32;
                v4 = v11->f0x0_64;
                v5 = (void *)v11->f0x28_64;
            } else {
                v12 = v6->f0x8_32;
                v4 = v6->f0x0_64;
                if (v7 * v12 + v4 == (uint64_t)a2) {
                    v3 = v12;
                } else {
                    sub_1413a0250(a1, ((void *)(a1->f0x28_64)), 1);
                    v13 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14ab7f648));
                    v3 = v13->f0x8_32;
                    v4 = v13->f0x0_64;
                    v5 = (void *)v13->f0x28_64;
                }
            }
        }
    }
    v14 = (uint32_t)(((uint64_t)a2 - v4) / v3) & 0x1ffff;
    a1->f0x30_32 = (*(uint32_u *)(((char *)(v5)) + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    a1->f0x44_16 = a3;
    v15 = sub_1453b78a0(a2, 0, 64);
    a1->f0x46_8 = (a1->f0x46_8 & 0xfb) | ((uint8_t)v15 << 2);
    v16 = (struct s_143411370_34 *)sub_144f1b9b0(a3);
    if (v16 == NULL) {
        sub_144f92060(((uint64_t)(a2)), ((struct s_1401a1ca0_37 *)(&local_38)));
        *(uint128_t *)a1 = local_38;
        v17 = a1->f0x46_8;
        a1->f0x3c_32 = 0x41480000;
        v18 = (v17 & 0x87) | 0x60;
        v19 = 0;
        v20 = 1;
        v21 = NULL;
    } else {
        v22 = VCALL(v16, 1)(v16, 0x13a07a5b);
        sub_144f92060(((uint64_t)(a2)), ((struct s_1401a1ca0_37 *)(&local_38)));
        *(uint128_t *)a1 = local_38;
        v23 = (a1->f0x46_8 & 0xf7) | (v16->f0x42_8 & 8);
        a1->f0x46_8 = v23;
        v24 = (v23 & 0xef) | ((uint8_t)(v16->f0x40_32 >> 14) & 0x10);
        v25 = v24;
        a1->f0x46_8 = v24;
        v26 = (uint8_t)v22 == 0;
        if (v26) {
            v27 = 0x41480000;
            v21 = NULL;
        } else {
            ((void (*)(FD_ANYARGS))sub_14439d110)(v16, a2,   &v28);
            v27 = v28;
            v25 = a1->f0x46_8;
            v21 = v16;
        }
        a1->f0x3c_32 = v27;
        v29 = ((v25 & 0xdf) | ((uint8_t)(v16->f0x34_32 >> 18) & 0x20)) ^ 0x20;
        a1->f0x46_8 = v29;
        v30 = v16->f0x40_32;
        v31 = ((v29 & 0xbf) | ((uint8_t)(v30 >> 14) & 0x40)) ^ 0x40;
        v18 = v31;
        a1->f0x46_8 = v31;
        if (v26) {
            v19 = 0;
            v20 = 1;
        } else {
            v19 = v21->f0xdc_8 << 7;
            v20 = 0;
        }
    }
    a1->f0x46_8 = (v18 & 0x7f) | v19;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x3f80000000000000;
    a1->f0x34_64 = 0xbf800000bf800000;
    v32 = (a1->f0x47_8 & 0xfc) | (v19 >> 7);
    a1->f0x47_8 = v32;
    if (v20 == 0) {
        v33 = v21->f0xe0_8 << 2;
    } else {
        v33 = 0;
    }
    a1->f0x47_8 = (v32 & 0xf9) | v33;
    while (*(uint32_u *)local_48 != 0) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_48)));
    }
    return;
}

void sub_1434115b0(struct s_1434115b0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    float v5;

    v1 = *(uint128_t *)a1;
    v2 = v_fsub32x4(*(uint128_t *)a3, v1);
    v3 = a1->f0x10_64;
    v4 = v_fmul32x4(v2, v_shuffle32x4(v3, v3, 1, 0, 6, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v4) > as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3))), 0)) {
        v5 = -1.2217305f - as_f32((uint32_t)as_u128(acosf(a1->f0x34_32)));
    } else {
        v5 = as_f32((uint32_t)as_u128(acosf(a1->f0x38_32))) + 1.2217305f;
    }
    v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
    v11 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)&a1->f0x10_64);
    v12 = (uint128_t)as_u32(v5 * 0.63661975f);
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
    v16 = v_sitof32x4(v15);
    v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0)));
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
    v20 = v15 & u128(0x100000001, 0x100000001);
    v21 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v_select32x4(v_eq32x4(v20, 0), v19, v21);
    v23 = v_select32x4(v_sub32x4(0, v20), v19, v21);
    v24 = v_fmul32x4(v11, v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v25 = v_fmul32x4(v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), v11);
    v26 = v_shuffle32x4(v24, v24, 1, 0, 7, 7);
    v27 = v_fadd32x4(v25, v26);
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v26, v25), v27, 0, 4, 1, 5), v_shuffle32x4(v11, v27, 2, 1, 5, 7), 2, 1, 4, 6), v1);
    return;
}

struct class_14659e650 *class_1465f67f8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cee230));
}

void sub_143411820(void)
{
    struct s_14591efb0_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9d8));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_14875f9d8 = 0;
    return;
}

int8_t sub_143411860(void)
{
    sub_145b3c980();
    return 1;
}

void sub_143411870(void)
{
    struct s_14591efb0_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9e0));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_14875f9e0 = 0;
    return;
}

int8_t sub_1434118b0(void)
{
    sub_145b3ca10();
    return 1;
}

void sub_1434118c0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = *(uint128_t *)a1;
    v2 = v_fsub32x4(*(uint128_t *)a2, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_shuffle32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))), v2), 0, 0, 1, 6, 3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (as_f32((uint32_t)v8) > 0.01f) {
        v5 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(rsqrtps(v8), v5);
    }
    v9 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v1), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    *(uint128_t *)a3 = v_shuffle32x4(v9, v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), 0, 1, 2, 7);
    return;
}

uint64_t class_14640a830__vf8(uint64_t a1, void *a2, void *a3)
{
    if ((uint8_t)sub_1403e5c10(((struct s_1400016d0_33 *)(*(uint64_u *)a2))) == 0) {
        return 0;
    }
    return VCALL(a3, 0)(a3);
}

struct class_14640aa30 *class_14640aa30::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14640aa30_vtbl *)((void *)&g_14640aa30));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 44)));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

int32_t class_1464022f0__vf2(uint64_t a1, struct s_1403f9ed0_0 *a2)
{
    return sub_1403f9ed0(a2);
}

uint64_t class_1464022f0__vf10(void)
{
    return (uint64_t)"TakeVehicle";
}

int32_t sub_1434119f0(struct s_1434119f0_0 *a1, struct s_1434119f0_1 *a2)
{
    bool v1;
    float v2, v3;

    v1 = a1->f0x8_32 != 0;
    if ((a2->f0x8_32 == 0) ^ v1) {
        v2 = *(float_u *)(a1->f0x0_64 + 36);
        v3 = *(float_u *)(a2->f0x0_64 + 36);
        return !(v3 > v2) ? (int32_t)-(int32_t)(v2 != v3) : 1;
    }
    return (uint32_t)-(int32_t)v1 | 1;
}

int8_t sub_143411a40(void *a1, struct s_143411a40_1 *a2)
{
    struct s_143411a40_32 *v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11;
    uint32_t v3;
    float v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_143411a40_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v3 = v1->f0x118_32;
    v2 = *(uint128_t *)a1;
    if (v3 == 0xaa8e730d) {
        v4 = 4.1f;
    } else if (v3 == 0x6c2bb75f) {
        v4 = 6.1f;
    } else {
        if (__builtin_expect(!!(v3 != 0x5f677ec0), 0)) {
            return 0;
        }
        v4 = 3.8f;
    }
    local_58 = v2;
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fsub32x4(local_38, local_48), v5), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9)), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v4) {
        return 1;
    }
    return 0;
}

uint64_t class_14640a890__vf8(uint64_t a1, uint64_t a2, void *a3)
{
    return VCALL(a3, 3)(a3, a2, a3);
}

struct class_146402350 *class_146402350::ctor()
{
    struct class_146402350 *self = this;
    uint128_t xmm7;
    uint128_t v1, v5, v11, v17, v23, v29, v36, v42;
    int32_t v2, v8, v14, v20, v26, v32, v39;
    uint64_t v3, v6, v7, v9, v12, v13, v15, v18, v19, v21, v24, v25, v27, v30, v31, v34, v37, v38, v40,
        v43, v44;
    uint32_t v4, v10, v16, v22, v28, v33, v35, v41;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = v_eq32x4(xmm7, xmm7);
    self->f0xd_64 = 0;
    self->f0x8_64 = 0;
    self->f0x20_64 = 15;
    self->f0x738_32 = 0;
    self->f0x7b8_32 = 0;
    self->f0x7c0_64 = 0;
    self->f0x7d0_64 = 0;
    self->f0x7e0_32 = 0x3f800000;
    self->f0x800_64 = 0;
    self->f0x810_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2024) = 0;
    self->f0x7f5_64 = 0;
    self->f0x820_32 = 0x3f800000;
    self->f0x840_64 = 0;
    self->f0x850_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2088) = 0;
    self->f0x835_64 = 0;
    self->f0x860_32 = 0x3f800000;
    self->f0x880_64 = 0;
    self->f0x890_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2152) = 0;
    self->f0x8a0_32 = 0x3f800000;
    self->f0x875_64 = 0;
    self->f0x8c0_64 = 0;
    self->f0x8d0_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2216) = 0;
    self->f0x8b5_64 = 0;
    self->f0x8e0_32 = 0x3f800000;
    self->f0x900_64 = 0;
    self->f0x910_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2280) = 0;
    self->f0x8f5_64 = 0;
    self->f0x920_32 = 0x3f800000;
    self->f0x940_64 = 0;
    self->f0x950_64 = 0;
    self->f0x935_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2344) = 0;
    self->f0x960_32 = 0x3f800000;
    self->f0x980_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2408) = 0;
    self->f0x975_64 = 0;
    self->f0x988_64 = 0x3f800000;
    self->f0x990_32 = 0xff7fffff;
    self->f0x994_16 = 0;
    self->f0x996_8 = 0;
    self->vt = ((struct class_146402350_vtbl *)((void *)&g_146402350));
    self->f0x9a0_64 = (uint64_t)&g_14640aac0;
    *(uint128_u *)(((char *)((void *)self)) + 2472) = 0;
    self->f0x9b8_64 = 0;
    self->f0x9c0_64 = 0x1ffffffff;
    self->f0x9c8_32 = 0;
    self->f0x9cc_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2520) = 0;
    self->f0x9e8_64 = 0;
    self->f0x9f0_64 = 0x1ffffffff;
    self->f0x9f8_32 = 0;
    self->f0x9fc_8 = 0;
    self->f0xa18_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2568) = 0;
    self->f0xa20_64 = 0x1ffffffff;
    self->f0xa28_32 = 0;
    self->f0xa2c_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2616) = v1;
    self->f0xa48_64 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 2640) = 0x100000000;
    *(uint64_u *)(((char *)((void *)self)) + 2648) = 0x300000002;
    self->f0xa60_64 = (uint64_t)&g_14640aa30;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)self)) + 2664)));
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)self)) + 2700)));
    *(uint128_t *)(((char *)((void *)self)) + 2736) = v1;
    self->f0xac0_64 = 0x100000000;
    self->f0xac8_32 = 2;
    local_70 = (uint64_t)sub_143412390;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v2 = self->f0x980_32;
    if (v2 != 7) {
        self->f0x980_32 = v2 + 1;
        v3 = (uint64_t)&self->f0x7c0_64 + ((int64_t)v2 << 6);
        *(v256_u *)v3 = *(v256_u *)local_68;
        *(uint32_u *)(v3 + 32) = 0x3f800000;
        *(uint128_u *)(v3 + 40) = 0;
        *(uint64_u *)(v3 + 53) = 0;
        v4 = self->f0x980_32;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = (uint64_t)v4 << 6;
            v5 = 0;
            v7 = 0;
            do {
                v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) + *(float_u *)(((char *)((void *)self)) + v7 + 2016)), 0, 32);
                v7 = v7 + 64;
            } while (v6 != v7);
        }
        self->f0x988_32 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v5)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_70 = (uint64_t)sub_1434123c0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v8 = self->f0x980_32;
    if (v8 != 7) {
        self->f0x980_32 = v8 + 1;
        v9 = (uint64_t)&self->f0x7c0_64 + ((int64_t)v8 << 6);
        *(v256_u *)v9 = *(v256_u *)local_68;
        *(uint32_u *)(v9 + 32) = 0x3f800000;
        *(uint128_u *)(v9 + 40) = 0;
        *(uint64_u *)(v9 + 53) = 0;
        v10 = self->f0x980_32;
        if (v10 == 0) {
            v11 = 0;
        } else {
            v12 = (uint64_t)v10 << 6;
            v11 = 0;
            v13 = 0;
            do {
                v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + *(float_u *)(((char *)((void *)self)) + v13 + 2016)), 0, 32);
                v13 = v13 + 64;
            } while (v12 != v13);
        }
        self->f0x988_32 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v11)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_70 = (uint64_t)sub_1434123f0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v14 = self->f0x980_32;
    if (v14 != 7) {
        self->f0x980_32 = v14 + 1;
        v15 = (uint64_t)&self->f0x7c0_64 + ((int64_t)v14 << 6);
        *(v256_u *)v15 = *(v256_u *)local_68;
        *(uint32_u *)(v15 + 32) = 0x3f800000;
        *(uint128_u *)(v15 + 40) = 0;
        *(uint64_u *)(v15 + 53) = 0;
        v16 = self->f0x980_32;
        if (v16 == 0) {
            v17 = 0;
        } else {
            v18 = (uint64_t)v16 << 6;
            v17 = 0;
            v19 = 0;
            do {
                v17 = insert128(v17, as_u32(as_f32((uint32_t)v17) + *(float_u *)(((char *)((void *)self)) + v19 + 2016)), 0, 32);
                v19 = v19 + 64;
            } while (v18 != v19);
        }
        self->f0x988_32 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v17)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_70 = (uint64_t)sub_143412430;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v20 = self->f0x980_32;
    if (v20 != 7) {
        self->f0x980_32 = v20 + 1;
        v21 = (uint64_t)&self->f0x7c0_64 + ((int64_t)v20 << 6);
        *(v256_u *)v21 = *(v256_u *)local_68;
        *(uint32_u *)(v21 + 32) = 0;
        *(uint128_u *)(v21 + 40) = 0;
        *(uint64_u *)(v21 + 53) = 0;
        v22 = self->f0x980_32;
        if (v22 == 0) {
            v23 = 0;
        } else {
            v24 = (uint64_t)v22 << 6;
            v23 = 0;
            v25 = 0;
            do {
                v23 = insert128(v23, as_u32(as_f32((uint32_t)v23) + *(float_u *)(((char *)((void *)self)) + v25 + 2016)), 0, 32);
                v25 = v25 + 64;
            } while (v24 != v25);
        }
        self->f0x988_32 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v23)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_70 = (uint64_t)sub_143412470;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v26 = self->f0x980_32;
    if (v26 != 7) {
        self->f0x980_32 = v26 + 1;
        v27 = (uint64_t)&self->f0x7c0_64 + ((int64_t)v26 << 6);
        *(v256_u *)v27 = *(v256_u *)local_68;
        *(uint32_u *)(v27 + 32) = 0;
        *(ptr_u *)(v27 + 40) = ((char *)((void *)self)) + 2464;
        *(uint64_u *)(v27 + 48) = 0;
        *(uint32_u *)(v27 + 56) = 0;
        *(uint8_t *)(v27 + 60) = 0;
        v28 = self->f0x980_32;
        if (v28 == 0) {
            v29 = 0;
        } else {
            v30 = (uint64_t)v28 << 6;
            v29 = 0;
            v31 = 0;
            do {
                v29 = insert128(v29, as_u32(as_f32((uint32_t)v29) + *(float_u *)(((char *)((void *)self)) + v31 + 2016)), 0, 32);
                v31 = v31 + 64;
            } while (v30 != v31);
        }
        self->f0x988_32 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v29)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_70 = (uint64_t)sub_1434124a0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v32 = self->f0x980_32;
    if (v32 == 7) {
        v33 = 0;
    } else {
        v34 = (uint64_t)&self->f0x7c0_64 + ((int64_t)v32 << 6);
        self->f0x980_32 = v32 + 1;
        *(v256_u *)v34 = *(v256_u *)local_68;
        *(uint32_u *)(v34 + 32) = 0x40400000;
        *(ptr_u *)(v34 + 40) = ((char *)((void *)self)) + 2656;
        *(uint64_u *)(v34 + 48) = 0;
        *(uint32_u *)(v34 + 56) = 0;
        *(uint8_t *)(v34 + 60) = 0;
        v35 = self->f0x980_32;
        if (v35 == 0) {
            v36 = 0;
        } else {
            v37 = (uint64_t)v35 << 6;
            v36 = 0;
            v38 = 0;
            do {
                v36 = insert128(v36, as_u32(as_f32((uint32_t)v36) + *(float_u *)(((char *)((void *)self)) + v38 + 2016)), 0, 32);
                v38 = v38 + 64;
            } while (v37 != v38);
        }
        self->f0x988_32 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v36)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = (uint32_t)1 << ((uint8_t)v32 & 0x1f);
    }
    local_70 = (uint64_t)sub_1434124e0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v39 = self->f0x980_32;
    if (v39 == 7) {
        return self;
    }
    self->f0x980_32 = v39 + 1;
    v40 = (uint64_t)&self->f0x7c0_64 + ((int64_t)v39 << 6);
    *(v256_u *)v40 = *(v256_u *)local_68;
    *(uint32_u *)(v40 + 32) = 0x3f800000;
    *(uint128_u *)(v40 + 40) = 0;
    *(uint32_u *)(v40 + 56) = v33;
    *(uint8_t *)(v40 + 60) = 0;
    v41 = self->f0x980_32;
    if (v41 == 0) {
        v42 = 0;
    } else {
        v43 = (uint64_t)v41 << 6;
        v42 = 0;
        v44 = 0;
        do {
            v42 = insert128(v42, as_u32(as_f32((uint32_t)v42) + *(float_u *)(((char *)((void *)self)) + v44 + 2016)), 0, 32);
            v44 = v44 + 64;
        } while (v43 != v44);
    }
    self->f0x988_32 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v42)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return self;
}

int32_t sub_143412390(uint64_t a1, struct s_143412390_1 *a2, void *a3)
{
    uint32_t v1;

    if ((a2->f0x114_8 & 2) != 0) {
        if ((*(uint8_t *)(a2->f0x128_64 + 92) & 0x10) == 0) {
            v1 = 0;
            *(uint32_u *)a3 = v1;
            return 2;
        }
    }
    v1 = 0x3f800000;
    *(uint32_u *)a3 = v1;
    return 2;
}

int32_t sub_1434123c0(uint64_t a1, struct s_1434123c0_1 *a2, void *a3)
{
    uint32_t v1;

    if ((a2->f0x114_8 & 1) != 0) {
        if ((*(uint8_t *)(a2->f0x128_64 + 92) & 8) == 0) {
            v1 = 0;
            *(uint32_u *)a3 = v1;
            return 2;
        }
    }
    v1 = 0x3f800000;
    *(uint32_u *)a3 = v1;
    return 2;
}

int32_t sub_1434123f0(void *a1, struct s_1434123f0_1 *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(a2->f0x128_64 + 16);
    *(uint32_u *)a3 = (uint32_t)sub_1403fa7e0(a1, a2, &local_18);
    return 2;
}

int32_t sub_143412430(uint64_t a1, struct s_143412430_1 *a2)
{
    struct s_143412430_32 *v1;
    uint32_t v2;
    uint128_t v3;

    v1 = (struct s_143412430_32 *)a2->f0x128_64;
    if ((v1->f0x5c_8 & 2) != 0) {
        v2 = 2;
    } else {
        v3 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 16), *(uint128_u *)(((char *)((void *)a2)) + 80)), (uint128_t)a2->f0xb0_64);
        v2 = (uint32_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 0.0f) + 1;
    }
    return v2;
}

int32_t sub_143412470(uint64_t a1, struct s_143412470_1 *a2)
{
    if (__builtin_expect(!!((*(uint8_t *)(a2->f0x128_64 + 92) & 1) == 0), 0)) {
        return sub_1403be810(((struct s_1400cb5a0_34 *)(a2->f0x120_64)), a2, 0);
    }
    return 2;
}

int32_t sub_1434124a0(uint64_t a1, struct s_1434124a0_1 *a2, void *a3)
{
    uint64_t v1;

    if ((*(uint8_t *)(a2->f0x128_64 + 92) & 4) != 0) {
        v1 = 2;
    } else {
        v1 = sub_1411dd110(((struct s_1403fb050_0 *)(a2->f0x120_64)), a2, a3, 0, 1, 0);
    }
    return v1;
}

int32_t sub_1434124e0(uint64_t a1, struct s_1434124e0_1 *a2, void *a3)
{
    struct s_1434124e0_32 *v1;
    float v2, v3, v4;

    v1 = (struct s_1434124e0_32 *)a2->f0x128_64;
    v2 = v1->f0x58_f32;
    if (!(v2 > 0.0f)) {
        v3 = 0.0f;
    } else {
        v4 = v1->f0x34_f32;
        if (!(v4 > 0.0f)) {
            v3 = 0.0f;
        } else {
            v3 = f32_min_x86(1.0f, v2 / v4);
        }
    }
    *(float_u *)a3 = v3;
    return 2;
}

struct class_14640aac0 *class_14640aac0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14640aac0_vtbl *)((void *)&g_14640aac0));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 104)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 56)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

struct class_146402350 *class_146402350::vf0(uint32_t a2)
{
    uint32_t v1, v5, v7, v8, v9, v11;
    void *v2;
    uint64_t v3, v6, v10, v12;
    struct s_143412570_32 *v4;
    bool v13;

    this->vt = ((struct class_146402350_vtbl *)((void *)&g_146402350));
    this->f0xa60_64 = (uint64_t)&g_14640aa30;
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 2700)));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 2664)));
    this->f0x9a0_64 = (uint64_t)&g_14640aac0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2568)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2520)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2472)));
    this->vt = ((struct class_146402350_vtbl *)((void *)&g_14640aa60));
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
    }
    this->f0x20_64 = 15;
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9e0));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x20_64;
    v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
    v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v11 = v8 & 0x7f000000;
    v10 = v8 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v6 & 0xffffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v6 == v12;
        if (v6 != v12) {
            v6 = v13 ? v6 : v12;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, this);
    }
    return this;
}

int8_t class_146402350__vf2(uint64_t a1, void *a2)
{
    return sub_1403f92b0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
}

uint64_t class_146402350__vf3(void)
{
    return (uint64_t)&g_14875fb08;
}

uint64_t class_146402350::vf4(struct s_1403c0420_0 *a2)
{
    return sub_143413240(this, a2);
}

void class_14640aa60::vf5(void *a2)
{
    struct class_14640aa60 *self = this;
    uint32_t v1, v2, v3, v8, v10, v13, v23, v24, v31, v35, v38, v40, v41, v49, v53, v59, v64, v78, v80,
        v90, v94;
    void *v4, *v5, *v9, *v11, *v12, *v15, *v17, *v18, *v21, *v22, *v29, *v30, *v33, *v34, *v37, *v39,
        *v43, *v47, *v56, *v61, *v62, *v63, *v67, *v68, *v69, *v72, *v73, *v75, *v77, *v82, *v85, *v86,
        *v87, *v89, *v93, *v97;
    int32_t v6, v16, v19, v70;
    uint64_t v7, v25, v26, v28, v32, v36, v44, v45, v51, v60, v65, v66, v74, v79, v81, v84, v91, v92,
        v95, v96, v98, v100;
    int64_t v14, v20;
    float v27, v50, v52, v54, v55, v57, v58, v71;
    struct s_143412710_33 *v42;
    bool v46, v101;
    struct s_143412710_34 *v48;
    struct s_143412710_41 *v76;
    struct s_143412710_42 *v83;
    struct s_143412710_37 *v88;
    uint8_t v99;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_bc[28];
    uint8_t local_a0[40];

    v1 = self->f0x24_32;
    if (v1 == 0) {
        if (self->f0x7b8_32 == 0) {
            sub_1403fcd10(((struct class_146402540 *)(self))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(self)), self->f0x990_32); return;
    }
    v2 = self->f0x980_32;
    if (v2 == 0) {
        if (self->f0x7b8_32 == 0) {
            sub_1403fcd10(((struct class_146402540 *)(self))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(self)), self->f0x990_32); return;
    }
    *(ptr_u *)&local_a0[16] = a2;
    v3 = (uint8_t)v2 > 31 ? 0xffffffff : shl32(1, (uint8_t)v2) - 1;
    if (self->f0x994_8 != 1) {
        v4 = ((char *)((void *)self)) + 1488;
        self->f0x994_8 = 1;
        self->f0x738_32 = 0;
        v5 = ((char *)((void *)self)) + 48;
        v6 = 0;
        v7 = v1;
        do {
            if (*(uint32_u *)(((char *)(v5)) + 44) == 0 && *(uint32_u *)(((char *)(v5)) + 40) != v3) {
                v8 = v6 + 1;
                self->f0x738_32 = v8;
                v9 = ((char *)(v4)) + (int64_t)v6 * 24;
                *(ptr_u *)v9 = v5;
                *(uint64_u *)(((char *)(v9)) + 8) = 0;
                *(uint16_u *)(((char *)(v9)) + 16) = 1;
                v6 = v8;
            }
            v5 = ((char *)(v5)) + 96;
            v7 = v7 - 1;
        } while (v7 != 0);
        self->f0x995_8 = 1;
    } else {
        v10 = self->f0x738_32;
        if (v10 != 0) {
            v11 = ((char *)((void *)self)) + 1488;
            v12 = ((char *)((void *)self)) + 1512;
            v13 = 0;
            v14 = v10;
            do {
                v15 = ((char *)(v11)) + (uint64_t)v13 * 24;
                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v15)) + 17) != 1), 0)) {
                    *(uint8_t *)(((char *)(v15)) + 16) = 1;
                    *(uint32_u *)(((char *)(v15)) + 12) = *(uint32_u *)(*(uint64_u *)v15 + 40);
                    v13 = v13 + 1;
                } else if (self->f0x996_8 != 1 || self->f0x995_8 != 0) {
                    v16 = (uint32_t)v14 - 1;
                    self->f0x738_32 = v16;
                    v17 = ((char *)(v11)) + (int64_t)v16 * 24;
                    v18 = ((char *)(v11)) + (int64_t)(int32_t)v13 * 24;
                    *(uint64_u *)(((char *)(v18)) + 16) = *(uint64_u *)(((char *)(v17)) + 16);
                    *(uint128_u *)v18 = *(uint128_u *)v17;
                    v14 = self->f0x738_32;
                } else {
                    v19 = (uint32_t)v14 - 1;
                    if (__builtin_expect(!!((int32_t)v13 >= v19), 1)) {
                        v14 = (uint32_t)v19;
                    } else {
                        v20 = (int32_t)v13;
                        v21 = ((char *)(v12)) + v20 * 24;
                        do {
                            v20 = v20 + 1;
                            *(uint64_u *)(((char *)(v21)) - 8) = *(uint64_u *)(((char *)(v21)) + 16);
                            *(uint128_u *)(((char *)(v21)) - 24) = *(uint128_u *)v21;
                            v14 = (int64_t)(int32_t)self->f0x738_32 - 1;
                            v21 = ((char *)(v21)) + 24;
                        } while (v20 < v14);
                    }
                    self->f0x738_32 = v14;
                }
            } while (v13 < (uint32_t)v14);
        }
    }
    v22 = ((char *)((void *)self)) + 1488;
    *(ptr_u *)&local_a0[24] = ((char *)((void *)self)) + 1984;
    local_d8 = (uint64_t)self + 48;
    *(uint32_u *)&local_bc[16] = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
    *(ptr_u *)&local_a0[32] = ((char *)((void *)self)) + 2040;
    *(uint64_u *)&local_bc[20] = 0;
    local_c8 = (uint64_t)v22;
    local_e0 = (uint64_t)self;
    *(uint32_u *)&local_bc[12] = v3;
    v23 = v3;
    for (;;) {
        if (self->f0x996_8 == 1 && self->f0x995_8 == 1) {
            qsort(v22, (int64_t)(int32_t)self->f0x738_32, 24, sub_1434119f0);
            v22 = (void *)local_c8;
        }
        self->f0x995_8 = 0;
        v24 = self->f0x738_32;
        if (v24 != 0) {
            *(uint64_u *)&local_bc[20] = (uint32_t)*(uint64_u *)&local_bc[20] + 1;
            v25 = local_d8;
            local_d0 = v24;
            v26 = 0;
            v27 = -1000000.0f;
            v28 = v24;
            do {
                v29 = ((char *)(v22)) + v26 * 24;
                v30 = ((char *)(v29)) + 16;
                if (*(uint8_t *)v30 != 1) goto continue_b40;
                v31 = ((int64_t)(*(uint64_u *)v29 - v25) >> 5) * -6148914691236517205;
                v32 = v31;
                v33 = (void *)(v25 + v32 * 96);
                v34 = ((char *)(v33)) + 36;
                if (v27 > *(float_u *)v34) goto continue_b40;
                v35 = *(uint32_u *)(((char *)(v29)) + 12);
                v36 = 0;
                v37 = *(ptr_u *)&local_a0[32];
                v38 = *(uint64_u *)&local_bc[20];
                do {
                    if ((v35 >> ((uint32_t)v36 & 0x1f)) & 1) goto continue_b37;
                    v39 = ((char *)(v33)) + 40;
                    v40 = *(uint32_u *)v39;
                    if ((~v40 & *(uint32_u *)v37) != 0) goto continue_b37;
                    if (v38 <= 1) {
                        v41 = (uint32_t)1 << ((uint8_t)v36 & 0x1f);
                        if (__builtin_expect(!!((v40 & v41) != 0), 1)) {
                            v38 = 0;
                            goto continue_b37;
                        }
                        v42 = (struct s_143412710_33 *)(*(uint64_u *)&local_a0[24] + ((uint64_t)(uint32_t)v36 << 6));
                        v43 = (void *)v42->f0x28_64;
                        if (v43 == NULL) {
                            v44 = 0;
                            v45 = 0;
                        } else {
                            *(uint32_u *)local_a0 = v31;
                            *(uint32_u *)&local_a0[4] = v36;
                            *(ptr_u *)&local_bc[4] = v42;
                            v45 = VCALL(v43, 1)(v43, local_a0, 0, v42);
                            v46 = v45 != 0;
                            v44 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)v46;
                            if (v46) {
                                v42 = ((struct s_143412710_33 *)(*(ptr_u *)&local_bc[4]));
                            } else {
                                v42 = ((struct s_143412710_33 *)(*(ptr_u *)&local_bc[4]));
                                if (v42->f0x28_64 != 0) {
                                    v22 = (void *)local_c8;
                                    v47 = ((char *)(v29)) + 8;
                                    *(uint32_u *)v47 = *(uint32_u *)v47 & ~v41;
                                    v28 = local_d0;
                                    v25 = local_d8;
                                    goto continue_b40;
                                }
                            }
                        }
                        *(uint64_u *)&local_a0[8] = v44;
                        *(uint64_u *)&local_bc[4] = (uint64_t)1 << ((uint8_t)v31 & 0x3f);
                        v48 = ((struct s_141444690_34 *)(*(ptr_u *)&local_a0[16]));
                        v48->f0x120_64 = v45;
                        v48->f0x128_64 = (uint64_t)v33;
                        *(uint32_u *)local_bc = 0x3f800000;
                        v49 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v42->f0x18_64))(v42, v48, local_bc);
                        if ((v49 & 0xfffffffe) == 2) {
                            v50 = v42->f0x20_f32;
                            v51 = *(uint64_u *)&local_bc[4];
                            v52 = v50 * *(float_u *)local_bc;
                            *(float_u *)local_bc = v52;
                            v53 = *(uint32_u *)v39 | v41;
                            *(uint32_u *)v39 = v53;
                            v42->f0x30_64 = v42->f0x30_64 | v51;
                            if (v50 != 0.0f) {
                                v22 = (void *)local_c8;
                                v28 = local_d0;
                                v54 = *(float_u *)(local_e0 + 2440);
                                v55 = v54 * v52;
                                v56 = ((char *)(v33)) + 32;
                                v57 = *(float_u *)v34;
                                *(float_u *)v56 = v55 + *(float_u *)v56;
                                v58 = v57 + f32_fma(-v54, v50, v55);
                                *(float_u *)v34 = v58;
                                if (v49 == 3 && v58 > v27) {
                                    *(uint8_t *)(local_e0 + 2453) = 1;
                                    v27 = v58;
                                }
                                if (v53 != *(uint32_u *)&local_bc[12]) {
                                    if (*(float_u *)(local_e0 + 2448) > v58) {
                                        v59 = *(uint32_u *)&local_bc[16];
                                        goto L_b58;
                                    }
                                }
                                v60 = local_e0 + 2453;
                                if (*(uint8_t *)v60 == 0) {
                                    *(uint8_t *)v60 = f32_lessgreater(v57, v58) | f32_unordered(v57, v58);
                                }
                            } else {
                                v22 = (void *)local_c8;
                            }
                            v28 = local_d0;
                            if (v53 != *(uint32_u *)&local_bc[12]) {
                                v61 = (void *)v42->f0x28_64;
                                if (__builtin_expect(!!(v61 == NULL), 0)) {
                                    v25 = local_d8;
                                    v62 = ((char *)(v29)) + 8;
                                    *(uint32_u *)v62 = *(uint32_u *)v62 & ~v41;
                                    goto continue_b40;
                                }
                                VCALL(v61, 2)(v61, v32, v28);
                                v28 = local_d0;
                                v22 = (void *)local_c8;
                                v25 = local_d8;
                                v63 = ((char *)(v29)) + 8;
                                *(uint32_u *)v63 = *(uint32_u *)v63 & ~v41;
                                goto continue_b40;
                            }
                            v64 = *(uint32_u *)(local_e0 + 2432);
                            if (v64 != 0) {
                                v65 = (uint64_t)v64 << 6;
                                v66 = 0;
                                do {
                                    v67 = *(ptr_u *)(local_e0 + v66 + 2024);
                                    if (__builtin_expect(!!(v67 != NULL), 1)) {
                                        VCALL(v67, 2)(v67, v32, v28);
                                        v28 = local_d0;
                                        v22 = (void *)local_c8;
                                    }
                                    v66 = v66 + 64;
                                } while (v65 != v66);
                            }
                            v68 = (void *)local_e0;
                            v69 = ((char *)(v68)) + 1976;
                            v70 = *(uint32_u *)v69;
                            *(uint32_u *)v69 = v70 + 1;
                            v71 = *(float_u *)(((char *)(v33)) + 32);
                            v72 = ((char *)(v68)) + 2448;
                            if (!(v71 > *(float_u *)v72)) {
                                v25 = local_d8;
                                *(ptr_u *)(((char *)(v68)) + ((int64_t)v70 << 3) + 1856) = v33;
                                goto L_b64;
                            }
                            v73 = ((char *)(v68)) + 1856;
                            *(uint64_u *)(((char *)(v68)) + ((int64_t)v70 << 3) + 1856) = *(uint64_u *)v73;
                            v25 = local_d8;
                            *(ptr_u *)v73 = v33;
                            *(float_u *)v72 = v71;
                            v74 = 0;
                            do {
                                if (v74 == v26) goto continue_b87;
                                v75 = ((char *)(v22)) + v74 * 24;
                                if (*(uint8_t *)(((char *)(v75)) + 17) != 0) goto continue_b87;
                                v76 = ((struct s_1405d1f50_32 *)(*(ptr_u *)v75));
                                if (!(*(float_u *)(local_e0 + 2448) > v76->f0x24_f32)) {
                                    v25 = local_d8;
                                    goto continue_b87;
                                }
                                *(ptr_u *)&local_bc[4] = v75;
                                v77 = (void *)local_e0;
                                v76->f0x2c_32 = v76->f0x2c_32 | *(uint32_u *)&local_bc[16];
                                v78 = *(uint32_u *)(((char *)(v77)) + 2432);
                                if (v78 != 0) {
                                    v79 = (uint64_t)v78 << 6;
                                    v80 = (uint32_t)(((uint64_t)v76 - local_d8) >> 5) * 0xaaaaaaab;
                                    v81 = 0;
                                    do {
                                        v82 = *(ptr_u *)(local_e0 + v81 + 2024);
                                        if (v82 != NULL) {
                                            VCALL(v82, 2)(v82, v80, v28);
                                            v28 = local_d0;
                                            v22 = (void *)local_c8;
                                        }
                                        v81 = v81 + 64;
                                    } while (v79 != v81);
                                }
                                v83 = ((struct s_140ac4660_32 *)(*(ptr_u *)&local_bc[4]));
                                v25 = local_d8;
                                v83->f0x10_16 = 256;
                                v83->f0x8_32 = 0;
                            continue_b87:
                                v74 = v74 + 1;
                            } while (v74 != v28);
                            goto L_b64;
                        }
                        v84 = *(uint64_u *)&local_bc[4];
                        if (v49 != 1) {
                            v22 = (void *)local_c8;
                            v28 = local_d0;
                            if (*(uint8_t *)&local_a0[8] == 0) {
                                v25 = local_d8;
                                v85 = ((char *)(v29)) + 8;
                                *(uint32_u *)v85 = *(uint32_u *)v85 & ~v41;
                                goto continue_b40;
                            }
                            v86 = ((char *)(v29)) + 8;
                            *(uint32_u *)v86 = *(uint32_u *)v86 | v41;
                            v25 = local_d8;
                            goto continue_b40;
                        }
                        *(uint32_u *)local_bc = 0;
                        *(uint32_u *)v39 = *(uint32_u *)v39 | v41;
                        v42->f0x30_64 = v42->f0x30_64 | v84;
                        v22 = (void *)local_c8;
                        v28 = local_d0;
                        v87 = ((char *)(v29)) + 8;
                        *(uint32_u *)v87 = *(uint32_u *)v87 & ~v41;
                        v59 = v41;
                    L_b58:
                        v88 = (struct s_143412710_37 *)local_e0;
                        v89 = ((char *)(v33)) + 44;
                        *(uint32_u *)v89 = *(uint32_u *)v89 | v59;
                        v90 = v88->f0x980_32;
                        if (v90 == 0) {
                            v25 = local_d8;
                        } else {
                            v91 = (uint64_t)v90 << 6;
                            v92 = 0;
                            do {
                                v93 = *(ptr_u *)(local_e0 + v92 + 2024);
                                if (__builtin_expect(!!(v93 != NULL), 1)) {
                                    VCALL(v93, 2)(v93, v32, v28);
                                    v28 = local_d0;
                                    v22 = (void *)local_c8;
                                }
                                v92 = v92 + 64;
                            } while (v91 != v92);
                            v25 = local_d8;
                        }
                    L_b64:
                        *(uint16_u *)v30 = 256;
                        *(uint32_u *)(((char *)(v29)) + 8) = 0;
                        goto continue_b40;
                    }
                    v38 = v38 - 1;
                continue_b37:
                    v36 = v36 + 1;
                    v37 = ((char *)(v37)) + 64;
                } while (v2 != v36);
                *(uint8_t *)v30 = 0;
                v28 = local_d0;
                v25 = local_d8;
            continue_b40:
                v26 = v26 + 1;
            } while (v26 != v28);
            self = (struct class_14640aa60 *)local_e0;
            v23 = *(uint32_u *)&local_bc[12];
            v94 = self->f0x738_32;
            if (v94 != 0) {
                v95 = ((uint64_t)v94 << 3) + ((uint64_t)v94 << 4);
                v96 = 0;
                for (;;) {
                    if (*(uint8_t *)(((char *)((void *)self)) + v96 + 1504) == 1) goto continue_143412e42;
                    v96 = v96 + 24;
                    if (v95 == v96) break;
                }
            }
        }
    L_b98:
        v97 = ((char *)((void *)self)) + 92;
        v98 = (uint64_t)v1 - 1;
        do {
            v99 = (*(uint32_u *)(((char *)(v97)) - 4) == v23) | (*(uint32_u *)v97 != 0);
            v100 = v98 - 1;
            v101 = v98 != 0;
            if (v99 != 1) break;
            v97 = ((char *)(v97)) + 96;
            v98 = v100;
        } while (v101);
        if (v99 == 0) {
            return;
        }
        if (self->f0x7b8_32 == 0) {
            sub_1403fcd10(((struct class_146402540 *)(self))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(self)), self->f0x990_32); return;
    continue_143412e42:
        if (*(uint32_u *)&local_bc[20] == 6) goto L_b98;
    }
}

int8_t class_146402350::vf8(uint64_t a2, void *a3)
{
    uint64_t rbx;
    struct s_143412f30_32 *v1;
    uint32_t v2, v5, v6, v7;
    uint8_t v3;
    struct s_143412f30_33 *v4;
    uint64_t v8, v9, v10, v29;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = (struct s_143412f30_32 *)this->f0x740_64;
    if (__builtin_expect(!!(((v1 == NULL) | (this->f0x7b8_32 == 0)) == 0), 0)) {
        v2 = v1->f0x40_32;
        if (v2 == 0x1ffff) {
            v3 = 0;
            return v3 & (uint8_t)rbx;
        }
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v2 ^ v6) > 0x1ffff) {
            v3 = 0;
            return v3 & (uint8_t)rbx;
        }
        v7 = v4->f0x30_32;
        if ((v6 & v7) != v7) {
            v3 = 0;
            return v3 & (uint8_t)rbx;
        }
        v8 = v4->f0x0_64;
        if (v8 == 0) {
            v3 = 0;
            return v3 & (uint8_t)rbx;
        }
        *(uint32_u *)local_88 = 0;
        *(uint64_u *)&local_88[8] = 0;
        v9 = v5 * v4->f0x8_32;
        v10 = v8 + v9;
        sub_1453b7790(((struct s_14075cca0_32 *)(local_88)));
        v11 = v1->f0x30_32;
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = (uint128_t)as_u32(as_f32((uint32_t)v12) * 0.63661975f);
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, v15));
        v17 = v_sitof32x4(v16);
        v18 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v12));
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
        v21 = v16 & u128(0x100000001, 0x100000001);
        v22 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v23 = v_select32x4(v_eq32x4(v21, 0), v20, v22);
        v24 = v_select32x4(v_sub32x4(0, v21), v20, v22);
        v25 = v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
        v26 = v_fmul32x4(v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v27 = v_fmul32x4(v_shuffle32x4(v25, v25, 1, 0, 7, 7), 0x3f800000);
        v28 = v_fadd32x4(v26, v27);
        local_78 = v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 0, 6, 5), v_fsub32x4(v27, v26), 5, 1, -1, 3);
        v29 = VCALL(a3, 5)(a3, v10, v1->f0x50_16, &local_78);
        if (*(uint32_u *)local_88 == 0) {
        } else {
            do {
                sub_1453b77c0(((struct s_14075cca0_32 *)(local_88)));
            } while (*(uint32_u *)local_88 != 0);
        }
        v3 = 1;
        rbx = (uint32_t)v29;
        return v3 & (uint8_t)rbx;
    }
    return 0;
}

uint64_t class_14640aa60::vf9()
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6;

    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
    }
    this->f0x24_32 = 0;
    this->f0x7b8_32 = 0;
    v4 = this->f0x980_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)this)) + 2032;
        v6 = 0;
        v7 = v4;
        do {
            *(uint64_u *)v5 = 0;
            v8 = *(ptr_u *)(((char *)(v5)) - 8);
            if (v8 != NULL) {
                VCALL(v8, 3)(v8);
                v7 = this->f0x980_32;
            }
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 64;
        } while (v6 < v7);
    }
    this->f0x98c_64 = 0xff7fffff00000000;
    this->f0x994_16 = 0;
    return 0xff7fffff00000000;
}

uint64_t class_146402350__vf10(void)
{
    return (uint64_t)"Scenario";
}

uint64_t sub_143413240(struct class_146402350 *a1, struct s_143413240_1 *a2)
{
    struct s_143413240_32 *v1, *v16;
    struct s_143413240_33 *v2;
    struct s_143413240_34 *v3;
    uint8_t v4, v32, v33, v34, v35;
    uint16_t v5;
    uint64_t v6, v7, v8, v24, v25;
    uint32_t v9, v11, v12, v13, v17, v20, v23, v36;
    struct s_143413240_35 *v10;
    void *v14, *v15, *v21, *v31;
    struct s_143413240_36 *v18;
    struct class_146402350 *v19;
    struct s_143413240_37 *v22;
    uint128_t v26, v27, v28;
    float v29, v30;
    struct s_1450cb0e0_0 *v37;
    struct s_1450cb0e0_0 *v38;
    uint8_t local_268[32];
    uint128_t local_248;
    uint8_t local_238[282];
    uint64_t local_118;
    uint8_t local_110[51];

    v1 = (struct s_143413240_32 *)a2->f0x0_64;
    v2 = (struct s_143413240_33 *)sub_143411300(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_143413240_34 *)v1->f0x20_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    *(ptr_u *)&local_268[24] = a1;
    sub_14057a230(((struct s_14057a230_0 *)(local_238)));
    *(uint8_t *)&local_238[181] = 0;
    *(uint32_u *)&local_238[120] = 0x13a07a5b;
    *(uint128_t *)local_238 = *(uint128_t *)(((char *)((void *)a2)) + 128);
    *(uint8_t *)&local_238[182] = 0;
    *(uint8_t *)&local_110[12] = 1;
    v4 = a2->f0x114_32;
    if ((v4 & 1) != 0) {
        *(uint8_t *)&local_110[49] = 1;
        *(uint8_t *)&local_238[281] = 0;
        if ((v4 & 2) != 0) {
            *(uint8_t *)&local_110[50] = 1;
        }
    }
    *(uint64_u *)&local_238[128] = a2->f0x100_64;
    v5 = v2->f0x67b8_16;
    if (v5 == 0) {
        v6 = v5;
    } else {
        v7 = 0;
        v8 = 0;
        v6 = v5;
        do {
            v9 = *(uint32_u *)(v2->f0x67b0_64 + v7 + 64);
            if (v9 == 0x1ffff) goto continue_b21;
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((v9 ^ v12) > 0x1ffff) goto continue_b21;
            v13 = v10->f0x30_32;
            if ((v12 & v13) != v13) goto continue_b21;
            v14 = (void *)v10->f0x0_64;
            if (v14 == NULL) goto continue_b21;
            v15 = ((char *)(v14)) + v11 * v10->f0x8_32;
            sub_144f92060(((uint64_t)(v15)), ((struct s_1401a1ca0_37 *)(local_268)));
            v16 = (struct s_143413240_32 *)a2->f0x0_64;
            if (v16 == NULL) {
                v6 = v2->f0x67b8_16;
            } else {
                if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(v16->f0x20_64 + 612)) != 0), 1)) {
                    local_248 = *(uint128_t *)local_268;
                    if ((uint8_t)sub_1403c0420(a2, &local_248, 1.0f, 1) != 0) {
                        v6 = v2->f0x67b8_16;
                        goto continue_b21;
                    }
                    v16 = (struct s_143413240_32 *)a2->f0x0_64;
                    if (v16 == NULL) {
                        v17 = 0;
                        goto L_b19;
                    }
                }
                v18 = (struct s_143413240_36 *)sub_144f94160(v16->f0x9c_32);
                if (__builtin_expect(!!(v18 == NULL), 0)) {
                    v17 = 0;
                } else {
                    v17 = v18->f0x118_32;
                }
            L_b19:
                if ((uint32_t)sub_14167a620(((struct s_140090fb0_0 *)(v15)), *(uint32_u *)(v2->f0x67b0_64 + v7 + 84), v3, v16, v17, ((uint64_t)(local_238))) == 0) {
                    v19 = ((struct class_146402350 *)(*(ptr_u *)&local_268[24]));
                    v20 = v19->f0x24_32;
                    if (v20 == v19->f0x20_32) {
                        v6 = v20;
                        break;
                    }
                    v19->f0x24_32 = v20 + 1;
                    v21 = ((char *)((void *)v19)) + (uint64_t)v20 * 96;
                    ((struct class_146402410 *)((struct class_146402410 *)((uint64_t)v21 + 48)))->ctor();
                    *(uint128_t *)(((char *)(v21)) + 64) = *(uint128_t *)local_268;
                    v22 = ((struct s_141218ce0_32 *)(*(ptr_u *)&g_14ab7f648));
                    v23 = (uint32_t)(((uint64_t)v15 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                    v24 = (v8 << 5) + (v8 << 6);
                    *(uint32_u *)(((char *)(v21)) + 112) = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
                    v25 = v2->f0x67b0_64 + v24;
                    *(uint16_u *)(((char *)(v21)) + 128) = *(uint16_u *)(v25 + 80);
                    v26 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 80), *(uint128_u *)local_268);
                    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
                    v30 = as_f32(rsqrtss(as_u32(v29)));
                    *(uint32_u *)(((char *)(v21)) + 136) = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v29), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29), 0, 32);
                    v31 = ((char *)(v21)) + 140;
                    v32 = ((*(uint8_t *)v31 & 0xfe) | *(uint8_t *)(*(uint64_u *)(v25 + 72) + 223)) ^ 1;
                    *(uint8_t *)v31 = v32;
                    v33 = (v32 & 0xfd) | ((*(uint8_t *)(*(uint64_u *)(v2->f0x67b0_64 + v24 + 72) + 221) ^ 1) << 1);
                    *(uint8_t *)v31 = v33;
                    *(uint8_t *)v31 = (v33 & 0xfb) | ((*(uint8_t *)(*(uint64_u *)(v2->f0x67b0_64 + v24 + 72) + 222) ^ 1) << 2);
                    v6 = sub_1452dd820(((struct s_140090fb0_0 *)(v15)));
                    v34 = (*(uint8_t *)v31 & 0xf7) | (uint8_t)(v6 << 3);
                    *(uint8_t *)v31 = v34;
                    if ((uint8_t)v6 == 0) {
                        v35 = 0;
                    } else {
                        v36 = *(uint32_u *)(((char *)(v15)) + 112);
                        v35 = (uint8_t)(v36 >> 4) & 0x10;
                    }
                    *(uint8_t *)v31 = (v34 & 0xef) | v35;
                    break;
                }
                v6 = v2->f0x67b8_16;
            }
        continue_b21:
            v8 = v8 + 1;
            v7 = v7 + 96;
        } while (v8 < (uint16_t)v6);
    }
    v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_110));
    if (v37 != NULL) {
        v6 = sub_1450cb0e0(v37, local_110);
    }
    *(uint64_u *)local_110 = 0;
    v38 = (struct s_1450cb0e0_0 *)local_118;
    if (v38 == NULL) {
        v2 = (struct s_143413240_33 *)v6;
    } else {
        v2 = (struct s_143413240_33 *)sub_1450cb0e0(v38, &local_118);
    }
    return (uint64_t)v2;
}

struct class_1464023b0 *class_1464023b0::ctor(uint128_t a2)
{
    struct class_1464023b0 *self = this;
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1;
    int32_t v2, v9, v16, v23, v30, v37, v44;
    uint32_t v3, v5, v10, v12, v17, v19, v24, v26, v31, v33, v38, v40, v45, v47;
    uint64_t v4, v7, v8, v11, v14, v15, v18, v21, v22, v25, v28, v29, v32, v35, v36, v39, v42, v43, v46,
        v49, v50;
    uint128_t v6, v13, v20, v27, v34, v41, v48;
    uint8_t local_88[16];
    uint8_t local_78[32];

    v1 = concat256_128(ymm0h, xmm0);
    self->f0xd_64 = 0;
    self->f0x8_64 = 0;
    self->f0x20_64 = 6;
    self->f0x240_32 = 0;
    self->f0x278_32 = 0;
    self->f0x280_64 = 0;
    self->f0x290_64 = 0;
    self->f0x2a0_32 = 0x3f800000;
    self->f0x2c0_64 = 0;
    self->f0x2d0_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 680) = 0;
    self->f0x2b5_64 = 0;
    self->f0x2e0_32 = 0x3f800000;
    self->f0x300_64 = 0;
    self->f0x310_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 744) = 0;
    self->f0x2f5_64 = 0;
    self->f0x320_32 = 0x3f800000;
    self->f0x340_64 = 0;
    self->f0x350_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 808) = 0;
    self->f0x335_64 = 0;
    self->f0x360_32 = 0x3f800000;
    self->f0x380_64 = 0;
    self->f0x390_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 872) = 0;
    self->f0x375_64 = 0;
    self->f0x3a0_32 = 0x3f800000;
    self->f0x3c0_64 = 0;
    self->f0x3d0_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 936) = 0;
    self->f0x3b5_64 = 0;
    self->f0x3e0_32 = 0x3f800000;
    self->f0x400_64 = 0;
    self->f0x410_64 = 0;
    self->f0x3f5_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1000) = 0;
    self->f0x420_32 = 0x3f800000;
    self->f0x440_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1064) = 0;
    self->f0x435_64 = 0;
    self->f0x448_64 = 0x3f800000;
    self->f0x450_32 = 0xff7fffff;
    self->f0x454_16 = 0;
    self->f0x456_8 = 0;
    self->vt = ((struct class_1464023b0_vtbl *)((void *)&g_1464023b0));
    self->f0x460_64 = (uint64_t)&g_14640ab40;
    *(uint128_u *)(((char *)((void *)self)) + 1128) = 0;
    *(v256_u *)(((char *)((void *)self)) + 1144) = v_eq32x8(v1, v1);
    *(uint64_u *)(((char *)((void *)self)) + 1176) = 0x100000000;
    *(uint64_u *)(((char *)((void *)self)) + 1184) = 0x300000002;
    self->f0x4a8_32 = 4;
    self->f0x4b0_64 = (uint64_t)&g_14640aac0;
    self->f0x4c8_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1208) = 0;
    self->f0x4d0_64 = 0x1ffffffff;
    self->f0x4d8_32 = 0;
    self->f0x4dc_8 = 0;
    self->f0x4f8_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1256) = 0;
    self->f0x500_64 = 0x1ffffffff;
    self->f0x508_32 = 0;
    self->f0x50c_8 = 0;
    self->f0x528_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1304) = 0;
    self->f0x530_64 = 0x1ffffffff;
    self->f0x538_32 = 0;
    self->f0x53c_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1352) = v_eq32x4(a2, a2);
    self->f0x558_64 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 1376) = 0x100000000;
    *(uint64_u *)(((char *)((void *)self)) + 1384) = 0x300000002;
    self->f0x570_32 = 0;
    *(ptr_u *)local_88 = (void *)sub_1403c0740;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), self, 0, local_88, 8);
    *(ptr_u *)&local_78[24] = (void *)sub_1403b4dc0;
    v2 = self->f0x440_32;
    if (v2 == 7) {
        v3 = 0;
    } else {
        v4 = (uint64_t)&self->f0x280_64 + ((int64_t)v2 << 6);
        self->f0x440_32 = v2 + 1;
        *(v256_u *)v4 = *(v256_u *)local_78;
        *(uint32_u *)(v4 + 32) = 0x3f800000;
        *(uint128_u *)(v4 + 40) = 0;
        *(uint64_u *)(v4 + 53) = 0;
        v5 = self->f0x440_32;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v7 = (uint64_t)v5 << 6;
            v6 = 0;
            v8 = 0;
            do {
                v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) + *(float_u *)(((char *)((void *)self)) + v8 + 672)), 0, 32);
                v8 = v8 + 64;
            } while (v7 != v8);
        }
        self->f0x448_32 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v6)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v3 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
    }
    *(uint32_u *)&local_88[12] = v3;
    *(ptr_u *)local_88 = (void *)sub_143413eb0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), self, 0, local_88, 8);
    *(ptr_u *)&local_78[24] = (void *)sub_1403b4dc0;
    v9 = self->f0x440_32;
    if (v9 == 7) {
        v10 = 0;
    } else {
        v11 = (uint64_t)&self->f0x280_64 + ((int64_t)v9 << 6);
        self->f0x440_32 = v9 + 1;
        *(v256_u *)v11 = *(v256_u *)local_78;
        *(uint32_u *)(v11 + 32) = 0;
        *(ptr_u *)(v11 + 40) = ((char *)((void *)self)) + 1120;
        *(uint64_u *)(v11 + 48) = 0;
        *(uint32_u *)(v11 + 56) = 0;
        *(uint8_t *)(v11 + 60) = 0;
        v12 = self->f0x440_32;
        if (v12 == 0) {
            v13 = 0;
        } else {
            v14 = (uint64_t)v12 << 6;
            v13 = 0;
            v15 = 0;
            do {
                v13 = insert128(v13, as_u32(as_f32((uint32_t)v13) + *(float_u *)(((char *)((void *)self)) + v15 + 672)), 0, 32);
                v15 = v15 + 64;
            } while (v14 != v15);
        }
        self->f0x448_32 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v13)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v10 = (uint32_t)1 << ((uint8_t)v9 & 0x1f);
    }
    *(ptr_u *)local_88 = (void *)sub_143413ec0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), self, 0, local_88, 8);
    *(ptr_u *)&local_78[24] = (void *)sub_1403b4dc0;
    v16 = self->f0x440_32;
    if (v16 == 7) {
        v17 = 0;
    } else {
        v18 = (uint64_t)&self->f0x280_64 + ((int64_t)v16 << 6);
        self->f0x440_32 = v16 + 1;
        *(v256_u *)v18 = *(v256_u *)local_78;
        *(uint32_u *)(v18 + 32) = 0;
        *(uint128_u *)(v18 + 40) = 0;
        *(uint32_u *)(v18 + 56) = v10;
        *(uint8_t *)(v18 + 60) = 0;
        v19 = self->f0x440_32;
        if (v19 == 0) {
            v20 = 0;
        } else {
            v21 = (uint64_t)v19 << 6;
            v20 = 0;
            v22 = 0;
            do {
                v20 = insert128(v20, as_u32(as_f32((uint32_t)v20) + *(float_u *)(((char *)((void *)self)) + v22 + 672)), 0, 32);
                v22 = v22 + 64;
            } while (v21 != v22);
        }
        self->f0x448_32 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v20)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = (uint32_t)1 << ((uint8_t)v16 & 0x1f);
    }
    *(uint32_u *)&local_88[8] = v17;
    *(ptr_u *)local_88 = (void *)sub_143413fc0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), self, 0, local_88, 8);
    *(ptr_u *)&local_78[24] = (void *)sub_1403b4dc0;
    v23 = self->f0x440_32;
    if (v23 == 7) {
        v24 = 0;
    } else {
        v25 = (uint64_t)&self->f0x280_64 + ((int64_t)v23 << 6);
        self->f0x440_32 = v23 + 1;
        *(v256_u *)v25 = *(v256_u *)local_78;
        *(uint32_u *)(v25 + 32) = 0;
        *(uint128_u *)(v25 + 40) = 0;
        *(uint32_u *)(v25 + 56) = v10;
        *(uint8_t *)(v25 + 60) = 0;
        v26 = self->f0x440_32;
        if (v26 == 0) {
            v27 = 0;
        } else {
            v28 = (uint64_t)v26 << 6;
            v27 = 0;
            v29 = 0;
            do {
                v27 = insert128(v27, as_u32(as_f32((uint32_t)v27) + *(float_u *)(((char *)((void *)self)) + v29 + 672)), 0, 32);
                v29 = v29 + 64;
            } while (v28 != v29);
        }
        self->f0x448_32 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v27)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v24 = (uint32_t)1 << ((uint8_t)v23 & 0x1f);
    }
    *(ptr_u *)local_88 = (void *)sub_143414000;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), self, 0, local_88, 8);
    *(ptr_u *)&local_78[24] = (void *)sub_1403b4dc0;
    v30 = self->f0x440_32;
    if (v30 == 7) {
        v31 = 0;
    } else {
        v32 = (uint64_t)&self->f0x280_64 + ((int64_t)v30 << 6);
        self->f0x440_32 = v30 + 1;
        *(v256_u *)v32 = *(v256_u *)local_78;
        *(uint32_u *)(v32 + 32) = 0x40400000;
        *(uint128_u *)(v32 + 40) = 0;
        *(uint32_u *)(v32 + 56) = v10;
        *(uint8_t *)(v32 + 60) = 0;
        v33 = self->f0x440_32;
        if (v33 == 0) {
            v34 = 0;
        } else {
            v35 = (uint64_t)v33 << 6;
            v34 = 0;
            v36 = 0;
            do {
                v34 = insert128(v34, as_u32(as_f32((uint32_t)v34) + *(float_u *)(((char *)((void *)self)) + v36 + 672)), 0, 32);
                v36 = v36 + 64;
            } while (v35 != v36);
        }
        self->f0x448_32 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v34)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = (uint32_t)1 << ((uint8_t)v30 & 0x1f);
    }
    *(ptr_u *)local_88 = (void *)sub_143414060;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), self, 0, local_88, 8);
    *(ptr_u *)&local_78[24] = (void *)sub_1403b4dc0;
    v37 = self->f0x440_32;
    if (v37 == 7) {
        v38 = 0;
    } else {
        v39 = (uint64_t)&self->f0x280_64 + ((int64_t)v37 << 6);
        self->f0x440_32 = v37 + 1;
        *(v256_u *)v39 = *(v256_u *)local_78;
        *(uint32_u *)(v39 + 32) = 0;
        *(ptr_u *)(v39 + 40) = ((char *)((void *)self)) + 1200;
        *(uint64_u *)(v39 + 48) = 0;
        *(uint32_u *)(v39 + 56) = v10;
        *(uint8_t *)(v39 + 60) = 0;
        v40 = self->f0x440_32;
        if (v40 == 0) {
            v41 = 0;
        } else {
            v42 = (uint64_t)v40 << 6;
            v41 = 0;
            v43 = 0;
            do {
                v41 = insert128(v41, as_u32(as_f32((uint32_t)v41) + *(float_u *)(((char *)((void *)self)) + v43 + 672)), 0, 32);
                v43 = v43 + 64;
            } while (v42 != v43);
        }
        self->f0x448_32 = v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v41)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = (uint32_t)1 << ((uint8_t)v37 & 0x1f);
    }
    *(ptr_u *)local_88 = (void *)sub_143414070;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), self, 0, local_88, 8);
    *(ptr_u *)&local_78[24] = (void *)sub_1403b4dc0;
    v44 = self->f0x440_32;
    if (v44 == 7) {
        return self;
    }
    v45 = *(uint32_u *)&local_88[12] | *(uint32_u *)&local_88[8];
    self->f0x440_32 = v44 + 1;
    v46 = (uint64_t)&self->f0x280_64 + ((int64_t)v44 << 6);
    *(v256_u *)v46 = *(v256_u *)local_78;
    *(uint32_u *)(v46 + 32) = 0;
    *(uint128_u *)(v46 + 40) = 0;
    *(uint32_u *)(v46 + 56) = v38 | v10 | (v24 | v31 | v45);
    *(uint8_t *)(v46 + 60) = 0;
    v47 = self->f0x440_32;
    if (v47 == 0) {
        v48 = 0;
    } else {
        v49 = (uint64_t)v47 << 6;
        v48 = 0;
        v50 = 0;
        do {
            v48 = insert128(v48, as_u32(as_f32((uint32_t)v48) + *(float_u *)(((char *)((void *)self)) + v50 + 672)), 0, 32);
            v50 = v50 + 64;
        } while (v49 != v50);
    }
    self->f0x448_32 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v48)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return self;
}

uint64_t sub_143413eb0(uint64_t a1, struct s_143413eb0_1 *a2)
{
    return sub_1403be420(((void *)(a2->f0x120_64)), a2, 1);
}

int32_t sub_143413ec0(uint64_t a1, struct s_143413ec0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    float v13;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 128);
    v3 = v_fsub32x4(*(uint128_t *)(a2->f0x128_64 + 16), v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v_fsub32x4(v2, v1)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = rcpps(v8);
    v10 = v_fsub32x4(v_fmuladd32x4(v3, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v8) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1), v2);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = f32_min_x86(f32_max_x86(a2->f0xf8_f32 + -1.0f, 0.0f), 5.0f);
    return (uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v13 * v13) + 1;
}

int32_t sub_143413fc0(uint64_t a1, struct s_143413fc0_1 *a2)
{
    uint32_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)(a2->f0x128_64 + 16);
    v1 = 2 - (uint32_t)(uint8_t)sub_1403c0420(((struct s_1403c0420_0 *)(a2)), &local_18, 1.0f, 0);
    return v1;
}

int32_t sub_143414000(uint64_t a1, struct s_143414000_1 *a2, void *a3)
{
    uint128_t v1, v2, v3;

    v1 = v_fsub32x4(*(uint128_t *)(a2->f0x128_64 + 16), *(uint128_u *)(((char *)((void *)a2)) + 80));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    *(float_u *)a3 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))), -0.01010101f, 1.010101f), 0.0f), 1.0f);
    return 2;
}

int32_t sub_143414060(uint64_t a1, struct s_143414060_1 *a2)
{
    return sub_1403be810(((struct s_1400cb5a0_34 *)(a2->f0x120_64)), a2, 0);
}

int32_t sub_143414070(uint64_t a1, struct s_143414070_1 *a2)
{
    return 2 - (uint32_t)!(*(float_u *)(a2->f0x128_64 + 32) >= 0.9f);
}

uint64_t sub_143414090(struct s_143414090_0 *a1, struct s_143414090_1 *a2)
{
    uint32_t v1, v2, v4, v5;
    uint64_t v3, v6, v7;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (__builtin_expect(!!(a1->f0x18_32 != v1 || a1->f0x1c_32 != v2), 0)) {
        if (a1->f0x20_32 == v1) {
            if (a1->f0x24_32 == v2) {
                v3 = 1;
                return (uint64_t)a1 + (v3 << 2) + 8;
            }
        }
        if (a1->f0x28_32 == v1) {
            if (a1->f0x2c_32 == v2) {
                v3 = 2;
                return (uint64_t)a1 + (v3 << 2) + 8;
            }
        }
        if (a1->f0x30_32 == v1) {
            if (a1->f0x34_32 == v2) {
                v3 = 3;
                return (uint64_t)a1 + (v3 << 2) + 8;
            }
        }
        v4 = a1->f0x48_32;
        if (v4 == 0) {
            return 0;
        }
        v5 = v4 - 1;
        a1->f0x48_32 = v5;
        v6 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v5 << 2) + 56);
        v7 = (uint64_t)a1 + (v6 << 2) + 8;
        *(uint64_u *)(((char *)((void *)a1)) + (v6 << 3) + 24) = a2->f0x0_64;
        sub_140f154c0(((void *)(v7)));
        return v7;
    }
    v3 = 0;
    return (uint64_t)a1 + (v3 << 2) + 8;
}

void sub_143414120(struct s_143414120_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5;

    if (a1->f0x18_32 == a2) {
        v1 = a1->f0x48_32;
        v2 = v1 + 1;
        a1->f0x48_32 = v2;
        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 56) = 0;
        a1->f0x18_64 = 0xffffffffffffffff;
        ((uint64_t (*)(FD_ANYARGS))sub_140f154c0)(((char *)((void *)a1)) + 8, (uint8_t)v2);
    }
    if (a1->f0x20_32 == a2) {
        v3 = a1->f0x48_32;
        a1->f0x48_32 = v3 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v3 << 2) + 56) = 1;
        a1->f0x20_64 = 0xffffffffffffffff;
        sub_140f154c0(((char *)((void *)a1)) + 12);
    }
    if (a1->f0x28_32 == a2) {
        v4 = a1->f0x48_32;
        a1->f0x48_32 = v4 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v4 << 2) + 56) = 2;
        a1->f0x28_64 = 0xffffffffffffffff;
        sub_140f154c0(((char *)((void *)a1)) + 16);
    }
    if (a1->f0x30_32 != a2) {
        return;
    }
    v5 = a1->f0x48_32;
    a1->f0x48_32 = v5 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v5 << 2) + 56) = 3;
    a1->f0x30_64 = 0xffffffffffffffff;
    sub_140f154c0(((char *)((void *)a1)) + 20); return;
}

uint64_t sub_1434141e0(struct s_1434141e0_0 *a1)
{
    sub_140f154c0(((char *)((void *)a1)) + 8);
    a1->f0x38_32 = 0;
    a1->f0x18_64 = 0xffffffffffffffff;
    sub_140f154c0(((char *)((void *)a1)) + 12);
    a1->f0x3c_32 = 1;
    a1->f0x20_64 = 0xffffffffffffffff;
    sub_140f154c0(((char *)((void *)a1)) + 16);
    a1->f0x40_32 = 2;
    a1->f0x28_64 = 0xffffffffffffffff;
    sub_140f154c0(((char *)((void *)a1)) + 20);
    a1->f0x44_64 = 0x400000003;
    a1->f0x30_64 = 0xffffffffffffffff;
    return 0x400000003;
}

struct class_1464023b0 *class_1464023b0::vf0(uint32_t a2)
{
    uint32_t v1, v5, v7, v8, v9, v11;
    void *v2;
    uint64_t v3, v6, v10, v12;
    struct s_143414250_32 *v4;
    bool v13;

    this->vt = ((struct class_1464023b0_vtbl *)((void *)&g_1464023b0));
    this->f0x4b0_64 = (uint64_t)&g_14640aac0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1304)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1256)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1208)));
    this->vt = ((struct class_1464023b0_vtbl *)((void *)&g_14640aae0));
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = (uint64_t)v1 << 6;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 64;
            v3 = v3 - 64;
        } while (v3 != 0);
    }
    this->f0x20_64 = 6;
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9e0));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x20_64;
    v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
    v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v11 = v8 & 0x7f000000;
    v10 = v8 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v6 & 0xffffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v6 == v12;
        if (v6 != v12) {
            v6 = v13 ? v6 : v12;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, this);
    }
    return this;
}

int32_t class_1464023b0__vf2(uint64_t a1, void *a2)
{
    return sub_143414f10(((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
}

uint64_t class_1464023b0__vf3(void)
{
    return (uint64_t)&g_14875fb50;
}

int32_t class_1464023b0::vf4(struct s_1401787d0_37 *a2)
{
    uint64_t v1;
    uint8_t local_a8[147];

    *(uint64_u *)local_a8 = 0;
    *(uint128_t *)&local_a8[16] = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(uint32_u *)&local_a8[32] = 0x41a00000;
    *(uint128_u *)&local_a8[36] = 0;
    *(uint32_u *)&local_a8[52] = 0xffffffff;
    *(uint128_t *)&local_a8[64] = 0;
    *(uint64_u *)&local_a8[80] = 0;
    *(uint8_t *)&local_a8[88] = 1;
    *(uint32_u *)&local_a8[140] = 0;
    *(v256_u *)&local_a8[108] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[92] = 0x409d1463;
    *(uint16_u *)&local_a8[145] = 0;
    *(uint64_u *)&local_a8[100] = 0xbf80000000000000;
    *(uint8_t *)&local_a8[144] = 138;
    *(uint16_u *)&local_a8[56] = 0xffc5;
    *(uint32_u *)&local_a8[40] = a2->f0x388_32;
    v1 = sub_14172d6a0(((struct s_14172d6b0_0 *)(local_a8)));
    this->f0x570_32 = v1;
    return v1;
}

void class_1464023b0::vf5(uint64_t a2)
{
    uint32_t v1, v2, v7, v8, v13, v14;
    v256_t v3, v4, v5;
    uint64_t v6, v10, v11, v12;
    void *v9, *v15;
    uint8_t local_948[32];
    uint8_t local_928[2320];

    v1 = this->f0x570_32;
    if (v1 != 0) {
        v2 = (uint32_t)sub_140b8fe70(v1, 3);
        if (v2 == 1) {
            v3 = *(v256_t *)&g_14615d280;
            v4 = *(v256_t *)&g_14615d2a0;
            v5 = *(v256_t *)&g_14615d2c0;
            *(v256_u *)&local_928[1088] = v3;
            *(v256_u *)&local_928[1056] = v4;
            *(v256_u *)&local_928[1024] = v5;
            *(v256_u *)&local_928[1184] = v3;
            *(v256_u *)&local_928[1152] = v4;
            *(v256_u *)&local_928[1120] = v5;
            *(v256_u *)&local_928[1280] = v3;
            *(v256_u *)&local_928[1248] = v4;
            *(v256_u *)&local_928[1216] = v5;
            *(v256_u *)&local_928[1376] = v3;
            *(v256_u *)&local_928[1344] = v4;
            *(v256_u *)&local_928[1312] = v5;
            *(v256_u *)&local_928[1472] = v3;
            *(v256_u *)&local_928[1440] = v4;
            *(v256_u *)&local_928[1408] = v5;
            *(v256_u *)&local_928[1568] = v3;
            *(v256_u *)&local_928[1536] = v4;
            *(v256_u *)&local_928[1504] = v5;
            *(v256_u *)&local_928[1664] = v3;
            *(v256_u *)&local_928[1632] = v4;
            *(v256_u *)&local_928[1600] = v5;
            *(v256_u *)&local_928[1760] = v3;
            *(v256_u *)&local_928[1728] = v4;
            *(v256_u *)&local_928[1696] = v5;
            *(uint32_u *)&local_928[2304] = 6;
            *(uint128_t *)&local_928[2304] = 0;
            v6 = sub_1414f4cb0(this->f0x570_32, ((struct s_1414f4cc0_1 *)(local_928)));
            this->f0x570_32 = 0;
            if ((uint32_t)v6 != 0) {
                sub_1403fcd10(((struct class_146402540 *)(this)));
                return;
            }
            v7 = *(uint32_u *)&local_928[2304];
            if (v7 != 0) {
                v8 = this->f0x20_32;
                v9 = ((char *)((void *)this)) + 48;
                v10 = (uint64_t)v7 << 4;
                v11 = this->f0x24_32;
                v12 = 0;
                do {
                    if ((uint32_t)v11 == v8) {
                        v13 = v8;
                    } else {
                        v14 = v11 + 1;
                        this->f0x24_32 = v14;
                        v15 = ((char *)(v9)) + ((uint64_t)(uint32_t)v11 << 6);
                        *(uint64_u *)(((char *)(v15)) + 40) = 0;
                        *(ptr_u *)v15 = (void *)&g_14640ab60;
                        *(uint64_u *)(((char *)(v15)) + 32) = 0x3f80000000000000;
                        *(uint128_t *)(((char *)(v15)) + 16) = *(uint128_t *)(local_948 + v12 + 32);
                        *(uint32_u *)(((char *)(v15)) + 48) = 0x3ecccccd;
                        v13 = v14;
                    }
                    v12 = v12 + 16;
                    v11 = v13;
                } while (v10 != v12);
                if (this->f0x570_32 != 0) {
                    return;
                }
            }
        } else {
            if (__builtin_expect(!!(v2 == 2), 0)) {
                sub_1403fcd10(((struct class_146402540 *)(this))); return;
            }
            if (this->f0x570_32 != 0) {
                return;
            }
        }
    }
    if ((uint8_t)((struct class_14640aae0 *)(this))->sub_1434147b0(a2) == 0) {
        return;
    }
    if (this->f0x278_32 == 0) {
        sub_1403fcd10(((struct class_146402540 *)(this))); return;
    }
    sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x450_32); return;
}

uint64_t class_1464023b0::vf8(uint64_t a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = (void *)this->f0x248_64;
    if (((v1 == NULL) | (this->f0x278_32 == 0)) == 0) {
        local_18 = *(uint128_t *)(((char *)(v1)) + 16);
        v2 = VCALL(a3, 4)(a3, &local_18);
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t class_1464023b0::vf9()
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6;

    if (this->f0x570_32 != 0) {
        sub_140255b70();
        this->f0x570_32 = 0;
    }
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = (uint64_t)v1 << 6;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 64;
            v3 = v3 - 64;
        } while (v3 != 0);
    }
    this->f0x24_32 = 0;
    this->f0x278_32 = 0;
    v4 = this->f0x440_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)this)) + 688;
        v6 = 0;
        v7 = v4;
        do {
            *(uint64_u *)v5 = 0;
            v8 = *(ptr_u *)(((char *)(v5)) - 8);
            if (v8 != NULL) {
                VCALL(v8, 3)(v8);
                v7 = this->f0x440_32;
            }
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 64;
        } while (v6 < v7);
    }
    this->f0x44c_64 = 0xff7fffff00000000;
    this->f0x454_16 = 0;
    return 0xff7fffff00000000;
}

uint64_t class_1464023b0__vf10(void)
{
    return (uint64_t)"InteriorCover";
}

int8_t class_14640aae0::sub_1434147b0(uint64_t a2)
{
    uint64_t rax;
    uint32_t v1, v3, v4, v9, v11, v14, v24, v25, v26, v36, v39, v41, v42, v50, v54, v61, v64, v73, v74,
        v84, v88;
    uint64_t v2, v8, v27, v28, v30, v32, v33, v38, v45, v46, v48, v52, v65, v66, v70, v76, v77, v80, v81,
        v85, v86, v91, v93;
    void *v5, *v6, *v10, *v12, *v13, *v16, *v18, *v19, *v22, *v23, *v31, *v34, *v35, *v37, *v40, *v44,
        *v57, *v62, *v67, *v71, *v75, *v78, *v83, *v87, *v89, *v90;
    int32_t v7, v17, v20, v68;
    int64_t v15, v21;
    float v29, v51, v53, v55, v56, v58, v59, v69;
    struct s_1434147b0_33 *v43;
    bool v47, v94;
    struct s_1434147b0_36 *v49;
    struct s_1434147b0_37 *v60, *v63, *v82;
    struct s_1434147b0_39 *v72;
    struct s_1434147b0_40 *v79;
    uint8_t v92;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_bc[28];
    uint8_t local_a0[40];

    v1 = this->f0x24_32;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v2;
    }
    v3 = this->f0x440_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return v2;
    }
    *(uint64_u *)&local_a0[16] = a2;
    v4 = (uint8_t)v3 > 31 ? 0xffffffff : shl32(1, (uint8_t)v3) - 1;
    if (this->f0x454_8 != 1) {
        v5 = ((char *)((void *)this)) + 432;
        this->f0x454_8 = 1;
        this->f0x240_32 = 0;
        v6 = ((char *)((void *)this)) + 48;
        v7 = 0;
        v8 = v1;
        do {
            if (*(uint32_u *)(((char *)(v6)) + 44) == 0 && *(uint32_u *)(((char *)(v6)) + 40) != v4) {
                v9 = v7 + 1;
                this->f0x240_32 = v9;
                v10 = ((char *)(v5)) + (int64_t)v7 * 24;
                *(ptr_u *)v10 = v6;
                *(uint64_u *)(((char *)(v10)) + 8) = 0;
                *(uint16_u *)(((char *)(v10)) + 16) = 1;
                v7 = v9;
            }
            v6 = ((char *)(v6)) + 64;
            v8 = v8 - 1;
        } while (v8 != 0);
        this->f0x455_8 = 1;
    } else {
        v11 = this->f0x240_32;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = ((char *)((void *)this)) + 432;
            v13 = ((char *)((void *)this)) + 456;
            v14 = 0;
            v15 = v11;
            do {
                v16 = ((char *)(v12)) + (uint64_t)v14 * 24;
                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v16)) + 17) != 1), 0)) {
                    *(uint8_t *)(((char *)(v16)) + 16) = 1;
                    *(uint32_u *)(((char *)(v16)) + 12) = *(uint32_u *)(*(uint64_u *)v16 + 40);
                    v14 = v14 + 1;
                } else if (this->f0x456_8 != 1 || this->f0x455_8 != 0) {
                    v17 = (uint32_t)v15 - 1;
                    this->f0x240_32 = v17;
                    v18 = ((char *)(v12)) + (int64_t)v17 * 24;
                    v19 = ((char *)(v12)) + (int64_t)(int32_t)v14 * 24;
                    *(uint64_u *)(((char *)(v19)) + 16) = *(uint64_u *)(((char *)(v18)) + 16);
                    *(uint128_u *)v19 = *(uint128_u *)v18;
                    v15 = this->f0x240_32;
                } else {
                    v20 = (uint32_t)v15 - 1;
                    if (__builtin_expect(!!((int32_t)v14 >= v20), 1)) {
                        v15 = (uint32_t)v20;
                    } else {
                        v21 = (int32_t)v14;
                        v22 = ((char *)(v13)) + v21 * 24;
                        do {
                            v21 = v21 + 1;
                            *(uint64_u *)(((char *)(v22)) - 8) = *(uint64_u *)(((char *)(v22)) + 16);
                            *(uint128_u *)(((char *)(v22)) - 24) = *(uint128_u *)v22;
                            v15 = (int64_t)(int32_t)this->f0x240_32 - 1;
                            v22 = ((char *)(v22)) + 24;
                        } while (v21 < v15);
                    }
                    this->f0x240_32 = v15;
                }
            } while (v14 < (uint32_t)v15);
        }
    }
    v23 = ((char *)((void *)this)) + 432;
    *(uint64_u *)&local_bc[20] = 0;
    *(uint32_u *)&local_bc[12] = v4;
    *(uint32_u *)&local_bc[16] = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
    *(ptr_u *)&local_a0[24] = ((char *)((void *)this)) + 640;
    local_d8 = (uint64_t)v23;
    v2 = (uint64_t)this + 696;
    local_c8 = (uint64_t)this + 48;
    *(uint64_u *)&local_a0[32] = v2;
    v24 = v4;
    for (;;) {
        if (this->f0x456_8 == 1 && this->f0x455_8 == 1) {
            qsort(v23, (int64_t)(int32_t)this->f0x240_32, 24, sub_1434119f0);
            v23 = (void *)local_d8;
            v2 = __clobbered_rax;
        }
        this->f0x455_8 = 0;
        v25 = this->f0x240_32;
        if (v25 != 0) {
            v26 = *(uint64_u *)&local_bc[20];
            v27 = local_c8;
            local_d0 = v25;
            *(uint64_u *)&local_bc[20] = v26 + 1;
            v28 = 0;
            v29 = -1000000.0f;
            v30 = v25;
            do {
                v31 = ((char *)(v23)) + v28 * 24;
                if (*(uint8_t *)(((char *)(v31)) + 16) != 1) goto continue_b40;
                v32 = *(uint64_u *)v31 - v27;
                v33 = (uint32_t)(v32 >> 6);
                v34 = (void *)(v27 + (v33 << 6));
                v35 = ((char *)(v34)) + 36;
                if (v29 > *(float_u *)v35) goto continue_b40;
                v36 = *(uint32_u *)(((char *)(v31)) + 12);
                v37 = *(ptr_u *)&local_a0[32];
                local_e0 = (uint64_t)v31;
                v38 = 0;
                v39 = *(uint64_u *)&local_bc[20];
                do {
                    if ((v36 >> ((uint32_t)v38 & 0x1f)) & 1) goto continue_b37;
                    v40 = ((char *)(v34)) + 40;
                    v41 = *(uint32_u *)v40;
                    if ((~v41 & *(uint32_u *)v37) != 0) goto continue_b37;
                    if (v39 <= 1) {
                        v42 = (uint32_t)1 << ((uint8_t)v38 & 0x1f);
                        if (__builtin_expect(!!((v41 & v42) != 0), 1)) {
                            v39 = 0;
                            goto continue_b37;
                        }
                        v43 = (struct s_1434147b0_33 *)(*(uint64_u *)&local_a0[24] + ((uint64_t)(uint32_t)v38 << 6));
                        v44 = (void *)v43->f0x28_64;
                        if (v44 == NULL) {
                            v45 = 0;
                            v46 = 0;
                        } else {
                            *(uint32_u *)local_a0 = (uint32_t)(v32 >> 6);
                            *(uint32_u *)&local_a0[4] = v38;
                            *(ptr_u *)&local_bc[4] = v43;
                            v46 = VCALL(v44, 1)(v44, local_a0, 0, v43);
                            v47 = v46 != 0;
                            v45 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)v47;
                            if (__builtin_expect(!!(v47), 0)) {
                                v43 = ((struct s_143412710_33 *)(*(ptr_u *)&local_bc[4]));
                            } else {
                                v43 = ((struct s_143412710_33 *)(*(ptr_u *)&local_bc[4]));
                                if (v43->f0x28_64 != 0) {
                                    v23 = (void *)local_d8;
                                    v48 = local_e0 + 8;
                                    *(uint32_u *)v48 = *(uint32_u *)v48 & ~v42;
                                    v30 = local_d0;
                                    v27 = local_c8;
                                    goto continue_b40;
                                }
                            }
                        }
                        v49 = ((struct s_141444690_34 *)(*(ptr_u *)&local_a0[16]));
                        *(uint64_u *)&local_a0[8] = v45;
                        *(uint64_u *)&local_bc[4] = (uint64_t)1 << ((uint8_t)(v32 >> 6) & 0x3f);
                        v49->f0x120_64 = v46;
                        v49->f0x128_64 = (uint64_t)v34;
                        *(uint32_u *)local_bc = 0x3f800000;
                        v50 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v43->f0x18_64))(v43, v49, local_bc);
                        if (__builtin_expect(!!((v50 & 0xfffffffe) == 2), 1)) {
                            v51 = v43->f0x20_f32;
                            v52 = *(uint64_u *)&local_bc[4];
                            v53 = v51 * *(float_u *)local_bc;
                            *(float_u *)local_bc = v53;
                            v54 = *(uint32_u *)v40 | v42;
                            *(uint32_u *)v40 = v54;
                            v43->f0x30_64 = v43->f0x30_64 | v52;
                            if (v51 != 0.0f) {
                                v55 = this->f0x448_f32;
                                v23 = (void *)local_d8;
                                v30 = local_d0;
                                v56 = v55 * v53;
                                v57 = ((char *)(v34)) + 32;
                                v58 = *(float_u *)v35;
                                *(float_u *)v57 = v56 + *(float_u *)v57;
                                v59 = v58 + f32_fma(-v55, v51, v56);
                                *(float_u *)v35 = v59;
                                if (v50 != 3) {
                                    v60 = (struct s_1434147b0_37 *)local_e0;
                                } else {
                                    v60 = (struct s_1434147b0_37 *)local_e0;
                                    if (v59 > v29) {
                                        this->f0x455_8 = 1;
                                        v29 = v59;
                                    }
                                }
                                if (v54 != *(uint32_u *)&local_bc[12]) {
                                    if (this->f0x450_f32 > v59) {
                                        v61 = *(uint32_u *)&local_bc[16];
                                        goto L_b63;
                                    }
                                }
                                if (this->f0x455_8 == 0) {
                                    v60 = (struct s_1434147b0_37 *)local_e0;
                                    this->f0x455_8 = f32_lessgreater(v58, v59) | f32_unordered(v58, v59);
                                }
                            } else {
                                v30 = local_d0;
                                v23 = (void *)local_d8;
                                v60 = (struct s_1434147b0_37 *)local_e0;
                            }
                            if (__builtin_expect(!!(v54 != *(uint32_u *)&local_bc[12]), 0)) {
                                v62 = (void *)v43->f0x28_64;
                                if (v62 == NULL) {
                                    v60->f0x8_32 = v60->f0x8_32 & ~v42;
                                    v27 = local_c8;
                                    goto continue_b40;
                                }
                                VCALL(v62, 2)(v62, v33, v30);
                                v63 = (struct s_1434147b0_37 *)local_e0;
                                v30 = local_d0;
                                v23 = (void *)local_d8;
                                v63->f0x8_32 = v63->f0x8_32 & ~v42;
                                v27 = local_c8;
                                goto continue_b40;
                            }
                            v64 = this->f0x440_32;
                            if (v64 != 0) {
                                v65 = (uint64_t)v64 << 6;
                                v66 = 0;
                                do {
                                    v67 = *(ptr_u *)(((char *)((void *)this)) + v66 + 680);
                                    if (v67 != NULL) {
                                        VCALL(v67, 2)(v67, v33, v30);
                                        v30 = local_d0;
                                        v23 = (void *)local_d8;
                                    }
                                    v66 = v66 + 64;
                                } while (v65 != v66);
                            }
                            v68 = this->f0x278_32;
                            this->f0x278_32 = v68 + 1;
                            v69 = *(float_u *)(((char *)(v34)) + 32);
                            if (!(v69 > this->f0x450_f32)) {
                                *(ptr_u *)(((char *)((void *)this)) + ((int64_t)v68 << 3) + 584) = v34;
                            } else {
                                *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v68 << 3) + 584) = this->f0x248_64;
                                this->f0x248_64 = (uint64_t)v34;
                                this->f0x450_f32 = v69;
                                v70 = 0;
                                do {
                                    if (v70 == v28) goto continue_b88;
                                    v71 = ((char *)(v23)) + v70 * 24;
                                    if (*(uint8_t *)(((char *)(v71)) + 17) != 0) goto continue_b88;
                                    v72 = ((struct s_1405d1f50_32 *)(*(ptr_u *)v71));
                                    if (!(this->f0x450_f32 > v72->f0x24_f32)) goto continue_b88;
                                    v73 = *(uint32_u *)&local_bc[16];
                                    *(ptr_u *)&local_bc[4] = v71;
                                    v72->f0x2c_32 = v72->f0x2c_32 | v73;
                                    v74 = this->f0x440_32;
                                    if (v74 != 0) {
                                        v75 = ((char *)((void *)v72)) - local_c8;
                                        v76 = (uint64_t)v74 << 6;
                                        v77 = 0;
                                        do {
                                            v78 = *(ptr_u *)(((char *)((void *)this)) + v77 + 680);
                                            if (__builtin_expect(!!(v78 != NULL), 1)) {
                                                VCALL(v78, 2)(v78, (uint32_t)((uint64_t)v75 >> 6), v30);
                                                v30 = local_d0;
                                                v23 = (void *)local_d8;
                                            }
                                            v77 = v77 + 64;
                                        } while (v76 != v77);
                                    }
                                    v79 = ((struct s_140ac4660_32 *)(*(ptr_u *)&local_bc[4]));
                                    v79->f0x10_16 = 256;
                                    v79->f0x8_32 = 0;
                                continue_b88:
                                    v70 = v70 + 1;
                                } while (v70 != v30);
                            }
                            v60 = (struct s_1434147b0_37 *)local_e0;
                            goto L_b95;
                        }
                        v80 = *(uint64_u *)&local_bc[4];
                        if (__builtin_expect(!!(v50 != 1), 0)) {
                            v23 = (void *)local_d8;
                            v30 = local_d0;
                            if (*(uint8_t *)&local_a0[8] != 0) {
                                v27 = local_c8;
                                v81 = local_e0 + 8;
                                *(uint32_u *)v81 = *(uint32_u *)v81 | v42;
                                goto continue_b40;
                            }
                            v82 = (struct s_1434147b0_37 *)local_e0;
                            v82->f0x8_32 = v82->f0x8_32 & ~v42;
                            v27 = local_c8;
                            goto continue_b40;
                        }
                        v60 = (struct s_1434147b0_37 *)local_e0;
                        *(uint32_u *)local_bc = 0;
                        *(uint32_u *)v40 = *(uint32_u *)v40 | v42;
                        v43->f0x30_64 = v43->f0x30_64 | v80;
                        v23 = (void *)local_d8;
                        v30 = local_d0;
                        v60->f0x8_32 = v60->f0x8_32 & ~v42;
                        v61 = v42;
                    L_b63:
                        v83 = ((char *)(v34)) + 44;
                        *(uint32_u *)v83 = *(uint32_u *)v83 | v61;
                        v84 = this->f0x440_32;
                        if (v84 != 0) {
                            v85 = (uint64_t)v84 << 6;
                            v86 = 0;
                            do {
                                v87 = *(ptr_u *)(((char *)((void *)this)) + v86 + 680);
                                if (v87 != NULL) {
                                    VCALL(v87, 2)(v87, v33, v30);
                                    v30 = local_d0;
                                    v60 = (struct s_1434147b0_37 *)local_e0;
                                    v23 = (void *)local_d8;
                                }
                                v86 = v86 + 64;
                            } while (v85 != v86);
                        }
                    L_b95:
                        v27 = local_c8;
                        v60->f0x10_16 = 256;
                        v60->f0x8_32 = 0;
                        goto continue_b40;
                    }
                    v39 = v39 - 1;
                continue_b37:
                    v38 = v38 + 1;
                    v37 = ((char *)(v37)) + 64;
                } while (v3 != v38);
                *(uint8_t *)(local_e0 + 16) = 0;
                v30 = local_d0;
                v27 = local_c8;
            continue_b40:
                v28 = v28 + 1;
            } while (v28 != v30);
            v88 = this->f0x240_32;
            v24 = *(uint32_u *)&local_bc[12];
            if (v88 == 0) {
                v2 = v88;
            } else {
                v2 = ((uint64_t)v88 << 3) + ((uint64_t)v88 << 4);
                v89 = NULL;
                for (;;) {
                    if (*(uint8_t *)(((char *)((void *)this)) + (uint64_t)v89 + 448) == 1) goto continue_143414ea2;
                    v89 = ((char *)(v89)) + 24;
                    if (v2 == (uint64_t)v89) break;
                }
            }
        }
    L_b101:
        v90 = ((char *)((void *)this)) + 92;
        v91 = (uint64_t)v1 - 1;
        for (;;) {
            v92 = (*(uint32_u *)(((char *)(v90)) - 4) == v24) | (*(uint32_u *)v90 != 0);
            v2 = (v2 & 0xffffffffffffff00) | v92;
            v93 = v91 - 1;
            v94 = v91 != 0;
            if (v92 != 1) {
                return v2;
            }
            if (!v94) {
                return v2;
            }
            v90 = ((char *)(v90)) + 64;
            v91 = v93;
        }
    continue_143414ea2:
        if (*(uint32_u *)&local_bc[20] == 6) goto L_b101;
    }
}

int32_t sub_143414f10(struct s_143414f10_0 *a1)
{
    uint32_t v1;

    if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
        v1 = a1->f0xa0_32;
        return sub_144d9d7a0((uint16_t)v1, v1 >> 16);
    }
    return 0;
}

void class_14640aae0::vf5(uint64_t a2)
{
    if ((uint8_t)this->sub_1434147b0(a2) == 0) {
        return;
    }
    if (this->f0x278_32 == 0) {
        sub_1403fcd10(((struct class_146402540 *)(this))); return;
    }
    sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x450_32); return;
}

uint64_t class_14640aae0::vf9()
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6;

    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = (uint64_t)v1 << 6;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 64;
            v3 = v3 - 64;
        } while (v3 != 0);
    }
    this->f0x24_32 = 0;
    this->f0x278_32 = 0;
    v4 = this->f0x440_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)this)) + 688;
        v6 = 0;
        v7 = v4;
        do {
            *(uint64_u *)v5 = 0;
            v8 = *(ptr_u *)(((char *)(v5)) - 8);
            if (v8 != NULL) {
                VCALL(v8, 3)(v8);
                v7 = this->f0x440_32;
            }
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 64;
        } while (v6 < v7);
    }
    this->f0x44c_64 = 0xff7fffff00000000;
    this->f0x454_16 = 0;
    return 0xff7fffff00000000;
}

struct class_146402410 *class_146402410::ctor_2()
{
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0x3f80000000000000;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->vt = ((struct class_146402410_vtbl *)((void *)&g_146402410));
    this->f0x40_64 = 0;
    this->f0x48_64 = 0xffffffff00000000;
    this->f0x50_64 = 0;
    this->f0x58_8 = 0;
    return this;
}

int32_t sub_143415080(uint64_t a1, struct s_143415080_1 *a2, void *a3)
{
    struct s_143415080_32 *v1;
    float v2, v3;

    v1 = (struct s_143415080_32 *)a2->f0x128_64;
    if (__builtin_expect(!!(v1->f0x40_64 != 0), 0)) {
        v2 = v1->f0x48_f32;
        if (__builtin_expect(!!(v2 > 0.0f), 0)) {
            v3 = f32_fma(f32_min_x86(f32_max_x86(f32_fma(v2, 3.3333333f, -1.0f), 0.0f), 1.0f), 0.3f, 0.7f);
        } else {
            v3 = 1.0f;
        }
    } else {
        v3 = 0.7f;
    }
    *(float_u *)a3 = v3;
    return 2;
}

int32_t sub_1434150f0(uint64_t a1, struct s_1434150f0_1 *a2, void *a3)
{
    uint64_t v1, v2;
    float v3, v4;

    if ((a2->f0x395_8 & 8) != 0 || (a2->f0x396_8 & 4) != 0) {
        return 2;
    }
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = (float)(int32_t)((uint32_t)v2 & 0x7fff);
    if (*(uint64_u *)(a2->f0x128_64 + 64) == 0) {
        v4 = v3 * 3.051851e-5f;
    } else {
        v4 = f32_fma(v3, 2.2888882e-5f, 0.25f);
    }
    *(uint64_u *)&g_146df5b88 = v2;
    *(float_u *)a3 = v4;
    return 2;
}

int32_t sub_143415170(uint64_t a1, struct s_143415170_1 *a2, void *a3)
{
    struct s_143415170_32 *v1;
    uint32_t v2, v4, v8;
    struct s_143415170_34 *v3;
    void *v5, *v7;
    uint64_t v6;
    uint128_t local_68;

    if (__builtin_expect(!!((a2->f0x114_8 & 1) != 0), 0)) {
        v1 = (struct s_143415170_32 *)a2->f0x128_64;
        if (v1->f0x58_8 != 1) {
            v2 = 0;
            *(uint32_u *)a3 = v2;
            return 2;
        }
        v3 = (struct s_143415170_34 *)sub_144fa1860(*(uint32_u *)(a2->f0x0_64 + 156));
        v4 = v3->f0x1788_32;
        if (v4 == 0) {
            v2 = 0x3f800000;
            *(uint32_u *)a3 = v2;
            return 2;
        }
        v5 = ((char *)((void *)v1)) + 16;
        v6 = 0;
        do {
            if ((int32_t)v6 < 0 || (int32_t)v3->f0x1788_32 <= (int32_t)v6) goto continue_b13;
            v7 = *(ptr_u *)(((char *)((void *)v3)) + (v6 << 3) + 5960);
            if (v7 == NULL) goto continue_b13;
            local_68 = *(uint128_t *)v5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 22))(v7, &local_68)   != 0) {
                v8 = 0x3f800000;
            } else {
                v8 = 0x3f000000;
            }
            *(uint32_u *)a3 = v8;
        continue_b13:
            v6 = v6 + 1;
        } while (v4 != v6);
        return 2;
    }
    v2 = 0x3f800000;
    *(uint32_u *)a3 = v2;
    return 2;
}

int32_t sub_143415270(void *a1, struct s_143415270_1 *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    float v2;

    v1 = *(uint128_t *)(((char *)(a1)) + 2656);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0), 0)) {
        v2 = 1.0f;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v4 = v_fmul32x4(v1, v1);
        v5 = *(uint128_t *)(a2->f0x128_64 + 16);
        v6 = v_fmul32x4(v1, v_fsub32x4(v5, v3));
        v7 = (uint128_t)as_u32(f32_min_x86(0.4f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))));
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v_fmuladd32x4(v8, v1, v_fsub32x4(v3, v5));
        v10 = v_fmul32x4(v9, v9);
        v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, 0, 0, 2, 4, 6), v_shuffle32x4(v10, 0, 1, 3, 5, 7));
        v12 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v8, 4, 1, 2, 3), 0x3ad310e73f9fffff);
        v13 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v_fadd32x4(v12, 0xbeffffff), v_fsub32x4(u128(0x3f80d3113f80d311, 0x3f80d3113f80d311), v12), 0, 5, 2, 3), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v2 = as_f32((uint32_t)v13) * as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3));
    }
    *(float_u *)a3 = v2;
    return 2;
}

int32_t sub_143415340(uint64_t a1, struct s_143415340_1 *a2, void *a3)
{
    float v1, v2;

    v1 = *(float_u *)(a2->f0x128_64 + 52);
    if ((a2->f0x395_8 & 8) != 0) {
        if (!(v1 > 2.0f)) {
            v2 = v1 * 0.5f;
        } else {
            v2 = f32_fma(v1, -0.04347826f, 1.0869565f);
        }
    } else if (!(v1 > as_f32((uint32_t)sub_1451e9e50(*(uint16_u *)(a2->f0x0_64 + 248), 25.0f, 35.0f, 0x50a70b56)))) {
        v2 = f32_fma(v1, 0.16666667f, -0.6666667f);
    } else {
        v2 = f32_fma(v1, -0.04f, 2.0f);
    }
    *(float_u *)a3 = f32_min_x86(f32_max_x86(v2, 0.0f), 1.0f);
    return 2;
}

struct class_14640abf0 *class_14640abf0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14640abf0_vtbl *)((void *)&g_14640abf0));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int32_t class_146402420__vf2(uint64_t a1, struct s_1403fa070_0 *a2)
{
    return sub_1403fa070(a2);
}

uint64_t class_146402420__vf3(void)
{
    return (uint64_t)&g_14875fb98;
}

int32_t class_146402420::vf4(struct s_1403f8f90_0 *a2)
{
    void *v1, *v4, *v9, *v58, *v59, *v68, *v71, *v72, *v73;
    struct s_143415460_33 *v2;
    struct s_1453110b0_0 *v3;
    uint128_t v5, v6, v8, v26, v36, v37, v38, v39, v40, v48, v49, v50, v74, v75, v76, v77, v78, v79, v80,
        v83, v84, v91;
    uint64_t v7, v13, v14, v18, v20, v24, v34, v43, v45, v46, v64, v65, v81, v93;
    struct s_142d2cc90_0 *v10;
    int32_t v11, v62;
    struct s_143415460_32 *v12;
    struct s_143415460_34 *v15;
    uint8_t v16, v22, v69, v85, v86, v87, v88, v89, v90;
    uint32_t v17, v19, v23, v25, v33, v41, v44, v51, v53, v55, v56, v57, v63, v67, v70, v82, v92;
    struct s_143415460_35 *v21;
    v256_t v27;
    struct s_144eae720_0 *v28, *v29;
    struct s_143415460_36 *v30;
    struct s_143415460_37 *v31;
    struct s_143415460_38 *v32;
    struct s_143415460_39 *v35, *v42;
    struct s_14057b8e0_0 *v47;
    struct s_143415460_40 *v52;
    struct s_143415460_41 *v54;
    float v60, v61;
    struct s_143415460_42 *v66;
    uint8_t local_5d8[128];
    uint8_t local_558[16];
    uint128_t local_548;
    uint128_t local_538;
    uint64_t local_528;
    uint128_t local_518;
    uint8_t local_508[24];
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint8_t local_4c8[64];
    uint8_t local_488[53];
    uint8_t local_448[147];
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e8[48];
    uint128_t local_2b8;

    v1 = ((char *)((void *)this)) + 2656;
    *(uint128_t *)v1 = 0;
    if ((a2->f0x395_8 & 8) == 0 && (a2->f0x396_8 & 4) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 208))) & 7) == 0) {
            v2 = (struct s_143415460_33 *)sub_144dd79f0(*(uint32_u *)(a2->f0x0_64 + 156));
            if (v2 != NULL) {
                v3 = (struct s_1453110b0_0 *)v2->f0x13b0_64;
                if (v3 != NULL) {
                    local_2f8 = u128(0x41c8000041c80000, 0x41c8000041c80000);
                    v4 = ((char *)((void *)a2)) + 80;
                    local_308 = *(uint128_t *)v4;
                    if ((uint8_t)sub_1453110b0(v3, &local_308, &local_2f8, &local_2b8, ((uint64_t)(local_448)), ((uint64_t)(local_4c8)), 0, 0xffffffff, 0, 0, 0, 0, 0, 0) != 0) {
                        v5 = v_fsub32x4(local_2b8, *(uint128_u *)v4);
                        v6 = v_fmul32x4(v5, v5);
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 4.0f) {
                            *(uint128_t *)v1 = v5;
                        }
                    }
                }
            }
        }
    }
    this->f0x924_8 = this->f0x924_8 & 0xfe;
    *(ptr_u *)&local_5d8[112] = a2;
    if ((a2->f0x395_8 & 0x40) == 0) {
        v7 = 0;
    } else {
        sub_1420225f0(((void *)(*(uint64_u *)&local_5d8[112])), local_2e8, &local_4d8, &local_4e8);
        v8 = local_4e8;
        a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
        local_328 = local_4d8;
        local_318 = v_fadd32x4(v8, v8);
        v9 = (void *)sub_1416a2f10(&local_328, local_2e8, &local_318);
        if (v9 == NULL) {
            v7 = 0;
        } else {
            v10 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
            *(uint32_u *)local_488 = 0;
            *(uint32_u *)local_4c8 = 128;
            v11 = (uint32_t)sub_142d2cc90(v10, v9, ((uint64_t)(local_448)), 32, ((uint64_t)(local_4c8)), ((uint64_t)(local_488)));
            VCALL(v9, 0)(v9, 1);
            v12 = (struct s_143415460_32 *)a2->f0x0_64;
            if (v12 == NULL) {
                if (v11 < 1) {
                    v7 = 0;
                    goto L_b38;
                }
            } else {
                v13 = sub_1400825f0(v12);
                if (v11 < 1) {
                    v7 = 0;
                    a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
                    goto L_b39;
                }
                if ((uint8_t)v13 != 0) {
                    v14 = 0;
                    v7 = 0;
                    do {
                        v15 = (struct s_143415460_34 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_5d8 + (v14 << 3) + 400) - 1780));
                        if (v15 == NULL) goto continue_b22;
                        v16 = v15->f0xfa_8;
                        if ((uint32_t)((uint64_t)v16 - 9) > 5 && v16 != 0) goto continue_b22;
                        v17 = v15->f0x9c_32;
                        if ((uint8_t)sub_144dc1de0(v17) != 0) goto continue_b22;
                        if (sub_144eb34d0(v17) == 0) goto continue_b22;
                        v18 = sub_140c4cfe0(*(uint64_u *)&local_5d8[112], v15);
                        if (v18 == 0) goto continue_b22;
                        v19 = (uint32_t)v7 + 1;
                        *(uint64_u *)(local_5d8 + ((uint64_t)(uint32_t)v7 << 3) + 800) = v18;
                        if (__builtin_expect(!!(v19 >= 64), 1)) {
                            v7 = v19;
                            goto L_b38;
                        }
                        v7 = v19;
                    continue_b22:
                        v14 = v14 + 1;
                    } while ((uint32_t)v11 != v14);
                    a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
                    goto L_b39;
                }
            }
            v20 = 0;
            v7 = 0;
            do {
                v21 = (struct s_143415460_35 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_5d8 + (v20 << 3) + 400) - 1780));
                if (v21 == NULL) goto continue_b35;
                v22 = v21->f0xfa_8;
                if ((uint32_t)((uint64_t)v22 - 9) > 5 && v22 != 0) goto continue_b35;
                v23 = v21->f0x9c_32;
                if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v21->f0x20_64)), v23) != 0) goto continue_b35;
                if ((uint8_t)sub_144dc1de0(v23) != 0) goto continue_b35;
                if (sub_144eb34d0(v23) == 0) goto continue_b35;
                v24 = sub_140c4cfe0(*(uint64_u *)&local_5d8[112], v21);
                if (v24 == 0) goto continue_b35;
                v25 = (uint32_t)v7 + 1;
                *(uint64_u *)(local_5d8 + ((uint64_t)(uint32_t)v7 << 3) + 800) = v24;
                if (v25 < 64) {
                    v7 = v25;
                    goto continue_b35;
                }
                v7 = v25;
                a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
                goto L_b39;
            continue_b35:
                v20 = v20 + 1;
            } while ((uint32_t)v11 != v20);
            a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
            goto L_b39;
        L_b38:
            a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
        }
    }
L_b39:
    if ((a2->f0x395_8 & 0x20) != 0) {
        sub_1420225f0(a2, local_2e8, &local_4d8, &local_4e8);
        v26 = local_4d8;
        *(uint128_t *)local_4c8 = *(uint128_t *)local_2e8;
        v27 = *(v256_u *)&local_2e8[16];
        *(v256_u *)&local_4c8[16] = v27;
        *(uint128_t *)&local_4c8[48] = v26;
        sub_140b8ba40(local_448, ((struct s_1401ec2b0_35 *)(local_4c8)), &local_4e8);
        sub_1434160c0(((struct s_140003fc0_0 *)(local_558)));
        *(uint32_u *)local_488 = 1;
        *(v256_u *)&local_488[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_488[21] = v256(0, 0, 0, 0);
        sub_14045cbe0(local_448, ((struct s_14045cbe0_1 *)(local_488)), ((uint64_t)(local_558)));
        v28 = ((struct s_1400854e0_0 *)(*(ptr_u *)&local_558[8]));
        if (*(uint32_u *)&local_558[4] == 0) {
            v29 = v28;
            a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
        } else {
            a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
            do {
                v30 = (struct s_143415460_36 *)sub_144eae720(v28);
                if (v30 == NULL) goto continue_b61;
                *(uint64_u *)&local_508[16] = v30->f0x10_64;
                *(uint128_t *)local_508 = *(uint128_u *)v30;
                v31 = (struct s_143415460_37 *)sub_140c4d430(((struct s_1400854e0_0 *)(local_508)));
                if (v31 == NULL) goto continue_b61;
                if (v31->f0x130_16 == 0xffff) goto continue_b61;
                if (sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v31)) + 32))) == 0 || v31->f0x130_16 == 0xffff) goto continue_b61;
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd78)));
                v32 = (struct s_143415460_38 *)sub_14523d920(v31->f0x130_16);
                if (v32 != NULL) {
                    v33 = v32->f0x1fc_32;
                    if (v33 == 0 || v32->f0x178_64 == 0) {
                        v34 = sub_140c4d3f0(v32->f0x160_32, v33);
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd78)));
                        if (__builtin_expect(!!((uint8_t)v34 == 0), 0)) {
                            a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
                            if (0.1 > (double)v31->f0x10c_f32) {
                                if (0.1 > (double)v31->f0x144_f32) goto continue_b61;
                            }
                            v35 = (struct s_143415460_39 *)v30->f0x0_64;
                            if ((v35->f0x94_8 & 8) != 0) goto continue_b61;
                            if (v35->f0x90_8 == 4) goto continue_b61;
                            sub_144edb2c0(v30, &local_518, 0);
                            sub_1451c7370(v30, &local_528);
                            v36 = local_518;
                            v37 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 128), v36);
                            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                            v40 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))), v_fmul32x4(v37, (uint128_t)local_528));
                            if (0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)))) {
                                v41 = 7;
                            } else {
                                v42 = (struct s_143415460_39 *)v30->f0x0_64;
                                if ((v42->f0x94_8 & 4) == 0 || (v42->f0x96_8 & 0x20) != 0 || (v42->f0x84_8 & 0x20) != 0 || !(0.25f >= v42->f0x44_f32)) {
                                    if ((uint32_t)v7 == 0) {
                                        v43 = 0;
                                        v44 = (uint32_t)v7 + 1;
                                        *(ptr_u *)(local_5d8 + (v43 << 3) + 800) = v31;
                                        v41 = (uint64_t)(v44 > 63) * 5;
                                        v7 = v44;
                                    } else {
                                        v45 = (uint32_t)v7;
                                        v46 = 0;
                                        for (;;) {
                                            v47 = ((struct s_140302130_0 *)(*(ptr_u *)(local_5d8 + (v46 << 3) + 800)));
                                            local_548 = 0;
                                            sub_14057b8e0(v47, ((struct s_140005a50_0 *)(&local_548)));
                                            v48 = v_fsub32x4(local_548, v36);
                                            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                                            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                                            if (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))) {
                                                v41 = 7;
                                                break;
                                            }
                                            v46 = v46 + 1;
                                            if (v45 == v46) {
                                                v51 = (uint32_t)v7 + 1;
                                                *(ptr_u *)(local_5d8 + (v45 << 3) + 800) = v31;
                                                v41 = (uint64_t)(v51 > 63) * 5;
                                                v7 = v51;
                                                goto L_b121;
                                            }
                                        }
                                    }
                                L_b121:;
                                } else {
                                    v41 = 7;
                                }
                            }
                        } else {
                            v41 = (uint8_t)v34 != 0 ? (uint32_t)7 : 0;
                        }
                        if (v41 == 0 || v41 == 7) {
                            a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
                            goto continue_b61;
                        }
                        v29 = ((struct s_1400854e0_0 *)(*(ptr_u *)&local_558[8]));
                        a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
                        goto L_b78;
                    }
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd78)));
            continue_b61:
                v29 = ((struct s_1400854e0_0 *)(*(ptr_u *)&local_558[8]));
                v28 = ((struct s_1400854e0_0 *)(((char *)((void *)v28)) + 40));
            } while ((uint64_t)v28 != (uint64_t)v29 + (uint64_t)*(uint32_u *)&local_558[4] * 40);
        }
    L_b78:
        *(uint32_u *)&local_558[4] = 0;
        if (v29 != NULL) {
            sub_144d9c130(((uint64_t)(v29)));
        }
    }
    if ((uint32_t)v7 != 0) {
        *(uint128_t *)local_448 = 0;
        v52 = (struct s_143415460_40 *)sub_145252a20(*(uint32_u *)(a2->f0x0_64 + 156));
        *(uint32_u *)&local_5d8[124] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if (v52 != NULL) {
            v53 = v52->f0x800_32;
            if (v53 != 0x1ffff) {
                v54 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149099b08));
                v55 = v53 & 0x1ffff;
                v56 = *(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2));
                if ((v53 ^ v56) <= 0x1ffff) {
                    v57 = v54->f0x30_32;
                    if ((v56 & v57) == v57) {
                        v58 = (void *)v54->f0x0_64;
                        if (v58 != NULL) {
                            sub_142022810(((struct s_140999fc0_0 *)(((char *)(v58)) + v55 * v54->f0x8_32)), ((struct s_140003fc0_0 *)(local_448)));
                            *(uint32_u *)&local_5d8[124] = 0;
                        }
                    }
                }
            }
        }
        v59 = ((char *)((void *)this)) + 48;
        v60 = f32_max_x86(1.0f, (float)(int64_t)(uint64_t)(uint32_t)v7 * 0.25f);
        v61 = v60 * 3.051851e-5f;
        v62 = 0;
        do {
            v63 = f32_to_i64_trunc(v60 * (float)v62);
            if ((uint32_t)v7 <= v63) goto continue_b100;
            v64 = *(uint64_u *)&g_146df5b88;
            v65 = (uint64_t)(uint32_t)v64 * 0x5cdcfaa7 + (v64 >> 32);
            *(uint64_u *)&g_146df5b88 = v65;
            v66 = ((struct s_140302130_0 *)(*(ptr_u *)(local_5d8 + ((uint64_t)(((uint32_t)f32_to_i64_trunc(v61 * (float)(int32_t)((uint32_t)v65 & 0x7fff)) + v63) % (uint32_t)v7) << 3) + 800)));
            if (v66 == NULL) goto continue_b100;
            *(uint128_t *)local_4c8 = 0;
            sub_14057b8e0(v66, ((struct s_140005a50_0 *)(local_4c8)));
            if (*(uint8_t *)&local_5d8[124] == 0) {
                v67 = *(uint32_u *)&local_448[4];
                v68 = *(ptr_u *)&local_448[8];
                v69 = (a2->f0x396_8 & 4) >> 2;
                local_538 = *(uint128_t *)local_4c8;
                if ((uint8_t)sub_14040c350(&local_538, v67, v68, v69) != 0) goto continue_b100;
            }
            v70 = this->f0x24_32;
            if (v70 == this->f0x20_32) break;
            this->f0x24_32 = v70 + 1;
            v71 = ((char *)(v59)) + (uint64_t)v70 * 96;
            ((struct class_146402410 *)((struct class_146402410 *)v71))->ctor_2();
            *(uint128_t *)local_488 = 0;
            sub_14057b8e0(v66, ((struct s_140005a50_0 *)(local_488)));
            v72 = ((char *)(v71)) + 16;
            *(uint128_t *)v72 = *(uint128_t *)local_488;
            *(uint32_u *)(((char *)(v71)) + 72) = v66->f0xc0_32;
            v73 = (void *)sub_14523d920(v66->f0x130_16);
            if (v73 != NULL) {
                if ((uint8_t)sub_1405788f0(v73, 10) != 0) {
                    if ((uint8_t)sub_143bd9d80(v73) == 0) {
                        v74 = *(uint128_t *)v72;
                        v75 = v_shuffle32x4(v_fsub32x4(v74, *(uint128_u *)(*(uint64_u *)&local_5d8[112] + 128)), 0, 0, 1, 6, 3);
                        v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                        v79 = rsqrtps(v78);
                        v80 = (uint128_t)as_u32(0.25f + v66->f0xc0_f32);
                        *(uint128_t *)v72 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v78), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v75), 0x3f800000), v_shuffle32x4(v80, v80, 0, 0, 0, 0), v74);
                    }
                }
                if ((uint8_t)sub_1405788f0(v73, 11) != 0) {
                    *(uint8_t *)(((char *)(v71)) + 88) = 1;
                }
            }
            *(ptr_u *)(((char *)(v71)) + 64) = v66;
            a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
            *(uint32_u *)(((char *)(v71)) + 76) = (v66->f0x50_32 << 16) | v66->f0x54_32;
        continue_b100:
            v62 = v62 + 1;
        } while (v62 != 4);
        *(uint32_u *)&local_448[4] = 0;
        v81 = *(uint64_u *)&local_448[8];
        if (v81 != 0) {
            sub_144d9c130(v81);
        }
    }
    v82 = this->f0x24_32;
    if (v82 == this->f0x20_32) {
        return (uint64_t)v82;
    }
    v83 = *(uint128_t *)v1;
    v84 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v83, 0)) & 7) != 0) {
        v84 = v_fadd32x4(v84, v83);
    }
    v85 = a2->f0x395_8;
    *(uint64_u *)local_448 = 0;
    *(uint128_t *)&local_448[16] = v84;
    v86 = ((v85 >> 2) & 2) | 0x84;
    v87 = v86;
    v88 = v85 & 8;
    *(uint32_u *)&local_448[32] = *(uint32_u *)(g_146170940 + ((uint64_t)(v88 == 0) << 2));
    *(uint128_u *)&local_448[36] = 0;
    *(uint32_u *)&local_448[52] = 0xffffffff;
    *(uint128_t *)&local_448[64] = 0;
    *(uint64_u *)&local_448[80] = 0;
    *(uint8_t *)&local_448[88] = 1;
    *(uint64_u *)&local_448[100] = 0xbf80000000000000;
    *(uint128_u *)&local_448[108] = 0;
    *(uint32_u *)&local_448[124] = 0;
    *(uint16_u *)&local_448[145] = 0;
    *(uint8_t *)&local_448[144] = v86;
    *(uint8_t *)&local_448[57] = 255;
    *(uint32_u *)&local_448[40] = a2->f0x388_32;
    *(uint8_t *)&local_448[56] = ((v85 >> 3) & 1) | 0xca;
    if (__builtin_expect(!!(v88 != 0), 0)) {
        *(uint32_u *)&local_448[92] = 0x3dcccccd;
        v89 = 0;
    } else {
        v90 = a2->f0x396_8 & 4;
        *(uint32_u *)&local_448[92] = *(uint32_u *)(g_146170948 + ((uint64_t)(v90 == 0) << 2));
        if (__builtin_expect(!!(v90 != 0), 0)) {
            v89 = 0;
        } else {
            v91 = *(uint128_t *)(((char *)((void *)a2)) + 192);
            v92 = movemask32x4(v_fcmp_oeq32x4(v91, 0));
            if ((~(uint8_t)v92 & 7) == 0) {
                v91 = *(uint128_t *)(((char *)((void *)a2)) + 128);
            }
            local_338 = v84;
            local_348 = v91;
            ((void (*)(FD_ANYARGS))sub_1434118c0)(&local_338, &local_348, &local_448[112], 64);
            v87 = *(uint8_t *)&local_448[144];
            v89 = *(uint8_t *)&local_448[145] & 0xfe;
        }
    }
    *(uint32_u *)&local_448[96] = 0x3f800000;
    *(uint8_t *)&local_448[144] = v87 | 0x40;
    *(uint128_t *)&local_448[128] = *(uint128_t *)(((char *)((void *)a2)) + 128);
    *(uint8_t *)&local_448[145] = (v85 >> 7) | v89;
    ((void (*)(FD_ANYARGS))sub_140402df0)(a2, local_448, 15.0f, 64);
    v93 = sub_14172d6a0(((struct s_14172d6b0_0 *)(local_448)));
    this->f0x920_32 = v93;
    this->f0x924_8 = this->f0x924_8 & 0xfe;
    return v93;
}

uint64_t class_146402420__vf10(void)
{
    return (uint64_t)"Hide";
}

struct s_1434160c0_0 *sub_1434160c0(struct s_1434160c0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    *(uint128_u *)a1 = 0;
    v1 = (void *)sub_144d9c140(8, 2560);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, ((void *)(a1->f0x8_64)), ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5));
    }
    v3 = a1->f0x8_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 64;
    return a1;
}
