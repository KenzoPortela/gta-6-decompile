#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143469830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/task/ai_1418885d0.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/audio/audio_1443b97d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/network_1457c4c60.h"

int32_t class_14640c790::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 >= 0), 0)) {
        if (a2 == 2) {
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            return sub_143469bc0(this);
        }
        if (a2 == 1) {
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143469b20(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143469a10(this);
            return 0;
        }
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 1) {
            sub_1434698c0(this);
            return 0;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

uint64_t sub_1434698b0(struct class_1465f5630 *a1)
{
    return ((struct class_1465f5630 *)(a1))->vf31();
}

void sub_1434698c0(struct class_14640c790 *a1)
{
    struct s_1434698c0_32 *v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v3;
    uint8_t v4;
    uint64_t v14;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1434698c0_32 *)sub_1443b97d0(a1);
    if (v1 != NULL) {
        VCALL(v1, 6)(v1, &local_28);
        v2 = local_28;
        v3 = ((char *)((void *)a1)) + 480;
        *(uint128_t *)v3 = v_shuffle32x4(v2, *(uint128_u *)v3, 0, 1, 2, 7);
        *(uint128_t *)v3 = v_shuffle32x4(v2, (uint128_t)v1->f0x2f4_32, 0, 1, 2, 4);
        v4 = v1->f0x328_8;
        if (a1->f0x208_8 != v4) {
            a1->f0x208_8 = v4;
        }
        a1->f0x1f1_8 = v1->f0x340_8;
        ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(((char *)((void *)v1)) + 96)));
    }
    local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_48, &local_38);
    v5 = a1->f0x1ec_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (uint128_t)as_u32(as_f32((uint32_t)v6) + -5.0f);
    v8 = v_fsub32x4(local_38, *(uint128_u *)(((char *)((void *)a1)) + 480));
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11);
    if ((v_fcmp_olt32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v13) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        if ((v_fcmp_olt32x4(v13, v_fadd32x4(v6, u128(0x40a0000040a00000, 0x40a0000040a00000))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v14 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v14);
            return;
        }
    }
    v14 = 1;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v14);
    return;
}

void sub_143469a10(struct class_14640c790 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    uint8_t local_4d8[16];
    uint8_t local_4c8[16];
    uint64_t local_4b8;
    uint64_t local_108;
    uint8_t local_100[25];

    sub_143469cb0(((struct class_1466d7820 *)(a1)), ((struct s_14019fcc0_41 *)(local_4d8)), 1);
    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_4c8)));
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_4b8))->ctor(((struct s_140007b80_0 *)(local_4c8)), local_4d8);
    *(uint8_t *)&local_100[24] = *(uint8_t *)&local_100[24] | 0x10;
    sub_1414cc820(((struct class_1465f5630 *)(a1)), ((struct s_1403f7a80_1 *)(&local_4b8)), 0);
    local_4b8 = (uint64_t)&g_1466e1680;
    v1 = *(uint16_u *)&local_100[18];
    if (v1 != 0) {
        v2 = *(ptr_u *)&local_100[8];
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
            if (v6 != NULL) {
                sub_1450cb0e0(v6, v5);
            }
            v4 = v4 + 8;
            *(uint64_u *)v5 = 0;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_100));
    if (v7 != NULL) {
        sub_1450cb0e0(v7, local_100);
    }
    *(uint64_u *)local_100 = 0;
    v8 = (struct s_1450cb0e0_0 *)local_108;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, &local_108);
    }
    return;
}

void sub_143469b20(struct class_14640c790 *a1)
{
    struct s_143469b20_32 *v1;
    uint8_t local_38[16];
    uint8_t local_28[16];

    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    if ((uint8_t)sub_14346a5e0(a1) == 0) {
        v1 = (struct s_143469b20_32 *)a1->f0x20_64;
        if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
            if ((v1->f0xd0_32 & 0x7ff) == 238) {
                sub_143469cb0(((struct class_1466d7820 *)(a1)), ((struct s_14019fcc0_41 *)(local_38)), 1);
                ((struct class_146415300 *)((struct class_146415300 *)v1))->vf144(((void *)(a1->f0x10_64)), local_38, (uint64_t)(0));
                sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_28)));
                ((struct class_146415300 *)((struct class_146415300 *)v1))->vf137(((struct s_14040bfb0_1 *)(local_28)));
            }
        }
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
}

int32_t sub_143469bc0(struct class_14640c790 *a1)
{
    struct s_143469bc0_32 *v1;
    uint128_t v2, v3, v4;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_143469cb0(((struct class_1466d7820 *)(a1)), ((struct s_14019fcc0_41 *)(&local_a8)), 0);
    v1 = (struct s_143469bc0_32 *)sub_1443b97d0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x314_32;
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 480);
        local_78 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_78, &local_48);
        v4 = local_48;
        local_98 = v3;
        local_88 = v4;
        if (__builtin_expect(!!((uint8_t)sub_14346a260(&local_88, &local_98, v2) != 0), 0)) {
            return 1;
        }
    }
    if (__builtin_expect(!!(a1->f0x68_32 == 0 || a1->f0x20_64 == 0), 1)) {
        local_58 = local_a8;
        sub_14346a2d0(a1, &local_58);
    }
    local_68 = local_a8;
    sub_14346a490(a1, &local_68);
    return 0;
}

void sub_143469cb0(struct s_143469cb0_0 *a1, struct s_143469cb0_1 *a2, uint8_t a3)
{
    struct s_143469cb0_32 *v1;
    uint128_t v2, v5, v6, v7, v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v46, v49,
        v53, v57, v59, v60, v61, v62;
    float v3, v4, v9, v10, v11, v12, v43, v44, v47, v48, v50, v51, v52, v55, v56, v58, v63, v64;
    bool v54;
    uint8_t local_128[4];
    uint8_t local_124[4];
    uint8_t local_120[4];
    uint8_t local_11c[68];

    v1 = (struct s_143469cb0_32 *)a1->f0x10_64;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 480);
    v3 = a1->f0x1e4_f32;
    v4 = a1->f0x1ec_f32;
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    v8 = v_fsub32x4(v7, v2);
    v9 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
    v10 = v9 - v3;
    v11 = f32_fma(v10, v10, as_f32((uint32_t)v8) * as_f32((uint32_t)v8));
    v12 = f32_sqrt(v11);
    if (__builtin_expect(!!(a3 != 0 && v4 - *(float_u *)&g_148764f68 > v12), 1)) {
        v13 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
        if (a1->f0x1f0_8 == 1) {
            v19 = v_fsub32x4(v2, v7);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            *(uint64_u *)&local_11c[4] = 0x8000000080000000;
            *(uint64_u *)&local_11c[12] = 0x8000000080000000;
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22) & v_fmul32x4(rsqrtps(v22), v19);
            *(uint128_t *)&local_11c[52] = v23;
            v24 = atan2f(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v23, v23, 1, 1, 7, 7));
            if ((uint8_t)sub_140fc3660(v1->f0x9c_32, v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v24) + 3.1415927f), v24, insert128(v24, as_u32(as_f32((uint32_t)v24) + 6.2831855f), 0, 32)), insert128(v24, as_u32(as_f32((uint32_t)v24) + -6.2831855f), 0, 32)), *(uint32_u *)&g_148764f6c) != 0) {
                if (a1->f0x208_8 != 0) {
                    v25 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                } else {
                    v25 = u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb);
                }
                v26 = v_fmul32x4(v25, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v27 = (v26 & *(uint128_u *)&local_11c[4]) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v28 = v_ftosi_rtz32x4(v_fadd32x4(v26, v27));
                v29 = v_sitof32x4(v28);
                *(uint128_t *)&local_11c[36] = v_sub32x4(v28, v_eq32x4(v27, v27));
                *(uint64_u *)&local_11c[20] = 0x100000001;
                *(uint64_u *)&local_11c[28] = 0x100000001;
                v30 = v_fmuladd32x4(v29, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v29, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v25));
                v31 = v_fmul32x4(v30, v30);
                v32 = v_fmuladd32x4(v_fmul32x4(v31, v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v30);
                v33 = *(uint128_t *)&local_11c[4];
                v34 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v35 = v28 & *(uint128_u *)&local_11c[20];
                v36 = v_select32x4(v_eq32x4(v35, 0), v32, v34);
                v37 = v_select32x4(v_sub32x4(0, v35), v32, v34);
                v38 = *(uint128_t *)&local_11c[52];
                v39 = v_fmul32x4(v_select32x4(v_eq32x4(*(uint128_u *)&local_11c[36] & u128(0x200000002, 0x200000002), 0), v37, v37 ^ v33), v38);
                v40 = v_fmul32x4(v_select32x4(v_eq32x4(v28 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ v33), v38);
                v41 = v_shuffle32x4(v39, v39, 1, 0, 7, 7);
                v42 = v_fadd32x4(v40, v41);
                v18 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v41, v40), v42, 0, 4, 1, 5), v_shuffle32x4(v38, v42, 2, 1, 5, 7), 2, 1, 4, 6);
            }
        }
        v43 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3));
        v44 = f32_fma(v43, v43, as_f32((uint32_t)v18) * as_f32((uint32_t)v18));
        if (v44 != 0.0f) {
            v45 = (uint128_t)as_u32(1.0f / v44);
            v46 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(insert128(v18, as_u32(f32_fma(v43, v10, as_f32((uint32_t)v18) * as_f32((uint32_t)v8))), 0, 32), insert128(v8, as_u32(v11 - v4 * v4), 0, 32), 0, 4, 2, 3), 0x4080000040000000), v_shuffle32x4(v45, v45, 0, 0, 0, 0));
            v47 = f32_fma(as_f32((uint32_t)v46), as_f32((uint32_t)v46), -as_f32((uint32_t)v_shuffle32x4(v46, v46, 1, 1, 3, 3)));
            if (__builtin_expect(!!(v47 > 0.0f), 0)) {
                v48 = (f32_sqrt(v47) - as_f32((uint32_t)v46)) * 0.5f;
                v49 = insert128(v18, as_u32(f32_max_x86(f32_fma(-v48, f32_sqrt(v44), *(float_u *)&g_148764f64), 0.0f)), 0, 32);
                v50 = f32_fma(v48, as_f32((uint32_t)v18), as_f32((uint32_t)v7));
                v51 = f32_fma(v48, v43, v9);
                goto L_b15;
            }
        }
    }
    if (__builtin_expect(!!(!(v4 > v12)), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1457c50d0(v2, v3, v4, insert128(v7, as_u32((as_f32((uint32_t)v7) + as_f32((uint32_t)v2)) * 0.5f), 0, 32), (v9 + v3) * 0.5f, v12 * 0.5f, ((uint64_t)(local_11c)), ((uint64_t)(local_120)), ((uint64_t)(local_124)), ((uint64_t)(local_128))) == 0), 0)) {
            v52 = v4 / f32_max_x86(v12, 1e-6f);
            v53 = insert128(v8, as_u32(v12 - v4 + *(float_u *)&g_148764f60), 0, 32);
            v50 = f32_fma(v52, as_f32((uint32_t)v8), as_f32((uint32_t)v2));
            v51 = f32_fma(v52, v10, v3);
            v49 = insert128(v53, as_u32(f32_max_x86(as_f32((uint32_t)v53), 0.0f)), 0, 32);
        } else {
            v54 = a1->f0x208_8 != 0;
            v50 = *(float_u *)(v54 ? (uint64_t)local_124 : (uint64_t)local_11c);
            v51 = *(float_u *)(v54 ? (uint64_t)local_128 : (uint64_t)local_120);
            v55 = as_f32((uint32_t)v7) - v50;
            v56 = v9 - v51;
            v57 = (uint128_t)as_u32(*(float_u *)&g_148764f60 - f32_sqrt(f32_fma(v56, v56, v55 * v55)));
            v49 = insert128(v57, as_u32(f32_max_x86(as_f32((uint32_t)v57), 0.0f)), 0, 32);
        }
    } else {
        v58 = v4 / f32_max_x86(v12, 1e-6f);
        v59 = insert128(v8, as_u32(v12 - v4 + *(float_u *)&g_148764f60), 0, 32);
        v50 = f32_fma(v58, as_f32((uint32_t)v8), as_f32((uint32_t)v2));
        v51 = f32_fma(v58, v10, v3);
        v49 = insert128(v59, as_u32(f32_max_x86(as_f32((uint32_t)v59), 0.0f)), 0, 32);
    }
L_b15:
    v60 = insert128(v49, as_u32(f32_min_x86(as_f32((uint32_t)v49) / f32_max_x86(v4, 1e-6f), 3.1415927f)), 0, 32);
    if (a1->f0x208_8 != 0) {
        v60 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v61 = cosf(v60);
    v62 = sinf(v60);
    v63 = v50 - as_f32((uint32_t)v2);
    v64 = v51 - v3;
    a2->f0x0_f32 = f32_fma(-as_f32((uint32_t)v62), v64, f32_fma(as_f32((uint32_t)v61), v63, as_f32((uint32_t)v2)));
    a2->f0x4_f32 = f32_fma(as_f32((uint32_t)v62), v63, f32_fma(as_f32((uint32_t)v61), v64, v3));
    a2->f0x8_32 = (uint32_t)(v2 >> 64);
    return;
}

uint64_t sub_14346a260(void *a1, void *a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4;
    uint64_t v5;

    if (!(0.0f > as_f32((uint32_t)a3))) {
        v1 = insert128(a3, as_u32(as_f32((uint32_t)a3) + -180.0f), 0, 32);
        v2 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
        v3 = sub_144f7b090(v2, v_shuffle32x4(v2, v2, 1, 1, 3, 3));
        v4 = insert128(v3, as_u32(as_f32((uint32_t)v3) * 57.295776f), 0, 32);
        v5 = (uint32_t)(v_fcmp_ole32x4(v1, v4) & v_fcmp_olt32x4(v4, insert128(a3, as_u32(as_f32((uint32_t)a3) + -175.0f), 0, 32)));
    } else {
        v5 = 0;
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

void sub_14346a2d0(struct class_14640c790 *a1, void *a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    uint64_t v3, v6, v7;
    uint16_t v4;
    void *v5, *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    uint8_t local_4e8[16];
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint8_t local_4b8[766];
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_108;
    uint8_t local_100[20];

    if (a1->f0x1f1_8 != 1) {
        local_4d8 = *(uint128_t *)a2;
        sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_4e8)));
        ((struct class_1466e5460 *)((struct class_1466e5460 *)local_4b8))->ctor(((struct s_140007b80_0 *)(local_4e8)), &local_4d8);
        *(uint32_u *)&local_4b8[756] = 0;
        *(uint8_t *)&local_4b8[765] = 0;
        sub_1411f2d00(((struct class_1465f5630 *)(a1)), ((struct s_1411f3b50_1 *)(local_4b8)), 0);
        *(ptr_u *)local_4b8 = (void *)&g_1466e5460;
        v1 = (struct s_1450cb0e0_0 *)local_1a0;
        if (v1 != NULL) {
            sub_1450cb0e0(v1, &local_1a0);
        }
        local_1a0 = 0;
        v2 = (struct s_1450cb0e0_0 *)local_1a8;
        if (v2 == NULL) {
            return;
        }
        v3 = (uint64_t)&local_1a8;
    } else {
        local_4c8 = *(uint128_t *)a2;
        sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_4e8)));
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4b8))->ctor(((struct s_140007b80_0 *)(local_4e8)), &local_4c8);
        *(uint32_u *)&local_4b8[756] = 0;
        *(uint8_t *)&local_4b8[765] = 0;
        sub_1414cc820(((struct class_1465f5630 *)(a1)), ((struct s_1403f7a80_1 *)(local_4b8)), 0);
        *(ptr_u *)local_4b8 = (void *)&g_1466e1680;
        v4 = *(uint16_u *)&local_100[18];
        if (v4 != 0) {
            v5 = *(ptr_u *)&local_100[8];
            v6 = (uint32_t)v4 << 3;
            v7 = 0;
            do {
                v8 = ((char *)(v5)) + v7;
                v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
                if (v9 != NULL) {
                    sub_1450cb0e0(v9, v8);
                }
                v7 = v7 + 8;
                *(uint64_u *)v8 = 0;
            } while (v6 != v7);
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
        }
        v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_100));
        if (v10 != NULL) {
            sub_1450cb0e0(v10, local_100);
        }
        *(uint64_u *)local_100 = 0;
        v2 = (struct s_1450cb0e0_0 *)local_108;
        if (v2 == NULL) {
            return;
        }
        v3 = (uint64_t)&local_108;
    }
    sub_1450cb0e0(v2, ((void *)(v3)));
    return;
}

void sub_14346a490(struct class_14640c790 *a1, void *a2)
{
    struct s_14346a490_32 *v1;
    uint32_t v2, v5;
    struct s_14346a490_33 *v3;
    struct s_14346a490_34 *v4;
    void *v6;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14346a490_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return;
    }
    v2 = v1->f0xd0_32;
    v3 = (struct s_14346a490_33 *)a1->f0x10_64;
    if (__builtin_expect(!!((v2 & 0x7ff) == 238), 1)) {
        v4 = (struct s_14346a490_34 *)v1->f0x2c0_64;
        if (__builtin_expect(!!(v4 != NULL && (v4->f0x968_8 & 1) != 0), 0)) {
            v5 = v3->f0x9c_32;
            v6 = *(ptr_u *)(sub_144dd79f0(v5) + 4584);
            if (v6 != NULL) {
                if ((v_fcmp_uge32x4(*(uint128_t *)(((char *)(v6)) + 0x2810), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    local_48 = *(uint128_t *)a2;
                    ((struct class_146415300 *)((struct class_146415300 *)v1))->vf144(v3, &local_48, (uint64_t)(0));
                    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_58)));
                    ((struct class_146415300 *)((struct class_146415300 *)v1))->vf137(((struct s_14040bfb0_1 *)(local_58)));
                    ((struct class_1465f5630 *)((struct class_1465f5630 *)v1))->vf136(0);
                }
            }
        }
    } else if ((int32_t)(v2 << 21) >> 21 == 199) {
        local_38 = *(uint128_t *)a2;
        VCALL(v1, 144)(v1, v3, &local_38, 0);
        sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_58)));
        VCALL(v1, 137)(v1, local_58);
    }
    return;
}

int32_t sub_14346a5e0(struct class_14640c790 *a1)
{
    void *v1;
    float v2, v4, v6, v9, v10, v12, v13, v20;
    uint128_t v3, v5, v7, v8, v11, v14, v15, v16, v17, v18, v19;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x1ec_f32;
    v3 = *(uint128_t *)(((char *)(v1)) + 112);
    v4 = f32_min_x86(0.5f, v2 * 0.1f);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = f32_max_x86(v2 - v4, 0.0f);
    v7 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v3), *(uint128_u *)(((char *)((void *)a1)) + 480));
    v8 = v_fmul32x4(v7, v7);
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    if (v6 * v6 > v9 || (v10 = v4 + v2, v9 > v10 * v10)) {
        return 0;
    }
    v11 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
    if (__builtin_expect(!!(a1->f0x208_8 != 0), 0)) {
        v12 = as_f32((uint32_t)v7 ^ 0x80000000);
        v13 = as_f32((uint32_t)v11);
    } else {
        v12 = as_f32((uint32_t)v7);
        v13 = as_f32((uint32_t)v11 ^ 0x80000000);
    }
    v14 = *(uint128_t *)(((char *)(v1)) + 80);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
    v20 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3));
    return (uint32_t)!(f32_sqrt(v9) * 0.985f * f32_sqrt(f32_fma(v20, v20, as_f32((uint32_t)v19) * as_f32((uint32_t)v19))) > f32_fma(as_f32((uint32_t)v19), v13, v20 * v12));
}
