#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d0b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_1425a2930.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465f85c0 *class_1465f85c0::ctor()
{
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor_2();
    this->vt = ((struct class_1465f85c0_vtbl *)((void *)&g_1465f85c0));
    sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
    sub_144ed3190(((struct class_1465f9850 *)(this)), 1, 0);
    sub_144ed3190(((struct class_1465f9850 *)(this)), 2, 0);
    return this;
}

int32_t class_1465f85c0::vf6(void *a2)
{
    int16_t v1;
    uint32_t v2;
    void *v3, *v4, *v5;
    uint32_t local_14;

    v1 = this->f0xb4_16;
    if (v1 == 0xffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab73aa0;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = *(ptr_u *)(((char *)(v3)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v5 = ((char *)(v4)) + v1 * *(uint32_u *)&g_14ab73a88;
                local_14 = (uint32_t)sub_144f1eaf0(((struct class_1465f7e20 *)(v5)), a2);
                sub_144f1eac0(this->f0x30_64, this->f0xfe_8, &local_14);
                v2 = local_14;
            }
        }
    }
    return v2;
}

struct class_1465f85c0 *class_1465f85c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

int32_t class_1465f85c0::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_1443d0c40_3 *a4, uint64_t a5)
{
    uint64_t v1, v6, v17, v24, v28;
    void *v2, *v7, *v12, *v13, *v15, *v16, *v21, *v22, *v23, *v27;
    uint16_t v3;
    int32_t v4, v5, v19, v20, v25, v26;
    struct s_1443d0c40_33 *v8;
    uint8_t v9, v10, v11;
    v256_t v14;
    bool v18;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[44];
    uint8_t local_ac[80];
    uint8_t local_5c[21];

    v1 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, ((struct s_140140740_3 *)(a4)));
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = (void *)this->f0x18_64;
    if (v2 == NULL) {
        v1 = 10;
    } else {
        v3 = this->f0xfc_16;
        v4 = a4->f0x28_32;
        *(uint32_u *)&local_d8[40] = v4;
        if (v4 != 0) {
            memcpy(local_d8, a4, (int64_t)v4 << 2);
        }
        v5 = a4->f0x44_32;
        v6 = (uint32_t)v3 & 0x1ff;
        v7 = ((char *)((void *)a4)) + 44;
        *(uint32_u *)&local_ac[24] = v5;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            memcpy(local_ac, v7, (int64_t)v5 << 2);
        }
        v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_f0 = (uint64_t)v7;
        if (v8->f0x8_8 == 0) {
            sub_1455db994();
            v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_ac[28] = a4->f0x48_64;
            if (__builtin_expect(!!(v9 == 0), 0)) {
                sub_1455db994();
                v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_ac[36] = a4->f0x50_64;
                if (v10 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint64_u *)&local_ac[36] = a4->f0x50_64;
            }
        } else {
            *(uint64_u *)&local_ac[28] = a4->f0x48_64;
            *(uint64_u *)&local_ac[36] = a4->f0x50_64;
        }
        v11 = a4->f0x58_8;
        v12 = ((char *)((void *)a4)) + 124;
        local_e8 = (uint64_t)v12;
        *(uint8_t *)&local_ac[44] = v11;
        v13 = ((char *)((void *)a4)) + 92;
        v14 = *(v256_u *)v13;
        local_e0 = (uint64_t)v13;
        *(v256_u *)&local_ac[48] = v14;
        sub_14520fcb0(local_5c, v12);
        v15 = ((char *)((void *)a4)) + 126;
        *(uint128_u *)&local_5c[2] = *(uint128_u *)v15;
        *(uint32_u *)&local_5c[17] = a4->f0x8d_32;
        v16 = ((char *)(v2)) + v6;
        v17 = sub_14528e070((uint8_t)*(uint32_u *)v16, ((struct class_1465f9120 *)(this)), a3, a4, a5);
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v17)));
        v18 = (void *)local_d8 == a4;
        if (!v18) {
            v19 = *(uint32_u *)&local_d8[40];
            a4->f0x28_32 = v19;
            if (v19 != 0) {
                memcpy(a4, local_d8, (int64_t)v19 << 2);
            }
            v20 = *(uint32_u *)&local_ac[24];
            a4->f0x44_32 = v20;
            if (v20 != 0) {
                memcpy(((void *)(local_f0)), local_ac, (int64_t)v20 << 2);
            }
        }
        v21 = (void *)local_e0;
        v22 = (void *)local_e8;
        *(uint128_u *)&a4->f0x48_64 = *(uint128_u *)&local_ac[28];
        a4->f0x58_8 = *(uint8_t *)&local_ac[44];
        *(v256_u *)v21 = *(v256_u *)&local_ac[48];
        sub_144fb9a80(v22, *(uint16_u *)local_5c);
        *(uint128_u *)v15 = *(uint128_u *)&local_5c[2];
        a4->f0x8d_32 = *(uint32_u *)&local_5c[17];
        v23 = ((char *)(v16)) + 4;
        v24 = sub_14528e070((uint8_t)*(uint32_u *)v23, ((struct class_1465f9120 *)(this)), a3, a4, a5);
        sub_144ed3190(((struct class_1465f9850 *)(this)), 1, ((void *)(v24)));
        if (!v18) {
            v25 = *(uint32_u *)&local_d8[40];
            a4->f0x28_32 = v25;
            if (v25 != 0) {
                memcpy(a4, local_d8, (int64_t)v25 << 2);
            }
            v26 = *(uint32_u *)&local_ac[24];
            a4->f0x44_32 = v26;
            if (v26 != 0) {
                memcpy(((void *)(local_f0)), local_ac, (int64_t)v26 << 2);
            }
        }
        v27 = (void *)local_e8;
        *(uint128_u *)&a4->f0x48_64 = *(uint128_u *)&local_ac[28];
        a4->f0x58_8 = *(uint8_t *)&local_ac[44];
        *(v256_u *)v21 = *(v256_u *)&local_ac[48];
        sub_144fb9a80(v27, *(uint16_u *)local_5c);
        *(uint128_u *)v15 = *(uint128_u *)&local_5c[2];
        a4->f0x8e_8 = a4->f0x8e_8 | 0x10;
        a4->f0x8d_32 = *(uint32_u *)&local_5c[17];
        v28 = sub_14528e070((uint8_t)*(uint32_u *)v23, ((struct class_1465f9120 *)(this)), a3, a4, a5);
        sub_144ed3190(((struct class_1465f9850 *)(this)), 2, ((void *)(v28)));
        sub_144de1380(local_5c);
        v1 = 0;
    }
    return v1;
}

void class_1465f85c0::vf13(uint32_t a2, struct s_1443d0fc0_2 *a3)
{
    uint64_t v1;
    float v2, v23, v25, v26, v27, v28;
    uint32_t v3;
    uint16_t v4, v5, v6, v14, v20;
    uint8_t v7, v8;
    void *v9, *v10, *v11, *v15, *v16, *v17, *v21, *v22, *v24;
    v256_t v12, v13, v18, v19, v29, v30;
    uint8_t local_1b8[84];
    uint8_t local_158[84];
    uint8_t local_f8[84];

    v1 = this->f0x18_64;
    if (v1 == 0) {
        v2 = 60.0f;
    } else {
        v1 = *(uint32_u *)(v1 + ((uint32_t)this->f0xfc_16 & 0x1ff) + 8);
        v2 = (float)(int64_t)v1;
    }
    a3->f0x4c_8 = 5;
    v3 = a3->f0x0_32;
    v5 = a3->f0x2e_16;
    v4 = a3->f0x2c_16;
    v6 = this->f0xb6_16;
    v7 = this->f0x7e_8;
    v8 = v7;
    if (v6 != 0xffff) {
        v9 = *(ptr_u *)&g_14ab73aa0;
        if (v9 != NULL) {
            v10 = *(ptr_u *)(((char *)(v9)) + (uint64_t)v7 * 0x8ad0 + 0x8ab8);
            if (v10 != NULL) {
                v11 = ((char *)(v10)) + v6 * *(uint32_u *)&g_14ab73a88;
                sub_1443d1950(f32_to_i32_trunc(f32_fma(v2, -0.5f, 360.0f)), a3);
                sub_144ead240(v11, this->f0x30_64);
                *(uint32_u *)(((char *)(v11)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
                v12 = *(v256_u *)a3;
                v13 = *(v256_u *)(((char *)((void *)a3)) + 52);
                *(v256_u *)&local_f8[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)local_f8 = v12;
                *(v256_u *)&local_f8[52] = v13;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v11)), a2, ((struct s_144ddab50_2 *)(local_f8)));
                v8 = this->f0x7e_8;
            }
        }
    }
    a3->f0x2c_16 = v4;
    a3->f0x2e_16 = v5;
    v14 = this->f0xb8_16;
    if (v14 != 0xffff) {
        v15 = *(ptr_u *)&g_14ab73aa0;
        if (v15 != NULL) {
            v16 = *(ptr_u *)(((char *)(v15)) + (uint64_t)v8 * 0x8ad0 + 0x8ab8);
            if (v16 != NULL) {
                v17 = ((char *)(v16)) + v14 * *(uint32_u *)&g_14ab73a88;
                sub_1443d1950(f32_to_i32_trunc(v2 * 0.5f), a3);
                sub_144ead240(v17, this->f0x30_64);
                *(uint32_u *)(((char *)(v17)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
                v18 = *(v256_u *)a3;
                v19 = *(v256_u *)(((char *)((void *)a3)) + 52);
                *(v256_u *)&local_158[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)local_158 = v18;
                *(v256_u *)&local_158[52] = v19;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v17)), a2, ((struct s_144ddab50_2 *)(local_158)));
                v8 = this->f0x7e_8;
            }
        }
    }
    a3->f0x2c_16 = v4;
    a3->f0x2e_16 = v5;
    v20 = this->f0xb4_16;
    if (__builtin_expect(!!(v20 != 0xffff), 1)) {
        v21 = *(ptr_u *)&g_14ab73aa0;
        if (__builtin_expect(!!(v21 != NULL), 1)) {
            v22 = *(ptr_u *)(((char *)(v21)) + (uint64_t)v8 * 0x8ad0 + 0x8ab8);
            if (v22 != NULL) {
                v23 = a3->f0x0_f32;
                v24 = ((char *)(v22)) + v20 * *(uint32_u *)&g_14ab73a88;
                v25 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23 + 99.0f) & as_u128(exp2f(v23 * 0.1660964f))));
                v26 = v25 * (as_f32((uint32_t)as_u128(cosf(v2 * 0.008726646f)) & 0x7fffffff) * 0.5f);
                v27 = v26 + 1.0f;
                v28 = as_f32((as_u32(v27) & 0x7fffff) | 0x3f800000);
                a3->f0x0_f32 = v23 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26 + 0.99999f), insert128(__clobbered_xmm4, as_u32(f32_fma(v28, f32_fma(v28, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v27) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
                sub_144ead240(v24, this->f0x30_64);
                *(uint32_u *)(((char *)(v24)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
                v29 = *(v256_u *)a3;
                v30 = *(v256_u *)(((char *)((void *)a3)) + 52);
                *(v256_u *)&local_1b8[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)local_1b8 = v29;
                *(v256_u *)&local_1b8[52] = v30;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v24)), a2, ((struct s_144ddab50_2 *)(local_1b8)));
            }
        }
    }
    a3->f0x0_32 = v3;
    return;
}

int32_t class_1465f85c0::vf14(uint64_t a2, struct s_1443d0fc0_2 *a3)
{
    void *v1, *v11, *v12, *v13, *v17, *v18, *v19, *v24, *v25, *v26;
    uint64_t v2, v22, v32;
    float v3, v27, v28, v29, v30, v31;
    uint32_t v4, v10;
    uint16_t v5, v6, v7, v16, v23;
    uint8_t v8, v9;
    v256_t v14, v15, v20, v21;
    uint8_t local_1a8[84];
    uint8_t local_148[84];
    uint8_t local_e8[84];

    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        v2 = a2;
        v3 = 60.0f;
    } else {
        v2 = (uint32_t)this->f0xfc_16 & 0x1ff;
        v3 = (float)(int64_t)(uint64_t)*(uint32_u *)(((char *)(v1)) + v2 + 8);
    }
    a3->f0x4c_8 = 5;
    v4 = a3->f0x0_32;
    v5 = a3->f0x2c_16;
    v6 = a3->f0x2e_16;
    v7 = this->f0xb6_16;
    v8 = this->f0x7e_8;
    v9 = v8;
    if (v7 == 0xffff) {
        v10 = 0;
    } else {
        v11 = *(ptr_u *)&g_14ab73aa0;
        if (v11 == NULL) {
            v10 = 0;
        } else {
            v12 = *(ptr_u *)(((char *)(v11)) + (uint64_t)v8 * 0x8ad0 + 0x8ab8);
            if (v12 == NULL) {
                v10 = 0;
            } else {
                v13 = ((char *)(v12)) + v7 * *(uint32_u *)&g_14ab73a88;
                if ((*(uint8_t *)(((char *)(v13)) + 254) & 3) != 2) {
                    v10 = 0;
                } else {
                    sub_1443d1950(f32_to_i32_trunc(f32_fma(v3, -0.5f, 360.0f)), a3);
                    v14 = *(v256_u *)a3;
                    v15 = *(v256_u *)(((char *)((void *)a3)) + 32);
                    *(v256_u *)&local_e8[52] = *(v256_u *)(((char *)((void *)a3)) + 52);
                    *(v256_u *)&local_e8[32] = v15;
                    *(v256_u *)local_e8 = v14;
                    v10 = (uint32_t)sub_144ddab50(((struct class_1465f7e20 *)(v13)), (uint32_t)a2, ((struct s_144ddab50_2 *)(local_e8)));
                    v9 = this->f0x7e_8;
                }
            }
        }
    }
    a3->f0x2c_16 = v5;
    a3->f0x2e_16 = v6;
    v16 = this->f0xb8_16;
    if (v16 != 0xffff) {
        v17 = *(ptr_u *)&g_14ab73aa0;
        if (v17 != NULL) {
            v18 = *(ptr_u *)(((char *)(v17)) + (uint64_t)v9 * 0x8ad0 + 0x8ab8);
            if (v18 != NULL) {
                v19 = ((char *)(v18)) + v16 * *(uint32_u *)&g_14ab73a88;
                if ((*(uint8_t *)(((char *)(v19)) + 254) & 3) == 2) {
                    sub_1443d1950(f32_to_i32_trunc(v3 * 0.5f), a3);
                    v20 = *(v256_u *)a3;
                    v21 = *(v256_u *)(((char *)((void *)a3)) + 32);
                    *(v256_u *)&local_148[52] = *(v256_u *)(((char *)((void *)a3)) + 52);
                    *(v256_u *)&local_148[32] = v21;
                    *(v256_u *)local_148 = v20;
                    v22 = sub_144ddab50(((struct class_1465f7e20 *)(v19)), (uint32_t)a2, ((struct s_144ddab50_2 *)(local_148)));
                    v9 = this->f0x7e_8;
                    v10 = (v22 & 0xffffffffffffff00) | ((uint8_t)v22 | (uint8_t)v10);
                }
            }
        }
    }
    a3->f0x2c_16 = v5;
    a3->f0x2e_16 = v6;
    v23 = this->f0xb4_16;
    if (v23 == 0xffff) {
        a3->f0x0_32 = v4;
        return v10;
    }
    v24 = *(ptr_u *)&g_14ab73aa0;
    if (v24 != NULL) {
        v25 = *(ptr_u *)(((char *)(v24)) + (uint64_t)v9 * 0x8ad0 + 0x8ab8);
        if (v25 != NULL) {
            v26 = ((char *)(v25)) + v23 * *(uint32_u *)&g_14ab73a88;
            if ((*(uint8_t *)(((char *)(v26)) + 254) & 3) == 2) {
                v27 = a3->f0x0_f32;
                v28 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27 + 99.0f) & as_u128(exp2f(v27 * 0.1660964f))));
                v29 = v28 * (as_f32((uint32_t)as_u128(cosf(v3 * 0.008726646f)) & 0x7fffffff) * 0.5f);
                v30 = v29 + 1.0f;
                v31 = as_f32((as_u32(v30) & 0x7fffff) | 0x3f800000);
                a3->f0x0_f32 = v27 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29 + 0.99999f), insert128(__clobbered_xmm4, as_u32(f32_fma(v31, f32_fma(v31, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v30) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
                *(v256_u *)&local_1a8[52] = *(v256_u *)(((char *)((void *)a3)) + 52);
                *(v256_u *)&local_1a8[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)local_1a8 = *(v256_u *)a3;
                v32 = sub_144ddab50(((struct class_1465f7e20 *)(v26)), (uint32_t)a2, ((struct s_144ddab50_2 *)(local_1a8)));
                v10 = (v32 & 0xffffffffffffff00) | ((uint8_t)v32 | (uint8_t)v10);
            }
        }
    }
    a3->f0x0_32 = v4;
    return v10;
}

void class_1465f85c0::vf15()
{
    void *v1, *v4;
    uint64_t v2;
    uint16_t v3, v5, v6, v7;

    v1 = *(ptr_u *)&g_14ab73aa0;
    if (v1 == NULL) {
        return;
    }
    v3 = this->f0xb4_16;
    v2 = (uint64_t)v1 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8;
    if (v3 != 0xffff) {
        v4 = *(ptr_u *)v2;
        if (v4 != NULL) {
            v5 = v3;
            sub_144de2690(((struct class_1465f7e20 *)(((char *)(v4)) + v5 * *(uint32_u *)&g_14ab73a88))); return;
        }
    }
    v6 = this->f0xb6_16;
    if (v6 != 0xffff) {
        v4 = *(ptr_u *)v2;
        if (v4 != NULL) {
            v5 = v6;
            sub_144de2690(((struct class_1465f7e20 *)(((char *)(v4)) + v5 * *(uint32_u *)&g_14ab73a88))); return;
        }
    }
    v7 = this->f0xb8_16;
    if (v7 != 0xffff) {
        v4 = *(ptr_u *)v2;
        if (v4 != NULL) {
            v5 = v7;
            sub_144de2690(((struct class_1465f7e20 *)(((char *)(v4)) + v5 * *(uint32_u *)&g_14ab73a88))); return;
        }
    }
    return;
}

uint64_t class_1465f85c0::vf16(uint64_t a2, uint64_t a3)
{
    uint16_t v1, v10, v14;
    uint8_t v2, v3, v4;
    uint64_t v5, v9;
    void *v6, *v7, *v8, *v11, *v12, *v13, *v15, *v16, *v17;

    v1 = this->f0xb4_16;
    v2 = 1;
    v3 = this->f0x7e_8;
    v4 = v3;
    if (v1 == 0xffff) {
        v5 = a3;
    } else {
        v6 = *(ptr_u *)&g_14ab73aa0;
        if (v6 == NULL) {
            v5 = a3;
        } else {
            v5 = (uint64_t)v3 * 0x8ad0;
            v7 = *(ptr_u *)(((char *)(v6)) + v5 + 0x8ab8);
            if (v7 != NULL) {
                v8 = ((char *)(v7)) + v1 * *(uint32_u *)&g_14ab73a88;
                sub_144ead240(v8, this->f0x30_64);
                v9 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(v8)), ((void *)(a2)), (v5 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), (uint8_t)a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
                if ((int32_t)v9 > 1) {
                    return v9;
                }
                v4 = this->f0x7e_8;
                v2 = (uint32_t)v9 != 0;
                v5 = __clobbered_r8;
            }
        }
    }
    v10 = this->f0xb6_16;
    if (v10 != 0xffff) {
        v11 = *(ptr_u *)&g_14ab73aa0;
        if (v11 != NULL) {
            v5 = (uint64_t)v4 * 0x8ad0;
            v12 = *(ptr_u *)(((char *)(v11)) + v5 + 0x8ab8);
            if (v12 != NULL) {
                v13 = ((char *)(v12)) + v10 * *(uint32_u *)&g_14ab73a88;
                sub_144ead240(v13, this->f0x30_64);
                v9 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(v13)), ((void *)(a2)), (v5 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), (uint8_t)a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
                if ((int32_t)v9 > 1) {
                    return v9;
                }
                v4 = this->f0x7e_8;
                v5 = __clobbered_r8;
                v2 = (uint32_t)v9 == 0 ? (uint32_t)v9 : (uint32_t)v2;
            }
        }
    }
    v14 = this->f0xb8_16;
    if (v14 == 0xffff) {
        return v2;
    }
    v15 = *(ptr_u *)&g_14ab73aa0;
    if (v15 != NULL) {
        v16 = *(ptr_u *)(((char *)(v15)) + (uint64_t)v4 * 0x8ad0 + 0x8ab8);
        if (v16 != NULL) {
            v17 = ((char *)(v16)) + v14 * *(uint32_u *)&g_14ab73a88;
            sub_144ead240(v17, this->f0x30_64);
            v9 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(v17)), ((void *)(a2)), (v5 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), (uint8_t)a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
            if ((int32_t)v9 > 1) {
                return v9;
            }
            v2 = (uint32_t)v9 == 0 ? (uint32_t)v9 : (uint32_t)v2;
        }
    }
    return v2;
}

void sub_1443d1950(uint32_t a1, struct s_1443d1950_1 *a2)
{
    int16_t v1;
    uint16_t v2;

    v1 = a2->f0x2c_16;
    if (v1 < 0) {
        v2 = a2->f0x2e_16;
        a2->f0x2e_16 = v2 == 0xffff ? a1 : (a1 != -1 ? a1 : 0) + v2;
        return;
    }
    a2->f0x2c_16 = (uint16_t)v1 + (a1 != -1 ? a1 : 0);
    return;
}

void class_1465f85c0::dtor()
{
    uint16_t v1, v8, v13;
    uint8_t v2, v3;
    void *v4, *v5, *v6, *v9, *v10, *v11, *v14, *v15, *v16;
    uint64_t v7, v12, v17;

    this->vt = ((struct class_1465f85c0_vtbl *)((void *)&g_1465f85c0));
    v1 = this->f0xb4_16;
    v2 = this->f0x7e_8;
    v3 = v2;
    if (v1 != 0xffff) {
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 != NULL) {
            v5 = *(ptr_u *)(((char *)(v4)) + (uint64_t)v2 * 0x8ad0 + 0x8ab8);
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v1 * *(uint32_u *)&g_14ab73a88;
                v7 = *(uint64_u *)(*(uint64_u *)v6 + 80);
                if (v7 == (uint64_t)class_1465f7e20__deleting_dtor) {
                    class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v6, 1);
                } else if (v7 == (uint64_t)class_1465f9850__deleting_dtor) {
                    class_1465f9850__deleting_dtor((struct class_1465f9850 *)v6, 1);
                } else {
                    ((fn_t)v7)(v6, 1, v5);
                }
                sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
                v3 = this->f0x7e_8;
            }
        }
    }
    v8 = this->f0xb6_16;
    if (v8 != 0xffff) {
        v9 = *(ptr_u *)&g_14ab73aa0;
        if (v9 != NULL) {
            v10 = *(ptr_u *)(((char *)(v9)) + (uint64_t)v3 * 0x8ad0 + 0x8ab8);
            if (v10 != NULL) {
                v11 = ((char *)(v10)) + v8 * *(uint32_u *)&g_14ab73a88;
                v12 = *(uint64_u *)(*(uint64_u *)v11 + 80);
                if (v12 == (uint64_t)class_1465f7e20__deleting_dtor) {
                    class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v11, 1);
                } else if (v12 == (uint64_t)class_1465f9850__deleting_dtor) {
                    class_1465f9850__deleting_dtor((struct class_1465f9850 *)v11, 1);
                } else {
                    ((fn_t)v12)(v11, 1, v10);
                }
                sub_144ed3190(((struct class_1465f9850 *)(this)), 1, 0);
                v3 = this->f0x7e_8;
            }
        }
    }
    v13 = this->f0xb8_16;
    if (v13 == 0xffff) {
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v14 = *(ptr_u *)&g_14ab73aa0;
    if (v14 == NULL) {
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v15 = *(ptr_u *)(((char *)(v14)) + (uint64_t)v3 * 0x8ad0 + 0x8ab8);
    if (v15 == NULL) {
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v16 = ((char *)(v15)) + v13 * *(uint32_u *)&g_14ab73a88;
    v17 = *(uint64_u *)(*(uint64_u *)v16 + 80);
    if (v17 == (uint64_t)class_1465f7e20__deleting_dtor) {
        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v16, 1);
    } else if (v17 == (uint64_t)class_1465f9850__deleting_dtor) {
        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v16, 1);
    } else {
        ((fn_t)v17)(v16, 1);
    }
    sub_144ed3190(((struct class_1465f9850 *)(this)), 2, 0);
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}
