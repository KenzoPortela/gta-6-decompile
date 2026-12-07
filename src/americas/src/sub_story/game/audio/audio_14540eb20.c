#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14540eb20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e62ef0.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/system/system_145126350.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/system/system_1455734c0.h"

uint64_t sub_14540eb20(struct s_14540eb20_0 *a1, uint64_t a2)
{
    uint64_t rdi;
    int64_t v1, v3, v8, v11, v12, v15, v17, v21, v45, v46;
    uint32_t v2, v5, v6, v7, v10, v18, v19, v44, v47;
    void *v4;
    struct s_14540eb20_33 *v9;
    uint128_t v13, v14, v16, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43;
    struct s_14540eb20_0 *v48;
    uint8_t local_228[48];
    uint8_t local_1f8[12];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[32];

    *(uint64_u *)&local_188[24] = 32;
    v1 = sub_14536c1f0(*(uint64_u *)(a1->f0x3b30_64 + 16));
    *(uint16_u *)&local_228[46] = v1;
    if ((int16_t)v1 < 2) {
        return v1;
    }
    if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
        v2 = (rdi & 0xffffffffffff0000) | 1;
        do {
            v3 = *(uint64_u *)(a1->f0x0_64 + 48);
            if (__builtin_expect(!!(v3 != (uint64_t)sub_14540f110), 0)) {
                ((fn_t)v3)(a1, local_1f8, v2);
            } else {
                sub_14540f110(a1, local_1f8, (uint16_t)v2);
            }
            sub_14505ef20(local_1f8, local_1e8);
            sub_14540f230(*(uint64_u *)local_1f8, *(uint32_u *)&local_1f8[8], local_188);
            sub_14540f2a0(*(uint64_u *)local_1f8, *(uint32_u *)&local_1f8[8], local_188);
            for (;;) {
                v1 = sub_14540f1b0(local_1e8);
                if ((uint8_t)v1 != 0) break;
                v4 = *(ptr_u *)local_1e8;
                v1 = VCALL(v4, 30)(v4, *(uint32_u *)&local_1e8[8]);
                if ((uint32_t)v1 == 0) break;
                sub_1408c8940(local_1e8);
                sub_14505ef20(local_1e8, local_1d8);
                *(uint128_t *)local_1e8 = *(uint128_u *)local_1d8;
            }
            v5 = v2 + 1;
            v2 = v5;
        } while ((uint16_t)v2 != *(uint16_u *)&local_228[46]);
    } else {
        v6 = ((uint64_t)(uint32_t)a2 & 0xffffffffffff0000) | 1;
        v7 = 0;
        do {
            v8 = *(uint64_u *)(a1->f0x0_64 + 48);
            if (v8 != (uint64_t)sub_14540f110) {
                ((fn_t)v8)(a1, local_1f8, v6);
            } else {
                sub_14540f110(a1, local_1f8, (uint16_t)v6);
            }
            sub_14505ef20(local_1f8, local_1e8);
            sub_14540f230(*(uint64_u *)local_1f8, *(uint32_u *)&local_1f8[8], local_188);
            sub_14540f2a0(*(uint64_u *)local_1f8, *(uint32_u *)&local_1f8[8], local_188);
            v1 = sub_14540f1b0(local_1e8);
            if ((uint8_t)v1 != 0) goto continue_b13;
            v9 = *(ptr_u *)local_1e8;
            v10 = *(uint32_u *)&local_1e8[8];
            v11 = v7;
            for (;;) {
                v12 = v10;
                v1 = VCALL(v9, 30)(v9, v12);
                if ((uint32_t)v1 == 0) {
                    v7 = v11;
                    break;
                }
                sub_1450661f0(v9, v10, &local_198);
                v13 = local_198;
                if (v10 == (uint32_t)sub_144e05fa0(v9->f0x8_64)) {
                    v14 = u128(0x3f80000000000000, 0x0);
                } else {
                    v15 = VCALL(v9, 30)(v9, v12);
                    VCALL(v9, 34)(v9, (uint32_t)v15, local_1d8);
                    v14 = *(uint128_t *)local_1d8;
                }
                v16 = v_shuffle32x4(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13, 0, 1, 2, 7);
                v17 = VCALL(v9, 30)(v9, v12);
                v18 = v11 + 1;
                *(uint32_u *)&local_188[28] = v18;
                *(uint32_u *)(local_228 + ((uint64_t)(uint32_t)v11 << 2) + 192) = v17;
                sub_14505ef20(local_1e8, local_1d8);
                *(uint128_t *)local_1e8 = *(uint128_u *)local_1d8;
                v9 = *(ptr_u *)local_1e8;
                v19 = *(uint32_u *)&local_1e8[8];
                if (v19 == (uint32_t)sub_144e05fa0(v9->f0x8_64)) {
                    v20 = u128(0x3f80000000000000, 0x0);
                } else {
                    v21 = VCALL(v9, 30)(v9, v19);
                    VCALL(v9, 33)(v9, (uint32_t)v21, local_1d8);
                    v20 = *(uint128_t *)local_1d8;
                }
                v22 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
                v23 = (uint32_t)v14;
                v24 = v_shuffle32x4(v22, v16, 0, 5, 2, 7);
                v25 = v_shuffle32x4(v22, v16, 4, 1, 2, 7);
                v26 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v25, v25, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle64x2(v16, v22, 1, 2), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v24, v24, 3, 2, 5, 4), v_fmul32x4(v16, v_shuffle32x4(v14, v14, 3, 3, 7, 7)))));
                v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = rsqrtps(v29);
                v31 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
                v32 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v33 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v34 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33);
                v35 = rsqrtps(v34);
                v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
                v37 = v_fmul32x4(v32, v32);
                v38 = v_fmuladd32x4(v_fmul32x4(v37, v37), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v39 = v_select32x4(v32, v_fmuladd32x4(v_fneg32x4(v38), v36, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v36, v38));
                v40 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
                v41 = v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7));
                v42 = v_fmuladd32x4(v41, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v40, v_shuffle32x4(v31, v31, 2, 0, 5, 7)));
                v43 = v_fadd32x4(v42, v42);
                local_1b8 = v_fadd32x4(v39, v39);
                local_1a8 = v_fadd32x4(v_fmuladd32x4(v43, v_shuffle32x4(v20, v20, 3, 3, 7, 7), v31), v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v40)));
                sub_1408c89f0(local_1f8, &local_1a8, &local_1b8);
                v1 = sub_14540f1b0(local_1e8);
                if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
                    v7 = v18;
                    break;
                }
                v10 = v19;
                v11 = v18;
            }
        continue_b13:
            v44 = v6 + 1;
            v6 = v44;
        } while ((uint16_t)v6 != *(uint16_u *)&local_228[46]);
        if (v7 == 0) {
            return v1;
        }
        v45 = (uint64_t)v7 << 2;
        v46 = 0;
        do {
            v47 = *(uint32_u *)(local_228 + v46 + 192);
            if (v47 == -1) {
                v48 = NULL;
            } else {
                v48 = a1;
            }
            *(ptr_u *)local_1d8 = v48;
            *(uint32_u *)&local_1d8[8] = v47;
            v1 = sub_1408c8940(local_1d8);
            v46 = v46 + 4;
        } while (v45 != v46);
    }
    return v1;
}

struct s_14540f110_1 *sub_14540f110(struct s_14540f110_0 *a1, struct s_14540f110_1 *a2, int16_t a3)
{
    uint64_t v1, v6;
    struct s_14540f110_33 *v2;
    struct s_14540f110_34 *v3;
    uint16_t v4;
    bool v5;

    v1 = *(uint64_u *)(a1->f0x0_64 + 128);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144e62ef0), 0)) {
        v2 = (struct s_14540f110_33 *)((fn_t)v1)(a1);
    } else {
        v2 = (struct s_14540f110_33 *)sub_144e62f00(*(uint64_u *)(a1->f0x3b30_64 + 16));
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_14540f110_34 *)v2->f0x1a8_64;
        v4 = v3->f0x34_16;
        v5 = v4 == a3;
        if (v4 <= a3) {
            if (!v5) goto L_14540f18a;
            v6 = sub_144e05fa0(a1->f0x8_64);
        } else {
            v6 = sub_14010a630(v2, *(uint32_u *)(v3->f0x20_64 + (int64_t)a3 * 112 + 8));
        }
        a2->f0x0_64 = (uint64_t)a1;
        a2->f0x8_32 = v6;
        return a2;
    }
L_14540f18a:
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0xffffffff;
    return a2;
}

int8_t sub_14540f1b0(struct s_14540f1b0_0 *a1)
{
    struct s_14540f1b0_32 *v1;
    uint32_t v2, v7;
    uint64_t v3, v5, v8;
    uint8_t v4;
    struct s_144e25cf0_0 *v6;

    v1 = (struct s_14540f1b0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = sub_144e05fa0(v1->f0x8_64);
    if (__builtin_expect(!!(v2 == (uint32_t)v3), 0)) {
        v4 = 1;
    } else {
        v5 = *(uint64_u *)(v1->f0x0_64 + 128);
        if (__builtin_expect(!!(v5 != (uint64_t)sub_144e62ef0), 0)) {
            v6 = (struct s_144e25cf0_0 *)((fn_t)v5)(v1);
        } else {
            v6 = (struct s_144e25cf0_0 *)sub_144e62f00(*(uint64_u *)(v1->f0x3b30_64 + 16));
        }
        v7 = a1->f0x8_32;
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v4 = v7 == 0;
        } else {
            v8 = sub_144e25cf0(v6, v7);
            v4 = (uint16_t)v8 != 0xffff;
        }
    }
    return v4;
}

void sub_14540f230(struct s_14540f230_0 *a1, uint32_t a2, void *a3)
{
    struct s_144e05fa0_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_144e05fa0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint32_t)sub_144e05fa0(v1) == a2), 0)) {
        *(uint128_t *)a3 = 0;
        return;
    }
    v2 = *(uint64_u *)(a1->f0x0_64 + 240);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_144e05fe0), 0)) {
        v3 = ((fn_t)v2)(a1, a2);
    } else {
        v3 = sub_144e05fe0(a1, a2);
    }
    sub_145126350(v1, a3, (uint32_t)v3); return;
}

void sub_14540f2a0(struct s_14540f2a0_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint64_t v2, v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a3;
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(v1 + 240);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_144e05fe0), 0)) {
        v3 = ((fn_t)v2)(a1);
        v1 = (void *)a1->f0x0_64;
    } else {
        v3 = sub_144e05fe0(a1, a2);
    }
    v4 = *(uint64_u *)(v1 + 320);
    if (__builtin_expect(!!(v4 != (uint64_t)class_146696f80__vf40), 0)) {
        ((fn_t)v4)(a1, (uint32_t)v3, &local_38);
    } else {
        local_28 = local_38;
        sub_144e1b7d0((void *)a1 + 16, (uint32_t)v3, &local_28);
    }
    return;
}
