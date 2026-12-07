#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ce960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/peds/peds_140c3ccd0.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/audio/audio_1425a2810.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1465f75b0::dtor()
{
    uint32_t v1, v2, v3, v9;
    uint16_t v4;
    void *v5, *v6, *v7;
    uint64_t v8;

    this->vt = ((struct class_1465f75b0_vtbl *)((void *)&g_1465f75b0));
    v1 = this->f0x108_32;
    if (v1 == 0) {
        sub_144ddb0c0(this->f0x10c_16);
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v2 << 1) + 180);
        if (v4 == 0xffff) goto continue_b11;
        v5 = *(ptr_u *)&g_14ab73aa0;
        if (v5 == NULL) goto continue_b11;
        v6 = *(ptr_u *)(((char *)(v5)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v6 == NULL) goto continue_b11;
        v7 = ((char *)(v6)) + v4 * *(uint32_u *)&g_14ab73a88;
        v8 = *(uint64_u *)(*(uint64_u *)v7 + 80);
        if (v8 == (uint64_t)class_1465f7e20__deleting_dtor) {
            class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v7, 1);
        } else if (v8 == (uint64_t)class_1465f9850__deleting_dtor) {
            class_1465f9850__deleting_dtor((struct class_1465f9850 *)v7, 1);
        } else {
            ((fn_t)v8)(v7, 1, v6);
        }
        sub_144ed3190(((struct class_1465f9850 *)(this)), v2, 0);
        v3 = this->f0x108_32;
    continue_b11:
        v9 = v2 + 1;
        v2 = v9;
    } while (v2 < v3);
    sub_144ddb0c0(this->f0x10c_16);
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}

int32_t class_1465f75b0::vf6(void *a2)
{
    int32_t v1, v3, v4, v10, v11, v12, v18;
    int32_t v2, v9;
    uint16_t v5, v13;
    void *v6, *v7, *v14, *v15;
    uint64_t v8, v16, v17;
    uint8_t local_2d;
    uint32_t local_2c;

    v1 = this->f0x108_32;
    if (v1 == 0) {
        v2 = 0;
    } else if (a2 == NULL) {
        v3 = 0;
        v2 = 0;
        v4 = v1;
        do {
            v5 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v3 << 1) + 180);
            if (v5 == 0xffff) goto continue_b17;
            v6 = *(ptr_u *)&g_14ab73aa0;
            if (v6 == NULL) goto continue_b17;
            v7 = *(ptr_u *)(((char *)(v6)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v7 != NULL) {
                v8 = v5 * *(uint32_u *)&g_14ab73a88;
                local_2d = 0;
                v9 = (uint32_t)sub_144f1eaf0(((struct class_1465f7e20 *)(((char *)(v7)) + v8)), &local_2d);
                v4 = this->f0x108_32;
                v2 = v9 > v2 ? v9 : v2;
            }
        continue_b17:
            v10 = v3 + 1;
            v3 = v10;
        } while (v3 < v4);
    } else {
        v11 = 0;
        v2 = 0;
        v12 = v1;
        do {
            v13 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v11 << 1) + 180);
            if (v13 == 0xffff) goto continue_b9;
            v14 = *(ptr_u *)&g_14ab73aa0;
            if (v14 == NULL) goto continue_b9;
            v15 = *(ptr_u *)(((char *)(v14)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v15 == NULL) goto continue_b9;
            v16 = v13 * *(uint32_u *)&g_14ab73a88;
            local_2d = 0;
            v17 = sub_144f1eaf0(((struct class_1465f7e20 *)(((char *)(v15)) + v16)), &local_2d);
            if (local_2d == 1) {
                *(uint8_t *)a2 = 1;
            }
            v12 = this->f0x108_32;
            v2 = (int32_t)v17 > v2 ? (uint32_t)v17 : (uint32_t)v2;
        continue_b9:
            v18 = v11 + 1;
            v11 = v18;
        } while (v11 < v12);
    }
    local_2c = v2;
    sub_144f1eac0(this->f0x30_64, this->f0xfe_8, &local_2c);
    return local_2c;
}

struct class_1465f75b0 *class_1465f75b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

int32_t class_1465f75b0::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140c3ccd0_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v12, v17;
    uint8_t v4, v9, v11, v13;
    int32_t v5, v6, v18, v19;
    void *v7, *v14, *v15, *v16, *v20, *v21, *v23;
    struct s_1443ceba0_34 *v8;
    struct s_1443ceba0_37 *v10;
    struct s_14045f6e0_2 *v22;
    uint32_t v24, v26, v27;
    struct s_1443ceba0_36 *v25;
    struct s_1443ceba0_33 *v28;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[44];
    uint8_t local_ac[80];
    uint8_t local_5c[21];

    v1 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, ((struct s_140140740_3 *)(a4)));
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        return v1;
    }
    this->f0xf9_8 = this->f0xf9_8 | 4;
    v2 = a5;
    v3 = this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff);
    this->f0x100_64 = *(uint64_u *)v3;
    v4 = *(uint8_t *)(v3 + 8);
    this->f0x108_32 = v4;
    if (v4 != 1) {
        sub_140c40cf0(((char *)((void *)this)) + 268);
        v5 = a4->f0x28_32;
        *(uint32_u *)&local_d8[40] = v5;
        if (v5 != 0) {
            memcpy(local_d8, a4, (int64_t)v5 << 2);
        }
        v6 = a4->f0x44_32;
        v7 = ((char *)((void *)a4)) + 44;
        *(uint32_u *)&local_ac[24] = v6;
        if (v6 != 0) {
            memcpy(local_ac, v7, (int64_t)v6 << 2);
        }
        v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_e0 = (uint64_t)a3;
        local_f8 = (uint64_t)v7;
        if (v8->f0x8_8 == 0) {
            sub_1455db994();
            v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_ac[28] = a4->f0x48_64;
            if (__builtin_expect(!!(v9 == 0), 0)) {
                sub_1455db994();
                v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                local_100 = (uint64_t)&a4->f0x50_64;
                v11 = v10->f0x8_8;
                *(uint64_u *)&local_ac[36] = a4->f0x50_64;
                if (v11 != 0) goto L_b17;
                sub_1455db994();
                goto L_b17;
            }
        } else {
            *(uint64_u *)&local_ac[28] = a4->f0x48_64;
        }
        v12 = a4->f0x50_64;
        local_100 = (uint64_t)&a4->f0x50_64;
        *(uint64_u *)&local_ac[36] = v12;
    L_b17:
        v13 = a4->f0x58_8;
        v14 = ((char *)((void *)a4)) + 124;
        local_e8 = (uint64_t)v14;
        *(uint8_t *)&local_ac[44] = v13;
        v15 = ((char *)((void *)a4)) + 92;
        *(v256_u *)&local_ac[48] = *(v256_u *)v15;
        sub_14520fcb0(local_5c, v14);
        *(uint32_u *)&local_5c[17] = a4->f0x8d_32;
        v16 = ((char *)((void *)a4)) + 126;
        *(uint128_u *)&local_5c[2] = *(uint128_u *)v16;
        if (this->f0x108_32 - 1 > 3) {
            sub_144de1380(local_5c);
            return 0;
        }
        local_f0 = (uint64_t)v15;
        v17 = 0;
        do {
            if ((void *)local_d8 != a4) {
                v18 = *(uint32_u *)&local_d8[40];
                a4->f0x28_32 = v18;
                if (__builtin_expect(!!(v18 != 0), 1)) {
                    memcpy(a4, local_d8, (int64_t)v18 << 2);
                }
                v19 = *(uint32_u *)&local_ac[24];
                a4->f0x44_32 = v19;
                if (v19 != 0) {
                    memcpy(((void *)(local_f8)), local_ac, (int64_t)v19 << 2);
                }
            }
            v20 = (void *)local_e8;
            a4->f0x58_8 = *(uint8_t *)&local_ac[44];
            *(uint128_u *)&a4->f0x48_64 = *(uint128_u *)&local_ac[28];
            *(v256_u *)local_f0 = *(v256_u *)&local_ac[48];
            sub_144fb9a80(v20, *(uint16_u *)local_5c);
            v21 = (void *)local_100;
            v22 = (struct s_14045f6e0_2 *)local_e0;
            *(uint128_u *)v16 = *(uint128_u *)&local_5c[2];
            a4->f0x8d_32 = *(uint32_u *)&local_5c[17];
            v23 = ((char *)(v21)) + (v17 >> 6 << 3);
            *(uint64_u *)v23 = *(uint64_u *)v23 | ((uint64_t)1 << ((uint8_t)v17 & 0x3f));
            v24 = *(uint32_u *)(v3 + (v17 << 2) + 9);
            v25 = (struct s_1443ceba0_36 *)sub_14528e070((uint8_t)v24, ((struct class_1465f9120 *)(this)), v22, a4, v2);
            if (__builtin_expect(!!(v25 == NULL), 0)) {
                v26 = sub_144ffdfb0(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v24) != 0 ? (uint32_t)1 : 15;
                sub_144de1380(local_5c);
                return (uint64_t)v26;
            }
            sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)v17, v25);
            if ((v25->f0xf9_8 & 1) == 0) goto continue_b30;
            if (v25->f0x9e_16 == 0 && v25->f0x8c_16 == 0 && v25->f0x84_32 == 0) {
                sub_144dde560(v25);
            }
        continue_b30:
            v17 = v17 + 1;
        } while (v17 < this->f0x108_32);
        sub_144de1380(local_5c);
    } else {
        v27 = *(uint32_u *)(v3 + 9);
        v28 = (struct s_1443ceba0_33 *)sub_14528e070((uint8_t)v27, ((struct class_1465f9120 *)(this)), a3, a4, v2);
        if (v28 == NULL) {
            v1 = sub_144ffdfb0(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v27) != 0 ? (uint32_t)1 : 15;
            return v1;
        }
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, v28);
        if ((v28->f0xf9_8 & 1) == 0) {
            return 0;
        }
        if (v28->f0x9e_16 != 0 || v28->f0x8c_16 != 0 || v28->f0x84_32 != 0) {
            return 0;
        }
        sub_144dde560(v28);
    }
    return 0;
}

void class_1465f75b0::vf13(uint32_t a2, struct s_1443cefc0_2 *a3)
{
    uint64_t rax;
    uint64_t v1, v4, v5;
    void *v2, *v6, *v8, *v13, *v14, *v15;
    struct s_1443cefc0_33 *v3;
    uint16_t v7, v12;
    uint32_t v9, v10, v11, v18;
    v256_t v16, v17;
    uint8_t local_ad;
    uint8_t local_ac[20];
    uint8_t local_98[84];

    if (a3->f0x4f_8 != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v1 = sub_144ddb170(this->f0x10c_16);
    }
    a3->f0x4f_8 = v1;
    a3->f0x8_64 = this->f0x100_64;
    v2 = *(ptr_u *)&g_149ce1000;
    v3 = ((struct s_140017050_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(ptr_u *)&local_ac[12] = v3;
    v4 = (uint32_t)(int8_t)v3->f0x1180_8;
    v5 = v4 << 1;
    v6 = ((char *)(v2)) + v5;
    v7 = *(uint16_u *)v6;
    *(ptr_u *)&local_ac[4] = v6;
    local_ad = (uint8_t)sub_144ddb170(v7);
    v8 = ((char *)((void *)this)) + 268;
    sub_144ddb0d0(local_ac);
    sub_144ddb0e0(local_ac, v7);
    *(uint8_t *)&local_ac[2] = 0;
    sub_144ddb0e0(local_ac, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v5));
    sub_144ddb0e0(((void *)(v5 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)(local_ad != 0 ? *(uint64_u *)&local_ac[4] : (uint64_t)v8));
    *(uint8_t *)&local_ac[2] = 1;
    v9 = this->f0x108_32;
    if (v9 != 0) {
        *(uint64_u *)&local_ac[4] = *(uint64_u *)&local_ac[12] + 4480;
        v10 = 0;
        v11 = v9;
        do {
            v12 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v10 << 1) + 180);
            if (v12 == 0xffff) goto continue_b8;
            v13 = *(ptr_u *)&g_14ab73aa0;
            if (v13 == NULL) goto continue_b8;
            v14 = *(ptr_u *)(((char *)(v13)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v14 != NULL) {
                v15 = ((char *)(v14)) + v12 * *(uint32_u *)&g_14ab73a88;
                sub_144ead240(v15, this->f0x30_64);
                *(uint32_u *)(((char *)(v15)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
                v16 = *(v256_u *)a3;
                v17 = *(v256_u *)(((char *)((void *)a3)) + 52);
                *(v256_u *)&local_98[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)local_98 = v16;
                *(v256_u *)&local_98[52] = v17;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v15)), a2, ((struct s_144ddab50_2 *)(local_98)));
                v11 = this->f0x108_32;
            }
        continue_b8:
            v18 = v10 + 1;
            v10 = v18;
        } while (v10 < v11);
        v4 = (uint32_t)*(int8_t *)*(uint64_u *)&local_ac[4];
    }
    sub_144ddb0e0(((void *)((v4 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_ac);
    sub_144ddb0c0(*(uint16_u *)local_ac);
    return;
}

int32_t class_1465f75b0::vf14(uint32_t a2, struct s_1443cefc0_2 *a3)
{
    uint64_t rax;
    uint8_t v1, v14;
    uint64_t v2, v4, v5, v8, v10, v20;
    void *v3, *v6, *v9, *v11, *v16, *v17, *v18, *v25, *v30, *v31, *v32;
    uint16_t v7, v15, v29;
    uint32_t v12, v13, v19, v23, v24, v26, v27, v28, v33;
    v256_t v21, v22;
    uint8_t local_b0[24];
    uint8_t local_98[84];

    v1 = a3->f0x4f_8;
    *(uint32_u *)&local_b0[4] = a2;
    if (v1 != 0) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_144ddb170(this->f0x10c_16);
    }
    a3->f0x4f_8 = v2;
    *(ptr_u *)&local_b0[8] = a3;
    a3->f0x8_64 = this->f0x100_64;
    v3 = *(ptr_u *)&g_149ce1000;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4480;
    *(uint64_u *)&local_b0[16] = v4;
    v5 = (uint64_t)(uint32_t)*(int8_t *)v4 << 1;
    v6 = ((char *)(v3)) + v5;
    v7 = *(uint16_u *)v6;
    v8 = sub_144ddb170(v7);
    v9 = ((char *)((void *)this)) + 268;
    sub_144ddb0d0(local_b0);
    sub_144ddb0e0(local_b0, v7);
    *(uint8_t *)&local_b0[2] = 0;
    sub_144ddb0e0(local_b0, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v5));
    sub_144ddb0e0(((void *)(v5 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)((uint8_t)v8 != 0 ? (uint64_t)v6 : (uint64_t)v9));
    *(uint8_t *)&local_b0[2] = 1;
    if (this->f0x108_32 == 0) {
        v10 = 0;
    } else {
        v11 = *(ptr_u *)&local_b0[8];
        v12 = *(uint32_u *)&local_b0[4];
        v13 = 0;
        v10 = 0;
        v14 = 0;
        do {
            v15 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v13 << 1) + 180);
            if (v15 == 0xffff) goto continue_b16;
            v16 = *(ptr_u *)&g_14ab73aa0;
            if (v16 == NULL) goto continue_b16;
            v17 = *(ptr_u *)(((char *)(v16)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v17 == NULL) goto continue_b16;
            v18 = ((char *)(v17)) + v15 * *(uint32_u *)&g_14ab73a88;
            v19 = (uint32_t)*(uint8_t *)(((char *)(v18)) + 254) & 3;
            if (v19 == 3) {
                v20 = *(uint64_u *)(*(uint64_u *)v18 + 80);
                if (v20 == (uint64_t)class_1465f7e20__deleting_dtor) {
                    class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v18, 1);
                } else if (v20 == (uint64_t)class_1465f9850__deleting_dtor) {
                    class_1465f9850__deleting_dtor((struct class_1465f9850 *)v18, 1);
                } else {
                    ((fn_t)v20)(v18, 1);
                }
                sub_144ed3190(((struct class_1465f9850 *)(this)), v13, 0);
                v14 = 1;
            } else if (v19 == 2) {
                v21 = *(v256_u *)v11;
                v22 = *(v256_u *)(((char *)(v11)) + 32);
                *(v256_u *)&local_98[52] = *(v256_u *)(((char *)(v11)) + 52);
                *(v256_u *)&local_98[32] = v22;
                *(v256_u *)local_98 = v21;
                v10 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 | (uint8_t)sub_144ddab50(((struct class_1465f7e20 *)(v18)), v12, ((struct s_144ddab50_2 *)(local_98))));
            }
        continue_b16:
            v23 = this->f0x108_32;
            v24 = v13 + 1;
            v13 = v24;
        } while (v13 < v23);
        if ((v14 & (uint8_t)v10 & 1) != 0) {
            v10 = (v10 & 0xffffffffffffff00) | 1;
            if (this->f0x10e_8 == 0) {
                if (v23 != 0) {
                    v25 = *(ptr_u *)&g_14ab73aa0;
                    v26 = *(uint32_u *)&g_14ab73a88;
                    v27 = 0;
                    v28 = v23;
                    do {
                        v29 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v27 << 1) + 180);
                        if (((v29 == 0xffff) | (v25 == NULL)) != 0) goto continue_b25;
                        v30 = *(ptr_u *)(((char *)(v25)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        if (v30 == NULL) goto continue_b25;
                        v31 = ((char *)(v30)) + v29 * v26;
                        if ((*(uint8_t *)(((char *)(v31)) + 254) & 3) == 2) {
                            v32 = ((char *)(v31)) + 247;
                            *(uint8_t *)v32 = *(uint8_t *)v32 | 0x20;
                            v28 = this->f0x108_32;
                        }
                    continue_b25:
                        v33 = v27 + 1;
                        v27 = v33;
                    } while (v27 < v28);
                }
                this->f0x10e_8 = 1;
            }
        }
    }
    sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)*(uint64_u *)&local_b0[16] << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_b0);
    sub_144ddb0c0(*(uint16_u *)local_b0);
    return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & 1);
}

int32_t class_1465f75b0::vf15()
{
    uint32_t v1, v2, v3, v7;
    uint16_t v4;
    void *v5, *v6;

    v1 = this->f0x108_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v2 << 1) + 180);
        if (v4 == 0xffff) goto continue_b6;
        v5 = *(ptr_u *)&g_14ab73aa0;
        if (v5 == NULL) goto continue_b6;
        v6 = *(ptr_u *)(((char *)(v5)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v6 != NULL) {
            sub_144de2690(((struct class_1465f7e20 *)(((char *)(v6)) + v4 * *(uint32_u *)&g_14ab73a88)));
            v3 = this->f0x108_32;
        }
    continue_b6:
        v7 = v2 + 1;
        v2 = v7;
    } while (v2 < v3);
    return v3;
}

uint64_t class_1465f75b0::vf16(uint64_t a2, uint8_t a3)
{
    uint32_t v1, v3, v5, v11;
    uint64_t v2, v8;
    uint8_t v4;
    uint16_t v6;
    void *v7, *v9, *v10;

    v1 = this->f0x108_32;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = 0;
        v4 = 1;
        v5 = v1;
        do {
            v6 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v3 << 1) + 180);
            if (v6 == 0xffff) goto continue_b7;
            v7 = *(ptr_u *)&g_14ab73aa0;
            if (v7 == NULL) goto continue_b7;
            v8 = (uint64_t)this->f0x7e_8 * 0x8ad0;
            v9 = *(ptr_u *)(((char *)(v7)) + v8 + 0x8ab8);
            if (v9 == NULL) goto continue_b7;
            v10 = ((char *)(v9)) + v6 * *(uint32_u *)&g_14ab73a88;
            sub_144ead240(v10, this->f0x30_64);
            v2 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(v10)), ((void *)(a2)), (v8 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
            if ((int32_t)v2 > 1) {
                return v2;
            }
            v4 = (uint32_t)v2 == 0 ? (uint32_t)v2 : (uint32_t)v4;
            v5 = this->f0x108_32;
        continue_b7:
            v11 = v3 + 1;
            v3 = v11;
        } while (v3 < v5);
        v2 = v4 & 1;
    }
    return v2;
}

int8_t class_1465f75b0::vf19()
{
    uint64_t v1;

    v1 = sub_144ddb170(this->f0x10c_16);
    return v1;
}

struct class_1465f75b0 *class_1465f75b0::ctor()
{
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor_2();
    this->vt = ((struct class_1465f75b0_vtbl *)((void *)&g_1465f75b0));
    sub_144ddb0d0(((char *)((void *)this)) + 268);
    sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
    sub_144ed3190(((struct class_1465f9850 *)(this)), 1, 0);
    sub_144ed3190(((struct class_1465f9850 *)(this)), 2, 0);
    sub_144ed3190(((struct class_1465f9850 *)(this)), 3, 0);
    sub_144ed3190(((struct class_1465f9850 *)(this)), 4, 0);
    sub_144ed3190(((struct class_1465f9850 *)(this)), 5, 0);
    sub_144ed3190(((struct class_1465f9850 *)(this)), 6, 0);
    sub_144ed3190(((struct class_1465f9850 *)(this)), 7, 0);
    sub_144ed3190(((struct class_1465f9850 *)(this)), 8, 0);
    sub_144ed3190(((struct class_1465f9850 *)(this)), 9, 0);
    sub_144ed3190(((struct class_1465f9850 *)(this)), 10, 0);
    sub_144ed3190(((struct class_1465f9850 *)(this)), 11, 0);
    sub_144ed3190(((struct class_1465f9850 *)(this)), 12, 0);
    sub_144ed3190(((struct class_1465f9850 *)(this)), 13, 0);
    sub_144ed3190(((struct class_1465f9850 *)(this)), 14, 0);
    sub_144ed3190(((struct class_1465f9850 *)(this)), 15, 0);
    this->f0x10e_8 = 0;
    return this;
}
