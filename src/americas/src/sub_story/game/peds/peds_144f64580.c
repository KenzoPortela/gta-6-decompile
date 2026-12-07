#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/system/system_14516d8c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_144f64580(struct s_144f64640_0 *a1, int32_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_28[32];

    v1 = *(uint16_u *)((void *)a1 + ((uint64_t)(uint32_t)a2 << 1) + 32);
    if (__builtin_expect(!!((v1 & 0x4000) == 0), 0)) {
        v2 = sub_144f64640(a1, (uint32_t)a2, local_28);
    } else {
        v2 = (v1 & 0x3fff) << 5;
        *(v256_u *)local_28 = *(v256_u *)((void *)a1 + v2 + 2352);
    }
    *(v256_u *)a3 = *(v256_u *)local_28;
    return v2;
}

void *class_146696f80__vf17(struct class_146696f80 *self, void *a2)
{
    void *v1;
    v256_t v2;

    v1 = (void *)self->f0x20_64;
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)(a2 + 8) = 0;
        *(uint64_u *)(a2 + 16) = 0x3f80000000000000;
        *(uint64_u *)(a2 + 24) = 0;
        *(uint64_u *)(a2 + 32) = 0;
        *(uint64_u *)(a2 + 40) = 0x3f800000;
        *(uint128_t *)(a2 + 48) = 0;
        return a2;
    }
    v2 = *(v256_u *)v1;
    *(v256_u *)(a2 + 32) = *(v256_u *)(v1 + 32);
    *(v256_u *)a2 = v2;
    return a2;
}

int32_t sub_144f64640(struct s_144f64640_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v11, v12, v15, v32, v36, v37, v40;
    void *v4, *v6;
    int32_t v5, v8, v9, v10, v13, v14, v33, v34, v35, v39, v58;
    bool v7;
    uint128_t v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v41, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    uint16_t v17, v38, v42;
    struct s_144f64640_32 *v57;
    uint8_t local_e8[48];
    uint8_t local_b8[32];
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
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    *(uint64_u *)&local_e8[32] = a3;
    v1 = (uint64_t)(((int64_t)(int32_t)a2 << 1) + 17) & 0xfffffffffffffff0;
    __chkstk();
    v2 = (uint64_t)local_e8 - v1;
    v3 = a1->f0x0_64;
    v4 = (void *)a1 + 2320;
    v5 = a1->f0x3b10_32;
    v6 = (void *)(v3 + 32);
    v7 = (uint32_t)a2 == 0xffff;
    if (!v7) {
        if (__builtin_expect(!!(v3 != 0), 0)) {
            *(uint32_u *)&local_b8[28] = 0x3f800000;
            *(v256_u *)local_b8 = *(v256_u *)&g_14614f7a0;
            v8 = 0xffffffff;
            v9 = 2;
            v10 = 400 - v5;
            for (;;) {
                v11 = (uint32_t)a2;
                v12 = v8 + 1;
                v13 = *(uint16_u *)((void *)a1 + (v11 << 1) + 32);
                if (__builtin_expect(!!((v13 & 0x4000) != 0), 1)) {
                    *(v256_u *)local_b8 = *(v256_u *)(v4 + ((v13 & 0x3fff) << 5) + 32);
                    v12 = v8;
                    break;
                }
                *(uint16_u *)(v2 + (v12 << 1)) = a2;
                if (v9 > v10) {
                    *(ptr_u *)&local_e8[40] = v4;
                    sub_14516d8c0(a1);
                    v10 = 400;
                    v4 = *(ptr_u *)&local_e8[40];
                }
                v14 = (uint32_t)*(uint16_u *)(v6 + v11 * 12 + 6) & 0x7ff;
                if ((uint16_t)v14 == 2047) break;
                a2 = (uint16_t)v14 == 2047 ? 0xffff : v14;
                v8 = v12;
                v9 = v9 + 2;
            }
            if ((int32_t)v12 < 0) goto L_144f64868;
            v15 = (uint32_t)v12;
            v16 = *(uint128_t *)local_b8;
            for (;;) {
                v17 = *(uint16_u *)(v2 + (v15 << 1));
                sub_144f64ac0(a1, v17, local_e8);
                v18 = *(uint128_t *)&local_e8[16];
                v19 = *(uint32_u *)&local_b8[28];
                v20 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
                v21 = *(uint128_t *)&local_b8[16];
                v22 = *(uint128_t *)local_e8;
                v23 = v_fmul32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0));
                v24 = v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7));
                v25 = v_fmuladd32x4(v24, v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v20));
                v26 = v_fadd32x4(v25, v25);
                v27 = v_shuffle32x4(v16, v16, 3, 3, 7, 7);
                v28 = (uint32_t)v16;
                v29 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
                v30 = v_shuffle32x4(v29, v22, 0, 5, 2, 7);
                v31 = v_shuffle32x4(v29, v22, 4, 1, 2, 7);
                v16 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_shuffle32x4(v31, v31, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_shuffle64x2(v22, v29, 1, 2), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v30, v30, 3, 2, 5, 4), v_fmul32x4(v27, v22))));
                *(uint128_t *)local_b8 = v16;
                *(uint128_t *)&local_b8[16] = v_fadd32x4(v_fmuladd32x4(v27, v26, v_fadd32x4(v23, v21)), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v20)));
                *(uint32_u *)&local_b8[28] = (uint32_t)(v_fmul32x4(v18, v21) >> 96);
                *(ptr_u *)(v2 - 16) = local_b8;
                sub_144f64c20(a1, v17, 1, 0xc000, __unset(stack_28));
                if (v15 == 0) goto L_144f64868;
                v15 = v15 - 1;
            }
        }
    }
    v32 = v3 == 0 ? v3 : (uint64_t)v6;
    *(uint32_u *)&local_b8[28] = 0x3f800000;
    *(v256_u *)local_b8 = *(v256_u *)&g_14614f7a0;
    if (!v7) {
        v33 = 0xffffffff;
        v34 = 2;
        v35 = 400 - v5;
        for (;;) {
            v36 = (uint32_t)a2;
            v37 = v33 + 1;
            v38 = *(uint16_u *)((void *)a1 + (v36 << 1) + 32);
            if (__builtin_expect(!!((v38 >> 14) & 1), 1)) {
                *(v256_u *)local_b8 = *(v256_u *)(v4 + (((uint32_t)v38 & 0x3fff) << 5) + 32);
                v37 = v33;
                break;
            }
            *(uint16_u *)(v2 + (v37 << 1)) = a2;
            if (__builtin_expect(!!(v34 > v35), 1)) {
                sub_14516d8c0(a1);
                v35 = 400;
            }
            v39 = (uint32_t)*(uint16_u *)(v32 + v36 * 12 + 6) & 0x7ff;
            if ((uint16_t)v39 == 2047) break;
            a2 = (uint16_t)v39 == 2047 ? 0xffff : v39;
            v33 = v37;
            v34 = v34 + 2;
        }
        if ((int32_t)v37 >= 0) {
            v40 = (uint32_t)v37;
            v41 = *(uint128_t *)local_b8;
            do {
                v42 = *(uint16_u *)(v2 + (v40 << 1));
                sub_144f64ac0(a1, v42, local_e8);
                v43 = *(uint128_t *)&local_e8[16];
                v44 = *(uint32_u *)&local_b8[28];
                v45 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
                v46 = *(uint128_t *)&local_b8[16];
                v47 = *(uint128_t *)local_e8;
                v48 = v_fmul32x4(v43, v_shuffle32x4(v44, v44, 0, 0, 0, 0));
                v49 = v_fneg32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7));
                v50 = v_fmuladd32x4(v49, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v45));
                v51 = v_fadd32x4(v50, v50);
                v52 = v_shuffle32x4(v41, v41, 3, 3, 7, 7);
                v53 = (uint32_t)v41;
                v54 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
                v55 = v_shuffle32x4(v54, v47, 0, 5, 2, 7);
                v56 = v_shuffle32x4(v54, v47, 4, 1, 2, 7);
                v41 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_shuffle64x2(v47, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_fmul32x4(v52, v47))));
                *(uint128_t *)local_b8 = v41;
                *(uint128_t *)&local_b8[16] = v_fadd32x4(v_fmuladd32x4(v52, v51, v_fadd32x4(v48, v46)), v_fmuladd32x4(v49, v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), v45)));
                *(uint32_u *)&local_b8[28] = (uint32_t)(v_fmul32x4(v43, v46) >> 96);
                *(ptr_u *)(v2 - 16) = local_b8;
                sub_144f64c20(a1, v42, 1, 0xc000, __unset(stack_28));
                v40 = v40 - 1;
            } while (v40 != -1);
        }
    }
L_144f64868:
    v57 = *(ptr_u *)&local_e8[32];
    *(uint128_u *)v57 = *(uint128_u *)local_b8;
    v57->f0x10_64 = *(uint64_u *)&local_b8[16];
    v57->f0x18_32 = *(uint32_u *)&local_b8[24];
    v58 = *(uint32_u *)&local_b8[28];
    v57->f0x1c_32 = v58;
    return v58;
}

int32_t sub_144f64ac0(struct s_144f64b10_0 *a1, uint32_t a2, void *a3)
{
    int16_t v1;
    uint64_t v2;
    uint8_t local_28[32];

    v1 = *(uint16_u *)((void *)a1 + ((uint64_t)a2 << 1) + 32);
    if (__builtin_expect(!!(v1 < 0), 0)) {
        v2 = ((uint32_t)(uint16_t)v1 & 0x3fff) << 5;
        *(v256_u *)local_28 = *(v256_u *)((void *)a1 + v2 + 2320);
    } else {
        v2 = sub_144f64b10(a1, a2, local_28);
    }
    *(v256_u *)a3 = *(v256_u *)local_28;
    return v2;
}

int32_t sub_144f64b10(struct s_144f64b10_0 *a1, uint32_t a2, struct s_144f64b10_2 *a3)
{
    uint128_t xmm0;
    void *v1;
    uint64_t v2, v8;
    uint128_t v3, v4, v5, v7, v9, v10;
    struct s_144f64b10_32 *v6;

    v2 = a1->f0x0_64 + (uint64_t)a2 * 12;
    v1 = (void *)a1->f0x18_64;
    v3 = *(uint128_t *)(v1 + ((uint64_t)((uint32_t)*(uint16_u *)(v2 + 34) & 0x7fff) << 2));
    v4 = *(uint128_t *)(v1 + ((uint64_t)((uint32_t)*(uint16_u *)(v2 + 32) & 0x7fff) << 2));
    v5 = *(uint128_t *)(v1 + ((uint64_t)((uint32_t)*(uint16_u *)(v2 + 36) & 0x7fff) << 2));
    v6 = (struct s_144f64b10_32 *)sub_144f64c10(a1->f0x8_64, (uint32_t)*(uint16_u *)(v2 + 40) & 0x3f);
    v7 = v_eq32x4(xmm0, xmm0);
    v8 = v6->f0x28_64 + ((uint32_t)*(uint16_u *)(v2 + 42) & 0x7ff) * 80;
    v9 = v_select32x4(v_eq32x4(v4, v7), *(uint128_u *)(v8 + 16), v4);
    v10 = v_select32x4(v_eq32x4(v5, v7), *(uint128_u *)(v8 + 32), v5);
    *(uint128_t *)a3 = v_select32x4(v_eq32x4(v3, v7), *(uint128_u *)v8, v3);
    *(uint128_t *)((void *)a3 + 16) = v9;
    a3->f0x1c_32 = v10;
    return sub_144f64c20(a1, a2, 0, 0x8000, a3);
}

void *sub_144f64c10(void *a1, uint32_t a2)
{
    return *(ptr_u *)(a1 + ((uint64_t)a2 << 3) + 24);
}

int32_t sub_144f64c20(struct s_144f64c20_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v4;
    uint16_t v3;
    uint32_t v5;

    v1 = (void *)a5;
    v2 = (uint64_t)a1 + ((uint64_t)a2 << 1) + 32;
    v3 = *(uint16_u *)v2;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (uint32_t)v3 & 0x3fff;
    } else {
        v5 = a1->f0x3b10_32;
        if (__builtin_expect(!!(v5 == 400), 0)) {
            sub_14516d8c0(a1);
            v4 = a1->f0x3b10_32;
        } else {
            v4 = v5;
        }
        a1->f0x3b10_32 = v4 + 2;
    }
    *(uint16_u *)v2 = (uint32_t)a4 | (uint32_t)v4;
    *(v256_u *)((void *)a1 + ((uint64_t)(a3 + (uint32_t)v4) << 5) + 2320) = *(v256_u *)v1;
    return v4;
}
