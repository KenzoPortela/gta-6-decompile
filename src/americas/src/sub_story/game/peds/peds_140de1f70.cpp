#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140de1f70.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/animation/animation_143146410.h"

void class_146687cd0::vf43(struct class_1463cd830 *a2)
{
    if (this->f0x228_8 == 0) {
        sub_140de1f80(this, a2); return;
    }
    return;
}

void sub_140de1f80(struct class_146687cd0 *a1, struct s_140240750_0 *a2)
{
    ((struct class_146687cd0 *)(a1))->sub_140de1f90(a2, ((struct s_140c3a330_32 *)(a1->f0x8_64))); return;
}

void class_146687cd0::sub_140de1f90(struct class_1463cd830 *a2, struct s_140c3a330_32 *a3)
{
    void *v1, *v3, *v4, *v12, *v14;
    v256_t v2, v7, v13, v31;
    struct s_140de1f90_32 *v5;
    uint64_t v6, v8, v9, v10;
    uint32_t v11;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint64_t local_60;

    v1 = (void *)this->f0x8_64;
    v2 = *(v256_u *)(((char *)(v1)) + 96);
    v3 = ((char *)((void *)this)) + 400;
    *(v256_u *)v3 = *(v256_u *)(((char *)(v1)) + 64);
    v4 = ((char *)((void *)this)) + 432;
    *(v256_u *)v4 = v2;
    this->f0x1d4_32 = 0;
    v5 = (struct s_140de1f90_32 *)a3->f0x80_64;
    if (v5 == NULL) {
        return;
    }
    v6 = VCALL(v5, 1)(v5, trunc128_256(v2));
    if (v6 == *(uint64_u *)&g_146df38c8) {
        v7 = *(v256_u *)&a3->f0x40_32;
        *(v256_u *)v4 = *(v256_u *)&a3->f0x60_32;
        *(v256_u *)v3 = v7;
        this->f0x1d4_32 = 1;
    } else {
        v8 = VCALL(v5, 1)(v5);
        if (v8 != *(uint64_u *)&g_146df38e8) {
            v9 = VCALL(v5, 1)(v5);
            if (v9 != *(uint64_u *)&g_146df3990) {
                v10 = VCALL(v5, 1)(v5);
                if (v10 != *(uint64_u *)&g_146df3aa0) {
                    return;
                }
                v11 = v5->f0x10_32;
                if (v11 != 0) {
                    sub_140240750(a2, &local_60, v11, 1, 0);
                    v12 = (void *)local_60;
                    if (v12 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 17))(v12)   != 0) {
                            this->f0x220_64 = (uint64_t)v12;
                            v13 = *(v256_u *)&a3->f0x40_32;
                            *(v256_u *)v4 = *(v256_u *)&a3->f0x60_32;
                            *(v256_u *)v3 = v13;
                            this->f0x1d4_32 = 3;
                        }
                    }
                }
            } else {
                v14 = ((char *)((void *)this)) + 480;
                if ((uint8_t)sub_140de2240(((struct s_140de2240_0 *)(a2)), v5->f0x8_32, v5->f0x18_32, v14) != 0) {
                    v15 = *(uint128_t *)v14;
                    v16 = a3->f0x40_32;
                    v17 = *(uint128_t *)(((char *)((void *)this)) + 496);
                    v18 = a3->f0x44_32;
                    v19 = *(uint128_t *)(((char *)((void *)this)) + 512);
                    v20 = a3->f0x48_32;
                    v21 = a3->f0x58_32;
                    v22 = a3->f0x68_32;
                    v23 = a3->f0x78_32;
                    v24 = a3->f0x50_32;
                    v25 = a3->f0x54_32;
                    v26 = a3->f0x60_32;
                    v27 = a3->f0x64_32;
                    v28 = a3->f0x70_32;
                    v29 = v_fmuladd32x4(v15, v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 528));
                    v30 = a3->f0x74_32;
                    *(uint128_t *)v3 = v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
                    *(uint128_t *)(((char *)((void *)this)) + 416) = v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
                    *(uint128_t *)v4 = v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
                    *(uint128_t *)(((char *)((void *)this)) + 448) = v_fmuladd32x4(v19, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v29));
                    this->f0x1d4_32 = 2;
                }
            }
        } else {
            v31 = *(v256_u *)&a3->f0x40_32;
            *(v256_u *)v4 = *(v256_u *)&a3->f0x60_32;
            *(v256_u *)v3 = v31;
            this->f0x1d4_32 = 0;
        }
    }
    return;
}

struct class_14659e650 *class_146720818__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df38e8));
}

struct class_14659e650 *class_146720828__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df3990));
}

struct class_14659e650 *class_146720838__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df3aa0));
}

int8_t sub_140de2240(struct s_140de2240_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    struct s_140de2240_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v32;
    void *v3, *v8, *v11;
    uint128_t v5, v9, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    struct s_140de2240_33 *v15;

    if (((a3 != 0) & (((uint32_t)a2 != 0) & (a1 != NULL))) != 1) {
        return 0;
    }
    v1 = (struct s_140de2240_32 *)sub_143146410(((struct s_140245e50_0 *)(a1->f0x8_64)), a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x58_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x60_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a3 & 0x7f;
    v6 = a3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a3) goto continue_140de22f9;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = ((struct s_140de2240_33 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24)));
                if (v15 == NULL) {
                    return 0;
                }
                if (!(9999999000.0f > v15->f0x28_f32) || !(9999999000.0f > v15->f0x18_f32)) {
                    return 0;
                }
                v16 = *(uint128_t *)(((char *)((void *)v15)) + 48);
                v17 = *(uint128_t *)(((char *)((void *)v15)) + 16);
                v18 = v_fmul32x4(v16, v16);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rsqrtps(v20);
                v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v16);
                v23 = v_fadd32x4(v22, v22);
                v24 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
                v25 = v_shuffle32x4(v22, v22, 3, 3, 7, 7);
                v26 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
                v27 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
                v28 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
                v29 = v_fmuladd32x4(v26, v23, v_fmul32x4(v27, v25));
                v30 = v_fmuladd32x4(v_fneg32x4(v25), v28, v_fmul32x4(v24, v23));
                v31 = v_fmuladd32x4(v_fneg32x4(v28), v26, v_fneg32x4(v_fmuladd32x4(v24, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)a4 = v_shuffle32x4(v30, v_shuffle32x4(v31, v29, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(((char *)(a4)) + 16) = v_shuffle32x4(v29, v_shuffle32x4(v30, v31, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(((char *)(a4)) + 32) = v_shuffle32x4(v31, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(((char *)(a4)) + 48) = v17;
                return 1;
            continue_140de22f9:
                v32 = (v12 - 1) & v12;
                v12 = v32;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}
