#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407efee0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e17b0.h"
#include "americas/src/sub_story/game/audio/audio_1443a4b10.h"
#include "americas/src/sub_story/game/audio/audio_14516da90.h"
#include "americas/src/sub_story/game/task/ai_14516db00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456da260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456da270.h"

struct s_1407efee0_0 *sub_1407efee0(struct s_1407efee0_0 *a1, struct s_1407efee0_1 *a2, struct s_1456da270_2 *a3, struct s_1456da270_3 *a4)
{
    void *v1, *v2, *v28, *v31, *v34;
    uint32_t v3, v4, v7, v9, v10, v11, v12, v14, v18, v22, v24, v30;
    uint16_t v5, v6, v8;
    uint64_t v13, v15, v16, v17, v29, v32, v36;
    int32_t v19, v26;
    uint128_t v20, v21, v23, v25, v27, v33, v35, v38, v39, v40;
    float v37;
    uint8_t local_1548[48];
    uint128_t local_1518;
    uint8_t local_14fc[132];
    uint32_t local_1478;
    uint8_t local_1270[3076];
    uint8_t local_66c[1540];

    __chkstk();
    memset(a1, 0, 1032);
    v1 = (void *)a1 + 1040;
    *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(v1 + 8) = 0x7f7fffff7f7fffff;
    v2 = (void *)a1 + 1056;
    *(uint64_u *)v2 = 0xff7fffffff7fffff;
    *(uint64_u *)(v2 + 8) = 0xff7fffffff7fffff;
    sub_1456da270(&local_1478, a2, a3, a4);
    memset(local_1270, 0, 3076);
    *(uint32_u *)&local_66c[1536] = 768;
    memset(local_66c, 0, 1536);
    *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(v1 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)v2 = 0xff7fffffff7fffff;
    *(uint64_u *)(v2 + 8) = 0xff7fffffff7fffff;
    v3 = local_1478;
    if (v3 == 0) {
        a1->f0x100_32 = 0;
        a1->f0x404_32 = 0;
        *(uint32_u *)&local_14fc[128] = 0;
    } else {
        *(ptr_u *)&local_1548[40] = a2;
        v4 = 0;
        do {
            sub_1407f0320(&local_1478, v4, local_14fc);
            v5 = *(uint16_u *)&local_14fc[2];
            v6 = *(uint16_u *)local_14fc;
            v7 = ((uint32_t)v5 << 16) | v6;
            sub_1407f02c0(v6 <= v5 ? v7 : ror32(v7, 16), local_1270, local_66c);
            v8 = *(uint16_u *)&local_14fc[4];
            v9 = ((uint32_t)v8 << 16) | v5;
            sub_1407f02c0(v5 <= v8 ? v9 : ror32(v9, 16), local_1270, local_66c);
            v10 = ((uint32_t)v6 << 16) | v8;
            sub_1407f02c0(v8 <= v6 ? v10 : ror32(v10, 16), local_1270, local_66c);
            v11 = v4 + 1;
            v4 = v11;
        } while (v3 != v4);
        v12 = *(uint32_u *)&local_1270[3072];
        a2 = *(ptr_u *)&local_1548[40];
        a1->f0x100_32 = 0;
        a1->f0x404_32 = 0;
        *(uint32_u *)&local_14fc[128] = 0;
        if (v12 != 0) {
            v13 = 0;
            v14 = v12;
            do {
                if (__builtin_expect(!!(*(uint16_u *)(local_1548 + (v13 << 1) + 3804) == 0 && a1->f0x100_32 != 64), 0)) {
                    v15 = (uint64_t)local_1548 + (v13 << 2);
                    v16 = sub_1407f0560(a1, *(uint16_u *)(v15 + 728), local_14fc, &local_1478);
                    v17 = sub_1407f0560(a1, *(uint16_u *)(v15 + 730), local_14fc, &local_1478);
                    v19 = a1->f0x100_32;
                    v18 = ((uint32_t)v17 << 16) | (uint16_t)v16;
                    a1->f0x100_32 = v19 + 1;
                    *(uint32_u *)((void *)a1 + ((int64_t)v19 << 2)) = (uint16_t)v16 <= (uint16_t)v17 ? v18 : ror32(v18, 16);
                    v14 = *(uint32_u *)&local_1270[3072];
                }
                v13 = v13 + 1;
            } while (v13 < v14);
        }
    }
    if (*(uint32_u *)(a2->f0x40_64 + 312) < 1024) {
        v20 = *(uint128_t *)v2;
        v21 = *(uint128_t *)v1;
    } else {
        v22 = 0;
        do {
            sub_1407f02b0(&local_1478, &local_1518, v22);
            v23 = local_1518;
            v24 = v22 + 1;
            v21 = v_fmin_x86_32x4(v23, *(uint128_u *)v1);
            *(uint128_t *)v1 = v21;
            v20 = v_fmax_x86_32x4(v23, *(uint128_u *)v2);
            *(uint128_t *)v2 = v20;
            v22 = v24;
        } while (v22 < *(uint32_u *)(a2->f0x40_64 + 312) >> 10);
    }
    v25 = v_fsub32x4(v20, v21);
    a1->f0x440_f32 = as_f32((uint32_t)v25) * as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2));
    v26 = a1->f0x100_32;
    if (v26 == 0) {
        v27 = 0;
    } else {
        v28 = (void *)a1 + 260;
        v29 = 0;
        v27 = 0;
        do {
            v30 = *(uint32_u *)((void *)a1 + (v29 << 2));
            v29 = v29 + 1;
            v31 = v28 + (uint64_t)(uint16_t)v30 * 12;
            v32 = *(uint64_u *)(v31 + 4);
            v33 = *(uint32_u *)v31;
            v34 = v28 + (uint64_t)(v30 >> 16) * 12;
            v35 = *(uint32_u *)v34;
            v36 = *(uint64_u *)(v34 + 4);
            v27 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v33, v32, 64, 64), (uint128_t)v32, 0, 2, 5, 7), v33, 0, 1, 2, 4), v27), v_shuffle32x4(v_shuffle32x4(insert128(v35, v36, 64, 64), (uint128_t)v36, 0, 2, 5, 7), v35, 0, 1, 2, 4));
        } while ((uint32_t)v26 != v29);
    }
    v37 = (float)v26;
    v38 = (uint128_t)as_u32(v37 + v37);
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = rcpps(v39);
    *(uint128_t *)((void *)a1 + 1072) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40), v27);
    sub_1456da260(&local_1478);
    return a1;
}

void sub_1407f02b0(void *a1, struct s_1407f0420_1 *a2, uint64_t a3)
{
    sub_1407f0420(a1 + 32, a2, a3); return;
}

void sub_1407f02c0(uint32_t a1, void *a2, void *a3)
{
    void *v1, *v4, *v5, *v7;
    int32_t v2;
    uint64_t v3, v6;

    v1 = a2 + 3072;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(v2 >= 1), 0)) {
        v3 = (int64_t)v2 << 2;
        v4 = a2 + v3;
        v5 = a2;
        for (;;) {
            if (*(uint32_u *)v5 != a1) goto continue_1407f02e0;
            if (v5 != v4) {
                v6 = (uint64_t)v5 - (uint64_t)a2;
                if (!((v6 >> 33) & 1)) {
                    v7 = a3 + ((uint32_t)(v6 >> 2) << 1);
                    *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
                    break;
                }
            }
        L_1407f02ea:
            if (v2 == 768) break;
            goto L_1407f02f1;
        continue_1407f02e0:
            if (v3 == 4) goto L_1407f02ea;
            v5 = v5 + 4;
            v3 = v3 - 4;
        }
        return;
    }
L_1407f02f1:
    *(uint32_u *)v1 = v2 + 1;
    *(uint32_u *)(a2 + ((int64_t)v2 << 2)) = a1;
    return;
}

void sub_1407f0320(struct s_1407f0320_0 *a1, uint64_t a2, struct s_1407f0320_2 *a3)
{
    uint64_t v1, v5, v7, v8, v9;
    void *v2, *v4, *v10, *v11;
    uint16_t v3;
    uint32_t v6;

    if (__builtin_expect(!!(a1->f0x18_64 == 0), 0)) {
        v1 = a2 * 3;
        v2 = *(ptr_u *)(a1->f0x10_64 + 24);
        a3->f0x0_16 = *(uint16_u *)(v2 + ((uint64_t)(uint32_t)v1 << 1));
        a3->f0x2_16 = *(uint16_u *)(v2 + ((uint64_t)(uint32_t)(v1 + 1) << 1));
        v3 = *(uint16_u *)(v2 + ((uint64_t)(uint32_t)(v1 + 2) << 1));
    } else {
        v4 = (void *)a1->f0x1f8_64;
        v5 = a1->f0x1f0_64 + ((uint64_t)(uint32_t)a2 << 2);
        v6 = *(uint32_u *)v5;
        v8 = a1->f0x1e8_64 + (v6 >> 21 << 4);
        v7 = v6 & 0x7f;
        v9 = *(uint16_u *)(v8 + 4) + ((uint64_t)(*(uint32_u *)v8 & 0x4000) << 2);
        if (__builtin_expect(!!(*(int8_t *)(a1->f0x1e0_64 + 9) < 0), 0)) {
            v10 = v4 + (v9 << 2);
            a3->f0x0_16 = *(uint16_u *)(v10 + (v7 << 2));
            a3->f0x2_16 = *(uint16_u *)(v10 + ((uint64_t)((*(uint32_u *)v5 >> 7) & 0x7f) << 2));
            v3 = *(uint16_u *)(v10 + ((uint64_t)((*(uint32_u *)v5 >> 14) & 0x7f) << 2));
        } else {
            v11 = v4 + (v9 << 1);
            a3->f0x0_16 = *(uint16_u *)(v11 + (v7 << 1));
            a3->f0x2_16 = *(uint16_u *)(v11 + ((uint64_t)((*(uint32_u *)v5 >> 7) & 0x7f) << 1));
            v3 = *(uint16_u *)(v11 + ((uint64_t)((*(uint32_u *)v5 >> 14) & 0x7f) << 1));
        }
    }
    a3->f0x4_16 = v3;
    return;
}

void sub_1407f0420(struct s_1407f0420_0 *a1, struct s_1407f0420_1 *a2, uint32_t a3)
{
    struct s_1407f0420_32 *v1;
    uint64_t v2, v3, v5, v8, v9, v11;
    uint8_t v4;
    uint128_t v6, v7, v10, v14;
    uint32_t v12, v13;
    uint64_t local_38;

    v1 = (struct s_1407f0420_32 *)VCALL(a1, 7)(a1);
    *(uint128_t *)a2 = 0;
    local_38 = 0;
    if ((uint8_t)sub_14516da90(v1, 0, a3, &local_38) == 0) {
        return;
    }
    v2 = VCALL(a1, 5)(a1, 0, a3, &local_38);
    v3 = local_38;
    if (__builtin_expect(!!((uint32_t)sub_14516db00(v1->f0x104_8) != 5), 0)) {
        v4 = a1->f0x10_8;
        if (__builtin_expect(!!(v4 == 4), 0)) {
            sub_1443a4b10(a2, *(uint32_u *)(v2 + v3)); return;
        }
        if (__builtin_expect(!!(v4 == 8), 0)) {
            v5 = v2 + v3;
            __unknown("unlifted vcvtph2ps",   *(uint32_u *)v5,   &v6);
            a2->f0x0_64 = v6;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v5 + 4),   &v7);
            a2->f0x8_32 = v7;
        } else {
            v8 = v2 + v3;
            v9 = *(uint64_u *)(v8 + 4);
            v10 = *(uint32_u *)v8;
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(insert128(v10, v9, 64, 64), (uint128_t)v9, 0, 2, 5, 7), v10, 0, 1, 2, 4);
        }
    } else {
        v11 = v2 + v3;
        v12 = *(uint32_u *)(v11 + 4);
        v13 = *(uint32_u *)v11;
        v14 = insert128(__clobbered_xmm2, as_u32((float)(int32_t)(v13 >> 8)), 0, 32);
        *(uint128_t *)a2 = pshufb(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v14, insert128(__clobbered_xmm1, as_u32((float)(int32_t)(((uint32_t)(uint16_t)v12 << 8) | (uint8_t)v13)), 0, 32), 0, 4, 2, 3), insert128(__clobbered_xmm1, as_u32((float)(int32_t)(v12 >> 16)), 0, 32), 0, 1, 4, 3), v14, 0, 1, 2, 4), *(uint128_t *)((void *)a1 + 304), *(uint128_u *)((void *)a1 + 288)), *(uint128_u *)((void *)a1 + 320));
    }
    return;
}

uint64_t sub_1407f0560(struct s_1407f0560_0 *a1, uint16_t a2, struct s_1407f0560_2 *a3, void *a4)
{
    uint32_t v1, v7;
    int64_t v2, v5;
    void *v3, *v8;
    struct s_1407f0560_2 *v4;
    uint128_t v6;
    uint128_t local_28;

    v1 = a3->f0x80_32;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v2 = (int64_t)v1 << 1;
        v3 = (void *)a3 + v2;
        v4 = a3;
        do {
            if (v4->f0x0_16 != a2) goto continue_1407f0586;
            if (v4 == v3) break;
            v5 = (uint64_t)v4 - (uint64_t)a3;
            if ((uint32_t)(v5 >> 1) == -1) break;
            return v5 >> 1;
        continue_1407f0586:
            v4 = (void *)v4 + 2;
            v2 = v2 - 2;
        } while (v2 != 0);
        if (v1 == 64) {
            return 0;
        }
    }
    a3->f0x80_32 = v1 + 1;
    *(uint16_u *)((void *)a3 + ((int64_t)v1 << 1)) = a2;
    sub_1407f02b0(a4, &local_28, a2);
    v7 = a1->f0x404_32;
    a1->f0x404_32 = v7 + 1;
    v6 = local_28;
    v8 = (void *)a1 + (int64_t)v7 * 12;
    *(uint64_u *)(v8 + 260) = v6;
    *(uint32_u *)(v8 + 268) = (uint32_t)(v6 >> 64);
    return (uint32_t)v1;
}
