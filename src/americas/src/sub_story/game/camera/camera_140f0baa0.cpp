#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f0baa0.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_140164f10.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t class_1465f76a0::vf14(uint32_t a2, struct s_140f0baa0_2 *a3, uint128_t a4)
{
    uint64_t v1, v13, v19, v24, v29;
    float v2;
    uint32_t v3, v7, v9, v12;
    uint16_t v4, v14, v18, v20, v25;
    uint8_t v5, v6;
    void *v8, *v10, *v11, *v15, *v16, *v17, *v21, *v22, *v23, *v26, *v27, *v28;
    uint8_t local_a8[84];

    sub_140f0bec0(this, 0, ((uint8_t)(a3)), a4);
    if (this->f0x128_64 != 0) {
        v1 = this->f0x120_64;
        if (v1 != 0 && this->f0x14c_8 != 3) {
            this->f0x148_16 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(this)), ((void *)(v1)), __noarg, __noarg)));
            this->f0x14a_16 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(this)), ((void *)(this->f0x128_64)), __noarg, __noarg)));
            v1 = __clobbered_rdx;
        }
    } else {
        v1 = __clobbered_rdx;
    }
    v2 = a3->f0x0_f32;
    v3 = a3->f0x2c_32;
    v4 = this->f0xb4_16;
    v5 = this->f0x7e_8;
    v6 = v5;
    v7 = (uint16_t)v3 == 0xffff ? 0 : v3;
    if (v4 != 0xffff) {
        v8 = *(ptr_u *)&g_14ab73aa0;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v10 = *(ptr_u *)(((char *)(v8)) + (uint64_t)v5 * 0x8ad0 + 0x8ab8);
            if (v10 == NULL) {
                v9 = 0;
            } else {
                v11 = ((char *)(v10)) + v4 * *(uint32_u *)&g_14ab73a88;
                if ((*(uint8_t *)(((char *)(v11)) + 254) & 3) != 2) {
                    v9 = 0;
                } else {
                    v12 = this->f0x148_32;
                    a3->f0x2c_16 = (uint16_t)v12 != 0xffff ? v7 + v12 : v3;
                    a3->f0x0_f32 = v2 + this->f0x140_f32;
                    *(v256_u *)&local_a8[52] = *(v256_u *)(((char *)((void *)a3)) + 52);
                    *(uint64_u *)&local_a8[32] = a3->f0x20_64;
                    *(uint32_u *)&local_a8[40] = a3->f0x28_32;
                    *(uint16_u *)&local_a8[44] = a3->f0x2c_16;
                    *(uint128_u *)&local_a8[46] = *(uint128_u *)(((char *)((void *)a3)) + 46);
                    *(uint16_u *)&local_a8[62] = a3->f0x3e_16;
                    *(v256_u *)local_a8 = *(v256_u *)a3;
                    v13 = sub_144ddab50(((struct class_1465f7e20 *)(v11)), a2, ((struct s_144ddab50_2 *)(local_a8)));
                    a3->f0x0_f32 = v2;
                    a3->f0x2c_16 = v3;
                    v6 = this->f0x7e_8;
                    v9 = v13;
                }
            }
        }
    } else {
        v9 = 0;
    }
    v14 = this->f0xb6_16;
    if (v14 != 0xffff) {
        v15 = *(ptr_u *)&g_14ab73aa0;
        if (v15 != NULL) {
            v16 = *(ptr_u *)(((char *)(v15)) + (uint64_t)v6 * 0x8ad0 + 0x8ab8);
            if (v16 != NULL) {
                v17 = ((char *)(v16)) + v14 * *(uint32_u *)&g_14ab73a88;
                if ((*(uint8_t *)(((char *)(v17)) + 254) & 3) == 2) {
                    v18 = this->f0x14a_16;
                    a3->f0x2c_16 = v18 != 0xffff ? v7 + v18 : v3;
                    a3->f0x0_f32 = v2 + this->f0x140_f32;
                    *(v256_u *)&local_a8[52] = *(v256_u *)(((char *)((void *)a3)) + 52);
                    *(uint64_u *)&local_a8[32] = a3->f0x20_64;
                    *(uint32_u *)&local_a8[40] = a3->f0x28_32;
                    *(uint16_u *)&local_a8[44] = a3->f0x2c_16;
                    *(uint128_u *)&local_a8[46] = *(uint128_u *)(((char *)((void *)a3)) + 46);
                    *(uint16_u *)&local_a8[62] = a3->f0x3e_16;
                    *(v256_u *)local_a8 = *(v256_u *)a3;
                    v19 = sub_144ddab50(((struct class_1465f7e20 *)(v17)), a2, ((struct s_144ddab50_2 *)(local_a8)));
                    a3->f0x0_f32 = v2;
                    a3->f0x2c_16 = v3;
                    v6 = this->f0x7e_8;
                    v9 = (v19 & 0xffffffffffffff00) | ((uint8_t)v19 | (uint8_t)v9);
                }
            }
        }
    }
    v20 = this->f0xb8_16;
    if (v20 != 0xffff) {
        v21 = *(ptr_u *)&g_14ab73aa0;
        if (v21 != NULL) {
            v22 = *(ptr_u *)(((char *)(v21)) + (uint64_t)v6 * 0x8ad0 + 0x8ab8);
            if (v22 != NULL) {
                v23 = ((char *)(v22)) + v20 * *(uint32_u *)&g_14ab73a88;
                if ((*(uint8_t *)(((char *)(v23)) + 254) & 3) == 2) {
                    a3->f0x2c_16 = v3;
                    a3->f0x0_f32 = v2 + this->f0x144_f32;
                    *(v256_u *)&local_a8[52] = *(v256_u *)(((char *)((void *)a3)) + 52);
                    *(uint64_u *)&local_a8[32] = a3->f0x20_64;
                    *(uint32_u *)&local_a8[40] = a3->f0x28_32;
                    *(uint16_u *)&local_a8[44] = a3->f0x2c_16;
                    *(uint128_u *)&local_a8[46] = *(uint128_u *)(((char *)((void *)a3)) + 46);
                    *(uint16_u *)&local_a8[62] = a3->f0x3e_16;
                    *(v256_u *)local_a8 = *(v256_u *)a3;
                    v24 = sub_144ddab50(((struct class_1465f7e20 *)(v23)), a2, ((struct s_144ddab50_2 *)(local_a8)));
                    a3->f0x0_f32 = v2;
                    a3->f0x2c_16 = v3;
                    v6 = this->f0x7e_8;
                    v9 = (v24 & 0xffffffffffffff00) | ((uint8_t)v24 | (uint8_t)v9);
                }
            }
        }
    }
    v25 = this->f0xba_16;
    if (v25 == 0xffff) {
        return v9;
    }
    v26 = *(ptr_u *)&g_14ab73aa0;
    if (v26 != NULL) {
        v27 = *(ptr_u *)(((char *)(v26)) + (uint64_t)v6 * 0x8ad0 + 0x8ab8);
        if (v27 != NULL) {
            v28 = ((char *)(v27)) + v25 * *(uint32_u *)&g_14ab73a88;
            if ((*(uint8_t *)(((char *)(v28)) + 254) & 3) == 2) {
                a3->f0x2c_16 = v3;
                a3->f0x0_f32 = v2 + this->f0x144_f32;
                *(v256_u *)&local_a8[52] = *(v256_u *)(((char *)((void *)a3)) + 52);
                *(uint64_u *)&local_a8[32] = a3->f0x20_64;
                *(uint32_u *)&local_a8[40] = a3->f0x28_32;
                *(uint16_u *)&local_a8[44] = a3->f0x2c_16;
                *(uint128_u *)&local_a8[46] = *(uint128_u *)(((char *)((void *)a3)) + 46);
                *(uint16_u *)&local_a8[62] = a3->f0x3e_16;
                *(v256_u *)local_a8 = *(v256_u *)a3;
                v29 = sub_144ddab50(((struct class_1465f7e20 *)(v28)), a2, ((struct s_144ddab50_2 *)(local_a8)));
                a3->f0x0_f32 = v2;
                a3->f0x2c_16 = v3;
                v9 = (v29 & 0xffffffffffffff00) | ((uint8_t)v29 | (uint8_t)v9);
            }
        }
    }
    return v9;
}

uint64_t sub_140f0bec0(struct class_1465f76a0 *a1, uint32_t a2, uint8_t a3, uint128_t a4)
{
    float v1, v7, v20, v22, v30;
    uint64_t v2, v11, v12, v15, v16, v27;
    void *v3, *v4, *v9, *v10, *v18, *v26, *v28;
    uint8_t v5;
    uint128_t v6, v8, v13, v14, v17, v19, v21, v23, v24, v25, v29;
    uint128_t local_58;

    v1 = a1->f0x100_f32;
    v2 = a2;
    v3 = (void *)a1->f0x110_64;
    v4 = (void *)a1->f0x118_64;
    if (0.0f > v1) {
        if (v3 == NULL && v4 == NULL && a1->f0x138_64 == 0) {
            return v2;
        }
    }
    v5 = (uint8_t)a2 ^ 1;
    v2 = (v2 & 0xffffffffffffff00) | v5;
    if (((a1->f0x14c_8 == 0) & v5) != 0) {
        return v2;
    }
    if (v4 != NULL) {
        v6 = ((uint128_t (*)(FD_ANYARGS))sub_144ddfdc0)(a1, v4, a3, a4,   &v2);
        v7 = as_f32((uint32_t)v6) + -1.0f;
        v8 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v6)));
    } else {
        v9 = (void *)(*(uint64_u *)&g_149e50650 + 0x4c50);
        v10 = (void *)(a1->f0xd6_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0));
        v11 = (uint64_t)*(uint32_u *)&g_149e2fecc * 160 + (uint64_t)v10;
        v12 = *(uint64_u *)(v11 + 924);
        v13 = *(uint32_u *)(v11 + 920);
        v14 = v_shuffle32x4(v_shuffle32x4(insert128(v13, v12, 64, 64), (uint128_t)v12, 0, 2, 5, 7), v13, 0, 1, 2, 4);
        v15 = sub_144de48a0(v10);
        v16 = sub_144de48c0(v10);
        local_58 = v14;
        v17 = ((float (*)(FD_ANYARGS))sub_144de4970)(v9, &local_58, (uint8_t)v16, (uint8_t)v15,   &v2);
        v18 = (void *)a1->f0x108_64;
        if (v18 != NULL) {
            v19 = ((uint128_t (*)(FD_ANYARGS))sub_144ddfdc0)(a1, v18, __noarg, a4,   &v2);
            v3 = (void *)a1->f0x110_64;
            a4 = __clobbered_xmm3;
            v1 = as_f32((uint32_t)v19);
        }
        v20 = f32_sqrt(as_f32((uint32_t)v17));
        if (v3 != NULL) {
            v21 = ((uint128_t (*)(FD_ANYARGS))sub_144ddfdc0)(a1, v3, __noarg, a4,   &v2);
            v22 = as_f32((uint32_t)v21);
        } else {
            v22 = a1->f0x104_f32;
        }
        v7 = v20 - v22;
        v8 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 - v20) & insert128(v17, as_u32((v20 - v1) / (v22 - v1)), 0, 32);
    }
    v23 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
    if (a1->f0x14c_8 != 3) {
        v24 = v_shuffle32x4(insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v23)), 0, 32), v23, 0, 4, 2, 3);
        v25 = (v24 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
        a1->f0x140_64 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(0, v23, 4, 1, 2, 3), v_shuffle32x4(u128(0x3f7fff583f7fff58, 0x3f7fff583f7fff58), insert128(v23, as_u32(as_f32((uint32_t)v23) + -1e-5f), 0, 32), 0, 4, 2, 3)), v_fmul32x4(v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v24, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x40c0a8c240c0a8c2, 0x40c0a8c240c0a8c2)), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        return v2;
    }
    v2 = (uint64_t)a1->f0x7e_8 * 0x8ad0;
    v26 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + v2 + 0x8ac0);
    if (v26 == NULL) {
        return v2;
    }
    v27 = a1->f0xd6_16 * *(uint32_u *)&g_14ab73a8c;
    v28 = (void *)a1->f0x138_64;
    if (v28 != NULL) {
        v29 = ((uint128_t (*)(FD_ANYARGS))sub_144ddfdc0)(a1, v28, __noarg, u128(0x3f8000003f800000, 0x3f8000003f800000),   &v2);
        v30 = as_f32((uint32_t)v29);
    } else {
        v30 = a1->f0x130_f32;
    }
    *(float_u *)(((char *)(v26)) + v27 + 1520) = v30 * (1.0f - as_f32((uint32_t)v23));
    return v2;
}
