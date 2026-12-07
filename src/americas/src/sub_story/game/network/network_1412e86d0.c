#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e86d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/audio/audio_1407a4c20.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/peds/peds_141310420.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1412e86d0(struct s_1412e86d0_0 *a1, struct s_1412e86d0_1 *a2)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    float v2;
    struct s_1412e86d0_34 *v3;
    uint64_t v4, v20, v24, v25, v26, v28, v29, v30;
    uint8_t v19, v34;
    struct s_1412e86d0_35 *v21;
    uint32_t v22, v27, v31, v33, v35;
    void *v23;
    struct s_1412e86d0_37 *v32;
    struct s_1412e86d0_39 *v36;
    uint8_t local_a4[12];
    uint8_t local_98[12];
    uint128_t local_88;

    sub_1412e8b50(a1, &local_88);
    v2 = a1->f0xe0_f32;
    v1 = a1->f0xe0_32;
    v3 = *(ptr_u *)(a1->f0x20_64 + 80);
    ((__regs_t (*)(FD_ANYARGS))sub_14075e020)(1, v3,   &v4);
    a2->f0x0_16 = v4;
    a2->f0x4_32 = 5;
    a2->f0x8_8 = 22;
    a2->f0xc_32 = a1->f0x30_32;
    v5 = (uint128_t)as_u32(v2 * 0.63661975f);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
    v9 = v_sitof32x4(v8);
    v10 = v8 & u128(0x100000001, 0x100000001);
    v11 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v14 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_select32x4(v_eq32x4(v10, 0), v13, v14);
    v16 = v_select32x4(v_sub32x4(0, v10), v13, v14);
    v17 = v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)((void *)a2 + 16) = v_shuffle32x4(v_shuffle32x4(0, v18, 4, 1, 2, 3), v17, 0, 4, 1, 5);
    *(uint128_t *)((void *)a2 + 32) = v_shuffle32x4(v_shuffle32x4(0, v17 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v18, 0, 4, 1, 5);
    *(uint64_u *)((void *)a2 + 48) = 0;
    *(uint64_u *)((void *)a2 + 56) = 0x3f8000003f800000;
    *(uint128_t *)((void *)a2 + 64) = local_88;
    if (__builtin_expect(!!((uint8_t)sub_14075e170(v3) == 0), 0)) {
        v19 = 0;
    } else {
        v20 = sub_1412e8b60(a1->f0xf8_16);
        v19 = (uint8_t)v20 ^ 1;
    }
    a2->f0x6f_8 = v19;
    a2->f0x74_32 = *(uint32_u *)*(uint64_u *)(a1->f0x20_64 + 80);
    sub_1412e8ba0(a1, local_a4);
    a2->f0x54_64 = *(uint64_u *)local_a4;
    a2->f0x5c_32 = *(uint32_u *)&local_a4[8];
    a2->f0x98_64 = a1->f0x58_64;
    a2->f0x61_8 = 1;
    a2->f0x6c_8 = 1;
    v21 = (struct s_1412e86d0_35 *)a1->f0x68_64;
    if (v21 != NULL) {
        a2->f0xa0_32 = v21->f0x118_32;
    }
    if ((uint64_t)a1 + 120 != (uint64_t)&a2->f0xa4_32) {
        a2->f0xa8_32 = 0;
        v22 = a1->f0x7c_32;
        if (__builtin_expect(!!(v22 != 0), 0)) {
            v23 = (void *)a1 + 128;
            v24 = (uint64_t)v22 << 2;
            if (__builtin_expect(!!(a2->f0xa4_32 < v22), 0)) {
                a2->f0xa4_32 = v22;
            }
            memcpy((void *)a2 + 172, v23, v24);
            a2->f0xa8_32 = v22;
        }
    }
    a2->f0x67_16 = 257;
    a2->f0x70_8 = 1;
    a2->f0x69_8 = *(uint64_u *)(a1->f0x20_64 + 64) != 0;
    if (__builtin_expect(!!(v3->f0x6c_8 == 1), 0)) {
        v25 = *(uint64_u *)&g_146df5b88;
        v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
        *(uint64_u *)&g_146df5b88 = v26;
        v27 = (uint32_t)v26 & 0x7fff;
    } else {
        v27 = a2->f0x74_16;
    }
    a2->f0x78_32 = v27;
    if (__builtin_expect(!!(a2->f0x54_32 != 0), 0)) {
        if ((a2->f0x5c_8 & 0xe) == 2) {
            sub_140579a60(a1);
            sub_1405859f0(a1, local_a4);
            a2->f0x5c_32 = *(uint32_u *)&local_a4[8];
            a2->f0x54_64 = *(uint64_u *)local_a4;
        }
    }
    sub_140c50380(a2);
    *(uint32_u *)&local_98[8] = a2->f0x5c_32;
    *(uint64_u *)local_98 = a2->f0x54_64;
    sub_1412e8b80(a1, local_98);
    if ((uint8_t)sub_1450903f0(*(uint32_u *)(a1->f0x20_64 + 204)) != 0) {
        v28 = 100;
        *(uint8_t *)((void *)a2 + v28) = 1;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        a2->f0x170_32 = a1->f0x40_32;
        if (v3->f0x114_8 == 1) {
            v29 = 372;
            *(uint8_t *)((void *)a2 + v29) = 1;
        }
    }
    v30 = sub_141310420(a1->f0x20_64);
    sub_140bea090(a1->f0x20_64, local_a4);
    v31 = *(uint32_u *)local_a4;
    if (__builtin_expect(!!(v31 != 0), 0)) {
        v32 = (struct s_1412e86d0_37 *)((void * (*)(FD_ANYARGS))sub_144f61f30)(v31, 0);
        if (v32 == NULL) {
            v33 = 0;
            v34 = 0;
        } else if (v32->f0x344_8 == 7) {
            v33 = 0;
            v34 = 0;
        } else {
            v35 = *(uint32_u *)local_a4;
            if (__builtin_expect(!!(*(uint64_u *)(sub_144f61f30(v35) + 888) == 0), 1)) {
                v33 = 0;
                v34 = 0;
            } else {
                v36 = (struct s_1412e86d0_39 *)sub_144f61f30(v35);
                v33 = v36->f0x348_32;
                v34 = 1;
                a2->f0x0_16 = 1;
                if ((uint8_t)v30 != 254) {
                    a2->f0x68_8 = 0;
                }
            }
        }
    } else {
        v33 = 0;
        v34 = 0;
    }
    a2->f0x154_32 = (uint8_t)v30 == 254 ? 0 : v33;
    a2->f0x158_8 = v34;
    return;
}

void sub_1412e8b50(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + 208);
    return;
}

int8_t sub_1412e8b60(uint16_t a1)
{
    bool v1;

    v1 = sub_1412e8be0(a1) != 0;
    return v1;
}

void sub_1412e8b80(struct s_1412e8b80_0 *a1, struct s_1412e8b80_1 *a2)
{
    a1->f0xc8_32 = a2->f0x8_32;
    a1->f0xc0_64 = a2->f0x0_64;
    a1->f0xce_8 = 0;
    return;
}

void sub_1412e8ba0(struct s_1412e8ba0_0 *a1, struct s_1412e8ba0_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((~a1->f0x30_32 & 0x3fffff) == 0), 0)) {
        v1 = *(uint64_u *)&g_14aaeb6ec;
        a2->f0x0_64 = v1;
        a2->f0x8_32 = *(uint32_u *)&g_14aaeb6f4;
        return;
    }
    a2->f0x8_32 = a1->f0xc8_32;
    a2->f0x0_64 = a1->f0xc0_64;
    return;
}

uint64_t sub_1412e8be0(uint16_t a1)
{
    struct s_1412e8be0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = v1->f0xc_32;
    if ((uint8_t)sub_144f1ba10(v2, v1->f0x9c_32, a1, 0, 0) == 0) {
        return 0;
    }
    return ((void * (*)(FD_ANYARGS))sub_144f1ba00)(v2, v1->f0x10_64, a1, 0);
}
