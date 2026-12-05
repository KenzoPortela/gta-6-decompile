#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140868540.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140051d40.h"
#include "unsorted/14005b270.h"
#include "unsorted/140064010.h"
#include "unsorted/14012d480.h"
#include "unsorted/1401a2230.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1402769a0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/1405902f0.h"
#include "unsorted/1422a6010.h"
#include "unsorted/1436ddf40.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e58980.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f68bd0.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450021b0.h"
#include "unsorted/145069e80.h"
#include "unsorted/145307e30.h"
#include "unsorted/1453fb7b0.h"
#include "unsorted/1453fb810.h"
#include "unsorted/145af45c0.h"

void sub_140868540(struct s_140868540_0 *a1)
{
    struct s_140868540_32 *v1;

    sub_1408685a0(((struct s_140007210_32 *)(a1)));
    v1 = (struct s_140868540_32 *)a1->f0x10868_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint32_t)sub_140868730(((struct s_140001440_32 *)(v1->f0x10_64))) != 0), 0)) {
        ((struct class_146509ef8 *)(v1))->sub_140868c30(); return;
    }
    ((struct class_146509ef8 *)(v1))->sub_140868590(); return;
}

void class_146509ef8::sub_140868590()
{
    if (this->f0x10_64 != 0) {
        this->sub_1408687f0(); return;
    }
    return;
}

void sub_1408685a0(struct s_1408685a0_0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_1408685e0(((struct s_140001440_32 *)(v1))) == 0) {
        sub_140868700(((struct s_140868540_0 *)(a1))); return;
    }
    sub_1408686b0(((struct s_140868540_0 *)(a1)), v1); return;
}

int8_t sub_1408685e0(struct s_1408685e0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    uint128_t local_28;

    v1 = *(uint8_t *)(sub_144e59150(a1->f0x9c_32) + 43);
    if (((((v1 & 2) == 0) | v1) & 1) != 0) {
        return 0;
    }
    v2 = sub_140868670(((struct s_140002320_34 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return 1;
    }
    v3 = a1->f0x9c_32;
    v4 = sub_144ef6280(v3);
    if (v4 == 0 || ((*(uint8_t *)(v4 + 19) & 2) == 0 && (*(uint8_t *)(v4 + 159) & 2) == 0)) {
        if (__builtin_expect(!!((uint8_t)sub_145069e80(v3) == 0), 1)) {
            local_28 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v5 = sub_144f68bd0(&local_28, v3, 58);
            return (uint8_t)v5 ^ 1;
        }
    }
    return 0;
}

int32_t sub_140868670(struct s_140868670_0 *a1)
{
    uint64_t rbx;
    void *v1;
    uint32_t v2;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x58_16 != 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

void sub_1408686b0(struct s_1408686b0_0 *a1, void *a2)
{
    struct class_146509ef8 *v1;

    if (a1->f0x10868_64 == 0) {
        v1 = (struct class_146509ef8 *)sub_144f97130(120);
        if (v1 != NULL) {
            ((struct class_146509ef8 *)(v1))->ctor(((uint64_t)(a2)));
        }
        a1->f0x10868_64 = (uint64_t)v1;
    }
    return;
}

void sub_140868700(struct s_140868700_0 *a1)
{
    struct class_146509ef8 *v1;

    v1 = (struct class_146509ef8 *)a1->f0x10868_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        a1->f0x10868_64 = 0;
    }
    return;
}

int32_t sub_140868730(struct s_140868730_0 *a1)
{
    uint32_t v1, v2;
    struct s_140868730_32 *v3;
    struct s_140868730_33 *v4;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return 2;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return 2;
    }
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 3;
    } else {
        v2 = a1->f0x9c_32;
        if (__builtin_expect(!!(sub_144eda700(v2) == 0), 0)) {
            v1 = 4;
        } else if (sub_144e58980(v2) != 0) {
            v1 = 6;
        } else {
            v3 = (struct s_140868730_32 *)sub_144e63d10(v2);
            if (__builtin_expect(!!(v3 == NULL || (v3->f0x234_8 & 0x40) == 0), 1)) {
                v4 = (struct s_140868730_33 *)sub_144da10f0(v2);
                if (__builtin_expect(!!(v4 != NULL), 1)) {
                    if (__builtin_expect(!!(sub_144f3ea40(((struct s_14019bd30_0 *)(v4->f0x668_64)), 68) != 0), 1)) {
                        return 8;
                    }
                }
                v1 = 0;
            } else {
                v1 = 7;
            }
        }
    }
    return v1;
}

void class_146509ef8::sub_1408687f0()
{
    int32_t v1, v2, v4, v7;
    uint32_t v3, v8, v10, v11, v12, v16, v17;
    struct s_1408687f0_32 *v5;
    int8_t v6;
    void *v9, *v15;
    uint64_t v13, v14, v18, v19;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = this->f0x58_32;
    this->f0x60_32 = this->f0x64_32;
    this->f0x64_32 = 0;
    this->sub_140868a10();
    v2 = this->f0x8_32;
    if (v2 < (int32_t)this->f0x58_32) {
        if (v1 >= 1) {
            v3 = v2;
            v4 = 0;
            for (;;) {
                v5 = ((struct s_14012eab0_0 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v3 << 3) + 24)));
                this->f0x8_32 = v3 + 1;
                if (v5 != NULL) {
                    v6 = this->f0x60_8;
                    *(uint32_u *)local_4c = this->f0xc_32;
                    if ((uint8_t)sub_140868a30(v5, ((struct s_140001440_32 *)(this->f0x10_64)), local_4c) == 0) {
                        VCALL(v5, 5)(v5);
                    } else {
                        local_50 = (uint32_t)v6 ^ 0xff;
                        if ((uint8_t)sub_140868a30(v5, ((struct s_140001440_32 *)(this->f0x10_64)), &local_50) == 0) {
                            VCALL(v5, 5)(v5);
                        } else {
                            sub_1453fb810(((struct s_1453fb810_0 *)(v5)));
                            sub_1453085a0(v5);
                            this->sub_140868a10();
                            v4 = v4 + 1;
                        }
                    }
                }
                v7 = this->f0x8_32;
                if (v7 >= (int32_t)this->f0x58_32) break;
                if (v4 >= (v1 < 4 ? v1 : 4)) break;
                v3 = v7;
            }
        }
    }
    v8 = this->f0x68_32;
    v9 = (void *)this->f0x70_64;
    v10 = v8 << 4;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 144 + (v11 & 0xf)))) break;
            v12 = v11 + 1;
            if (v10 == v12) {
                v11 = v10;
                break;
            }
            v11 = v12;
        }
    } else {
        v11 = 0;
    }
    v13 = (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3);
    if (__builtin_expect(!!(v13 == (uint64_t)v10 * 9), 1)) {
        return;
    }
    *(uint64_u *)&local_4c[4] = (uint64_t)((v8 & 0xfffffff) << 4) * 9;
    v14 = v13 + 16;
    for (;;) {
        v15 = ((char *)(v9)) + v14;
        v16 = *(uint32_u *)&g_148fe3a70;
        if ((uint32_t)sub_144dc06c0(*(uint32_u *)(((char *)(v15)) + 4)) >= v16) break;
        if (__builtin_expect(!!(v11 != v10), 0)) {
            v17 = v11 + 1;
            for (;;) {
                if (v17 >= v10) {
                    if (v17 == v10) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) goto L_b21;
                v17 = v17 + 1;
            }
            v17 = v10;
        } else {
            v17 = v10;
        }
    L_b21:
        v18 = (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3);
        if (v18 == *(uint64_u *)&local_4c[4]) {
            return;
        }
        v14 = v18 + 16;
        v11 = v17;
    }
    v19 = sub_1436e0a50(v8, v9, *(uint32_u *)v15);
    if ((uint32_t)v19 != -1) {
        sub_1422a6420(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 104)), (uint32_t)v19); return;
    }
    return;
}

void class_146509ef8::sub_140868a10()
{
    if (__builtin_expect(!!((int32_t)this->f0x8_32 >= (int32_t)this->f0x58_32), 0)) {
        this->f0x8_32 = 0;
    }
    return;
}

int8_t sub_140868a30(void *a1, struct s_140868a30_1 *a2, void *a3)
{
    uint64_t v1, v2, v3, v7, v13, v20;
    uint32_t v4, v6, v9, v10;
    struct s_140868a30_32 *v5;
    struct s_140868a30_33 *v8;
    float v11;
    struct s_140868a30_34 *v12;
    struct s_140868a30_35 *v14;
    uint8_t v15;
    uint128_t v16, v17, v18;
    struct s_1453fb7b0_0 *v19;
    uint32_t local_2c;

    v1 = sub_144ef6280(a2->f0x9c_32);
    v2 = VCALL(a1, 10)(a1);
    if (v1 != 0 && (uint32_t)v2 != 3) {
        if ((*(uint8_t *)(v1 + 77) & 0x40) != 0 || (*(uint8_t *)(v1 + 217) & 0x40) != 0) {
            return 0;
        }
    }
    if (sub_144eda700(a2->f0x9c_32) == 0) {
        return 0;
    }
    v3 = VCALL(a1, 10)(a1);
    v4 = a2->f0x9c_32;
    if ((uint32_t)v3 != 5) {
        v5 = (struct s_140868a30_32 *)sub_144f20050(v4);
        if (v5 != NULL && (int32_t)v5->f0x3e8_32 >= 1) {
            v6 = v5->f0x388_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 != 0x1ffff) {
                v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                if (v8 != NULL) {
                    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                    if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                        v10 = v8->f0x30_32;
                        if ((v9 & v10) == v10 && v8->f0x0_64 != 0) {
                            v11 = *(float_u *)&g_148fe3a94;
                            if (v5->f0x400_f32 > v11 * v11) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }
    v12 = (struct s_140868a30_34 *)sub_144e63d10(v4);
    v13 = VCALL(a1, 10)(a1);
    if (__builtin_expect(!!(v12 != NULL && (uint32_t)v13 != 3), 0)) {
        v14 = (struct s_140868a30_35 *)sub_1450021b0(v12->f0x688_64);
        if (v14 != NULL) {
            v15 = v14->f0x30_8;
            if (v15 == 2) {
                return 0;
            }
            if ((uint8_t)sub_144dd12a0(v15, v14->f0x9c_32, &local_2c) == 0) {
                v16 = 0;
            } else {
                v16 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v15 << 3)) + 8) + ((uint64_t)local_2c << 4));
            }
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 1.0f) {
                return 0;
            }
        }
    }
    v19 = (struct s_1453fb7b0_0 *)sub_144dd7540(a2->f0x9c_32);
    if (v19 != NULL) {
        if (__builtin_expect(!!(sub_1453fb7b0(v19) != 0), 0)) {
            return 0;
        }
    }
    v20 = VCALL(a1, 10)(a1);
    return (*(uint32_u *)(((char *)(a3)) + ((uint64_t)((uint32_t)v20 >> 5) << 2)) >> ((uint32_t)v20 & 0x1f)) & 1;
}

int32_t sub_140868c20(void)
{
    return 5;
}

void class_146509ef8::sub_140868c30()
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3;

    this->sub_140868d50();
    v1 = this->f0x68_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x70_64;
        v3 = 0;
        for (;;) {
            v4 = ((char *)(v2)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 144;
            if (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) == v3) break;
        }
    }
    this->f0x6c_32 = 0;
    *(uint32_u *)&g_146bc85ac = 1;
    return;
}

void class_146509ef8::sub_140868d50()
{
    int64_t v1;
    void *v2;

    if ((int32_t)this->f0x58_32 >= 1) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(((char *)((void *)this)) + (v1 << 3) + 24);
            VCALL(v2, 5)(v2);
            v1 = v1 + 1;
        } while (v1 < (int32_t)this->f0x58_32);
    }
    return;
}
