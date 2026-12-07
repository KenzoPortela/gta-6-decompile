#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d3210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/renderer/renderer_140164f10.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/peds/peds_140c3ccd0.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/audio/audio_14157ef10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac8f10.h"
#include "americas/src/sub_story/game/audio/audio_1420cdfe0.h"
#include "americas/src/sub_story/game/audio/audio_1420d7e90.h"
#include "americas/src/sub_story/game/audio/audio_1425aee30.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/audio/audio_1443b22f0.h"
#include "americas/src/sub_story/game/audio/audio_1443b2350.h"
#include "americas/src/sub_story/game/audio/audio_1443b23b0.h"
#include "americas/src/sub_story/game/audio/audio_1443b2580.h"
#include "americas/src/sub_story/game/audio/audio_1443b2640.h"
#include "americas/src/sub_story/game/audio/audio_1443d31c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/physics/physics_1451816e0.h"
#include "americas/src/sub_story/game/physics/physics_145181df0.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145f0c5b0.h"

int32_t class_1465f9580::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_1443d3210_3 *a4)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v6;
    uint32_t v5;

    v1 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, ((struct s_140140740_3 *)(a4)));
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    this->f0xf8_8 = this->f0xf8_8 & 0x7f;
    v2 = this->f0x38_64;
    v3 = (void *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff));
    v4 = *(uint8_t *)(((char *)(v3)) + 5);
    this->f0x184_32 = v4;
    this->f0x7f_8 = this->f0x7f_8 & 0xbf;
    this->f0x1c8_8 = (uint8_t)(v2 >> 38) & 1;
    this->f0x1c9_8 = (v2 & 0x30000000000) == 0x10000000000;
    v5 = *(uint32_u *)v3;
    this->f0x188_32 = v5;
    this->f0x18c_32 = *(uint8_t *)(((char *)(v3)) + 4);
    ((int32_t (*)(FD_ANYARGS))sub_140c40cf0)(((char *)((void *)this)) + 400, (uint8_t)v5, v4);
    a4->f0x8f_8 = a4->f0x8f_8 | 2;
    if ((this->f0x38_64 & 0x300000000000) != 0x100000000000) {
        v6 = a4->f0x8c_8 >> 7;
        this->f0x1ca_8 = v6;
        if (v6 != 1) {
            v1 = (uint8_t)sub_1443d3670(this, ((struct s_140c3ccd0_3 *)(a4)), v3) ^ 1;
            return v1;
        }
    } else {
        this->f0x1ca_8 = 1;
    }
    this->f0xf9_8 = this->f0xf9_8 | 0x10;
    v1 = (uint8_t)sub_1443d3670(this, ((struct s_140c3ccd0_3 *)(a4)), v3) ^ 1;
    return v1;
}

__regs_t class_1465f9580::vf16(uint64_t a2, uint8_t a3)
{
    struct s_1443b22f0_0 *r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint128_t xmm0;
    struct s_1443d3310_32 *v1;
    struct s_14157ef20_1 *v2;
    struct s_1443d3310_35 *v3;
    uint64_t v4, v6, v12, v13, v14, v15, v17, v18, v19;
    uint32_t v5, v8, v11;
    struct s_1443d3310_33 *v7;
    double v9;
    struct s_1443d3310_36 *v10;
    void *v16;
    uint32_t local_3c;
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = (uint64_t)r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_38 = xmm6;
    if (a3 != 0) {
        return __regs(  0,   xmm0);
    }
    v1 = (struct s_1443d3310_32 *)((void * (*)(FD_ANYARGS))sub_145181df0)(this->f0x7c_16,   &xmm0);
    if (v1 == NULL) {
        v2 = (struct s_14157ef20_1 *)sub_1425aee30(((struct s_14110eec0_36 *)(this->f0xd6_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ac0))));
        if (v2 == NULL) {
            return __regs(  3,   xmm0);
        }
        v3 = (struct s_1443d3310_35 *)this->f0x100_64;
        if (v3 == NULL) {
            this->f0x180_32 = (uint32_t)sub_1443b2020(v2);
            v3 = (struct s_1443d3310_35 *)((void * (*)(FD_ANYARGS))sub_14157ef20)(*(uint64_u *)&g_149ce1080, v2,   &xmm0);
            this->f0x100_64 = (uint64_t)v3;
            if (v3 == NULL) {
                return __regs(  3,   xmm0);
            }
        }
        v1 = (struct s_1443d3310_32 *)v3->f0x48_64;
        if (v1 == NULL) {
            this->f0x7c_16 = 0xffff;
            return __regs(  3,   xmm0);
        }
        this->f0x7c_16 = (uint16_t)(mulhi_u64((uint64_t)v1 - *(uint64_u *)&g_14a9246e8, 0xf3a0d52cba872337) >> 11);
    }
    v4 = VCALL(v1, 2)(v1,   &xmm0);
    if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
        return __regs(  3,   xmm0);
    }
    v5 = this->f0x1c0_32;
    if (v5 < 0xfffffffe) {
        v6 = v5;
    } else {
        v7 = (struct s_1443d3310_33 *)((void * (*)(FD_ANYARGS))sub_145181870)(this, 12, 0,   &xmm0);
        if (v7 == NULL) {
            return __regs(  9,   xmm0);
        }
        v8 = v7->f0x130_32;
        this->f0x1c0_32 = v8;
        if (__builtin_expect(!!(v8 > 0xfffffffd), 0)) {
            return __regs(  19,   xmm0);
        }
        v6 = v8;
    }
    if (this->f0x1c7_8 == 0) {
        r14 = ((struct s_1443b22f0_0 *)(*(ptr_u *)&g_149ce1080));
        if ((uint8_t)sub_1443b2350(r14, v1) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1443b22f0(r14, v1) == 0), 1)) {
                return __regs(  0,   xmm0);
            }
        }
        v9 = v1->f0x848_f64;
        if (v9 >= 0.0) {
            xmm0 = (uint128_t)as_u64(v9);
            return __regs(  0,   xmm0);
        }
        v10 = (struct s_1443d3310_36 *)v1->f0xc0_64;
        if (v10 == NULL) {
            ((int32_t (*)(FD_ANYARGS))sub_144e65ca0)(&local_3c, 0xffffffff,   &xmm0);
            v11 = local_3c;
            v6 = this->f0x1c0_32;
        } else {
            v11 = v10->f0x4_32;
            xmm0 = (uint128_t)as_u64(v9);
        }
        if (v11 <= 0xfffffffd && v11 != (uint32_t)v6) {
            return __regs(  0,   xmm0);
        }
        sub_144fffaf0(v1->f0xb4_16);
        this->f0x1c7_8 = 1;
        v6 = this->f0x1c0_32;
    }
    v12 = ((int32_t (*)(FD_ANYARGS))sub_1420cdfe0)(v1, (uint32_t)v6,   &xmm0);
    v13 = (uint32_t)v12;
    v14 = *(int32_u *)(g_1467678a4 + (v13 << 2)) + (uint64_t)g_1467678a4;
    switch (v13) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_144f1e610)(this, 164, __noarg, __noarg,   &xmm0);
        v15 = this->f0x30_64;
        v16 = ((char *)((void *)this)) + 408;
        this->f0x1b0_64 = v15;
        this->f0x1b9_8 = this->f0x1c9_8;
        this->f0x1b8_8 = *(uint8_t *)(v1->f0xd0_64 + 25);
        v17 = (uint32_t)sub_1443b2640(((struct s_140001550_33 *)(v16)));
        v18 = *(int32_u *)(g_1467678b4 + (v17 << 2)) + (uint64_t)g_1467678b4;
        switch (v17) {
        case 0:
            v19 = ((int32_t (*)(FD_ANYARGS))sub_1420d7e90)(this, v15,   &xmm0);
            if ((uint32_t)v19 != 1) {
                this->f0xf8_8 = this->f0xf8_8 & 0xfd;
                return __regs(  v19,   xmm0);
            }
            this->f0x178_64 = v15;
            return __regs(  1,   xmm0);
        case 1:
            v19 = 0;
            this->f0xf8_8 = this->f0xf8_8 & 0xfd;
            return __regs(  v19,   xmm0);
        case 2:
            break;
        case 3:
            ((void (*)(FD_ANYARGS))sub_1443b23b0)(v1, v16,   &xmm0);
            v19 = 0;
            this->f0xf8_8 = this->f0xf8_8 & 0xfd;
            return __regs(  v19,   xmm0);
        default:
            __indirect_jump(__undef64(),   v18,   g_1467678b4,   v16,   this,   v1,   r14);
        }
        break;
    case 1:
        v19 = 0;
        this->f0xf8_8 = this->f0xf8_8 & 0xfd;
        return __regs(  v19,   xmm0);
    case 2:
        break;
    case 3:
        ((void (*)(FD_ANYARGS))sub_1443b2580)(v1, this->f0x1c0_32,   &xmm0);
        v19 = 0;
        this->f0xf8_8 = this->f0xf8_8 & 0xfd;
        return __regs(  v19,   xmm0);
    default:
        __indirect_jump(__undef64(),   0,   v14,   g_1467678a4,   v6,   this,   v1,   r14);
    }
    this->f0xf8_8 = this->f0xf8_8 | 4;
    v19 = 4;
    this->f0xf8_8 = this->f0xf8_8 & 0xfd;
    return __regs(  v19,   xmm0);
}

int8_t class_1465f9580::vf19()
{
    uint64_t v1;

    v1 = sub_144ddb170(this->f0x190_16);
    return v1;
}

void class_1465f9580::vf29(uint32_t a2, uint128_t a3, struct s_140005a50_0 *a4)
{
    uint32_t v1, v2, v3, v5;
    struct s_140164f10_0 *v4;

    v1 = this->f0x184_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (struct s_140164f10_0 *)sub_1443d31c0(((struct class_1465f7e20 *)(this)), v2);
        if (v4 != NULL) {
            sub_140164f10(v4, a2, a3, a4);
            v3 = this->f0x184_32;
        }
        v5 = v2 + 1;
        v2 = v5;
    } while (v2 < v3);
    return;
}

int32_t sub_1443d3670(struct class_1465f9580 *a1, struct s_1443d3670_1 *a2, void *a3)
{
    uint64_t r14;
    uint64_t rsi;
    uint32_t v1, v8;
    uint64_t v2, v5, v6, v7, v9, v10, v12, v22, v23;
    void *v3, *v4, *v17, *v18, *v21, *v24;
    uint16_t v11, v19;
    int32_t v13, v14;
    uint8_t v15, v16, v25;
    struct s_14528e120_0 *v20;
    struct s_1443d3670_35 *v26;
    uint8_t local_148[112];
    uint8_t local_d8[44];
    uint8_t local_ac[80];
    uint8_t local_5c[21];

    v1 = a1->f0x184_32;
    *(ptr_u *)&local_148[104] = a3;
    if (v1 > 16) {
        r14 = 0;
    } else if (v1 == 0) {
        r14 = (r14 & 0xffffffffffffff00) | 1;
    } else {
        v2 = a1->f0xd6_16 * *(uint32_u *)&g_14ab73a8c;
        *(ptr_u *)&local_148[96] = ((char *)((void *)a1)) + 120;
        v3 = *(ptr_u *)&g_14ab73aa0;
        v4 = ((char *)((void *)a2)) + 126;
        v5 = (uint64_t)a1->f0x7e_8 * 0x8ad0;
        *(uint8_t *)&local_148[55] = a1->f0x1ca_8;
        *(uint64_u *)&local_148[64] = v2;
        *(ptr_u *)&local_148[88] = ((char *)((void *)a2)) + 92;
        v6 = *(uint64_u *)(((char *)(v3)) + v5 + 0x8ac0);
        *(ptr_u *)&local_148[72] = ((char *)((void *)a2)) + 44;
        *(ptr_u *)&local_148[80] = ((char *)((void *)a2)) + 124;
        *(uint64_u *)&local_148[56] = v6;
        v7 = 0;
        v8 = (rsi & 0xffffffffffffff00) | 1;
        do {
            v9 = (int32_t)v7;
            if (__builtin_expect(!!(*(uint8_t *)&local_148[55] == 0), 0)) {
                r14 = v8;
            } else {
                v10 = sub_145f0c5b0(a1->f0x7e_8);
                if (v10 == 0) {
                    r14 = v8;
                } else {
                    v11 = (v10 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0)) / *(uint32_u *)&g_14ab73a8c;
                    *(uint16_u *)(((char *)((void *)a1)) + (v9 << 1) + 264) = v11;
                    r14 = (r14 & 0xffffffffffffff00) | ((v11 != 0xffff) & (uint8_t)v8);
                    if (v11 != 0xffff && *(uint64_u *)&local_148[56] != 0) {
                        v12 = *(uint64_u *)&local_148[56] + *(uint64_u *)&local_148[64] + 1595;
                        *(uint8_t *)v12 = *(uint8_t *)v12 & 0xfb;
                        r14 = v8;
                    }
                }
            }
            v13 = a2->f0x28_32;
            *(uint32_u *)&local_d8[40] = v13;
            if (v13 != 0) {
                memcpy(local_d8, a2, (int64_t)v13 << 2);
            }
            v14 = a2->f0x44_32;
            *(uint32_u *)&local_ac[24] = v14;
            if (v14 != 0) {
                memcpy(local_ac, ((void *)(*(uint64_u *)&local_148[72])), (int64_t)v14 << 2);
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v15 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_ac[28] = a2->f0x48_64;
                if (v15 == 0) {
                    sub_1455db994();
                    v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_ac[36] = a2->f0x50_64;
                    if (v16 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint64_u *)&local_ac[36] = a2->f0x50_64;
                }
            } else {
                *(uint64_u *)&local_ac[28] = a2->f0x48_64;
                *(uint64_u *)&local_ac[36] = a2->f0x50_64;
            }
            v17 = *(ptr_u *)&local_148[88];
            v18 = *(ptr_u *)&local_148[80];
            *(uint8_t *)&local_ac[44] = a2->f0x58_8;
            *(v256_u *)&local_ac[48] = *(v256_u *)v17;
            sub_14520fcb0(local_5c, v18);
            *(uint32_u *)&local_5c[17] = a2->f0x8d_32;
            *(uint128_u *)&local_5c[2] = *(uint128_u *)v4;
            v19 = a1->f0xe0_16;
            if (v19 == 0xffff) {
                v20 = NULL;
            } else {
                v21 = *(ptr_u *)&g_14ab73aa0;
                if (v21 == NULL) {
                    v20 = NULL;
                } else {
                    v20 = (struct s_14528e120_0 *)(v19 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v21)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8));
                }
            }
            if ((uint8_t)sub_14528e120(v20) != 0) {
                if (a1->f0x184_32 < 5) {
                    v22 = (uint64_t)local_148 + ((uint64_t)((uint32_t)v7 >> 6) << 3) + 192;
                    *(uint64_u *)v22 = *(uint64_u *)v22 | ((uint64_t)1 << ((uint8_t)v7 & 0x3f));
                } else {
                    r14 = 0;
                }
            }
            v23 = sub_14528e070((uint8_t)*(uint32_u *)(*(uint64_u *)&local_148[104] + (v7 << 2) + 6), ((struct class_1465f9120 *)(a1)), ((struct s_140140740_2 *)(*(uint64_u *)&local_148[96])), local_d8, 0);
            sub_144ed3190(((struct class_1465f9850 *)(a1)), (uint32_t)v7, ((void *)(v23)));
            if (*(uint16_u *)(((char *)((void *)a1)) + (v9 << 1) + 180) != 0xffff) {
                v24 = *(ptr_u *)&g_14ab73aa0;
                if (v24 != NULL && *(uint64_u *)(((char *)(v24)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8) != 0) {
                    v25 = *(uint8_t *)&local_148[55] ^ 1;
                    v26 = (struct s_1443d3670_35 *)sub_1443d31c0(((struct class_1465f7e20 *)(a1)), (uint32_t)v7);
                    if (((v26 == NULL) | v25) != 0) goto continue_b32;
                    if ((uint8_t)sub_144ddb170(v26->f0x62a_16) != 0) goto continue_b32;
                    sub_144ddb0e0(((char *)((void *)v26)) + 1578, a1->f0x190_16);
                    goto continue_b32;
                }
            }
            r14 = 0;
        continue_b32:
            sub_144de1380(local_5c);
            v7 = v7 + 1;
            v8 = r14;
        } while ((uint32_t)v7 < a1->f0x184_32);
    }
    return (r14 & 0xffffffffffffff00) | ((uint8_t)r14 & 1);
}
