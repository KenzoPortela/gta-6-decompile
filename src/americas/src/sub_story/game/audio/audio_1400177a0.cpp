#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/system/system_140017720.h"
#include "americas/src/sub_story/game/control/control_1406b0990.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144e327b0.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8a40.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"

int32_t class_1465f7d30::vf17(uint32_t a2, uint64_t a3, uint128_t a4)
{
    return sub_140017dd0(this, a2, 0, a4);
}

void sub_1400177b0(int32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = *(uint64_u *)&g_14764b5c0 + ((int64_t)a1 << 2);
    v2 = atomic_add32(v1, 0xffffffff);
    return;
}

void sub_1400177c0(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    v256_t v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    v1 = ((uint64_t)(sub_144db2a60(((struct class_146681b90 *)(sub_144db2a80(a1, &local_18))), 0)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0;
        *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)(a2)) + 24) = 0;
        *(uint64_u *)(((char *)(a2)) + 32) = 0;
        *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
        *(uint128_t *)(((char *)(a2)) + 48) = 0;
    } else {
        v2 = *(v256_u *)(v1 + 16);
        *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(v1 + 48);
        *(v256_u *)a2 = v2;
    }
    return;
}

struct class_1465f9ee0 *class_1465f9ee0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

void class_1465f9ee0::dtor()
{
    uint16_t v1, v6, v10;
    void *v2, *v3, *v4, *v8, *v12;
    uint64_t v5, v9, v13;
    uint8_t v7, v11;

    this->vt = ((struct class_1465f9ee0_vtbl *)((void *)&g_1465f9ee0));
    if ((this->f0xf8_8 & 0x40) == 0) {
        v1 = this->f0xb4_16;
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14ab73aa0;
            if (v2 != NULL) {
                v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v3 != NULL) {
                    v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                    v5 = *(uint64_u *)(*(uint64_u *)v4 + 80);
                    if (v5 == (uint64_t)class_1465f7e20__deleting_dtor) {
                        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v4, 1);
                    } else if (v5 == (uint64_t)class_1465f9850__deleting_dtor) {
                        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v4, 1);
                    } else {
                        ((fn_t)v5)(v4, 1);
                    }
                    sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
                }
            }
        }
    }
    v6 = this->f0x1e0_16;
    if (__builtin_expect(!!(v6 != 0xffff), 0)) {
        v7 = this->f0x7e_8;
        v8 = *(ptr_u *)&g_14ab73aa0;
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            v9 = 0;
        } else {
            v9 = v6 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v8)) + (uint64_t)v7 * 0x8ad0 + 0x8ab8);
        }
        sub_144dde700(((void *)(v9)), v7);
        this->f0x1e0_16 = 0xffff;
    }
    v10 = this->f0x1e2_16;
    if (__builtin_expect(!!(v10 == 0xffff), 1)) {
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v11 = this->f0x7e_8;
    v12 = *(ptr_u *)&g_14ab73aa0;
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        v13 = 0;
    } else {
        v13 = v10 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v12)) + (uint64_t)v11 * 0x8ad0 + 0x8ab8);
    }
    sub_144dde700(((void *)(v13)), v11);
    this->f0x1e2_16 = 0xffff;
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}

void sub_1400179c0(struct s_1400179c0_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_1400179c0_32 *v2;
    uint64_t v3;
    uint16_t v4;

    v1 = *(ptr_u *)&g_14ab73aa0;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1400179c0_32 *)(a1->f0x76_16 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v1)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8));
    }
    if ((a2 & 2) != 0) {
        sub_140017720(a1);
    } else if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 11))(a1, v2->f0x1a8_64, v2, ((char *)((void *)v2)) + 8, ((char *)((void *)v2)) + 160)   != 0) {
        sub_140017720(a1);
    }
    v3 = *(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ace;
    v4 = atomic_add16(v3, 0xffff);
    a1->f0xf7_8 = a1->f0xf7_8 | 2;
    return;
}

int8_t sub_140017a60(struct class_1465f7e20 *a1, struct s_140017a60_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[32];
    uint8_t local_a8[40];
    uint8_t local_78[80];

    *(ptr_u *)&local_d8[8] = local_78;
    *(uint64_u *)local_d8 = 17;
    sub_144e32a20(a1, ((struct s_1400095e0_32 *)(local_d8)));
    *(ptr_u *)&local_e8[8] = local_c8;
    *(uint64_u *)local_e8 = 7;
    sub_144e330e0(a1, ((struct s_1400095e0_32 *)(local_e8)));
    v1 = *(uint64_u *)&local_e8[8];
    v2 = *(uint32_u *)&local_e8[4];
    v3 = *(uint64_u *)&local_d8[8];
    v4 = *(uint32_u *)&local_d8[4];
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[32] = 0xffffffff00000000;
    sub_144e329e0(a1, ((struct s_144e329e0_1 *)(local_a8)), v3, v4, v1, v2);
    return sub_144e32cc0(a2->f0x4_32, ((void *)(a2->f0x8_64)), ((struct s_144e32cc0_2 *)(local_a8)));
}

struct class_1465f7b50 *class_1465f7b50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

void class_1465f7b50::dtor()
{
    int16_t v1;
    void *v2, *v3, *v4;
    uint64_t v5;

    this->vt = ((struct class_1465f7b50_vtbl *)((void *)&g_1465f7b50));
    if (__builtin_expect(!!((this->f0xf8_8 & 0x40) == 0), 0)) {
        v1 = this->f0xb4_16;
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14ab73aa0;
            if (v2 != NULL) {
                v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v3 != NULL) {
                    v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                    v5 = *(uint64_u *)(*(uint64_u *)v4 + 80);
                    if (__builtin_expect(!!(v5 == (uint64_t)class_1465f7e20__deleting_dtor), 0)) {
                        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v4, 1);
                    } else if (v5 == (uint64_t)class_1465f9850__deleting_dtor) {
                        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v4, 1);
                    } else {
                        ((fn_t)v5)(v4, 1);
                    }
                    sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
                }
            }
        }
    }
    if (__builtin_expect(!!(this->f0x198_32 != -1), 0)) {
        sub_1406b0990(this);
    }
    sub_144de1380(((char *)((void *)this)) + 380);
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}

int32_t class_1465f8e30::vf6(void *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = *(uint8_t *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff) + 32);
    v2 = this->f0x1bc_32;
    if (a2 != NULL) {
        *(uint8_t *)a2 = (this->f0x20c_8 >> 2) & 1;
    }
    return v2 * v1;
}

int32_t class_1465f87a0::vf15()
{
    uint32_t v1, v2, v3, v7;
    uint16_t v4;
    void *v5, *v6;

    v1 = this->f0x100_32;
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
            v3 = this->f0x100_32;
        }
    continue_b6:
        v7 = v2 + 1;
        v2 = v7;
    } while (v2 < v3);
    return v3;
}

void class_1465f84d0::vf22()
{
    if (this->f0x1cb_8 == 0) {
        class_1465f9120__vf22((struct class_1465f9120 *)this); return;
    }
    return;
}

void sub_140017d00(struct s_140017d00_0 *a1, uint32_t a2, void *a3)
{
    int16_t v1;
    void *v2, *v3, *v4;
    v256_t v5, v6;
    uint8_t local_88[84];

    v1 = a1->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                sub_144ead240(v4, a1->f0x30_64);
                *(uint32_u *)(((char *)(v4)) + 76) = (uint32_t)sub_144f1e280(a1->f0x40_32, a1->f0x58_32, a2);
                v5 = *(v256_u *)a3;
                v6 = *(v256_u *)(((char *)(a3)) + 52);
                *(v256_u *)&local_88[32] = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)local_88 = v5;
                *(v256_u *)&local_88[52] = v6;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v4)), a2, ((struct s_144ddab50_2 *)(local_88)));
                sub_145006230(a1);
            }
        }
    }
    return;
}

int32_t sub_140017dd0(struct class_1465f7d30 *a1, uint32_t a2, uint8_t a3, uint128_t a4)
{
    int32_t v1, v2;
    uint32_t v3, v7, v8, v10;
    uint16_t v4, v6;
    uint64_t v5;
    bool v9;
    uint8_t local_34[4];
    uint32_t local_30;
    uint8_t local_2c[4];
    uint8_t local_28[4];
    uint8_t local_24[4];

    if (a3 == 0) {
        a1->f0x22b_8 = a1->f0x22b_8 | 0x10;
    }
    if ((a1->f0xfe_8 & 0xc) != 8) {
        return sub_144de2770(((struct class_1465f7e20 *)(a1)), a2, __noarg, a4);
    }
    sub_144fb8c70(a1, local_24, local_28, local_2c, ((uint64_t)(local_34)), ((uint64_t)(&local_30)));
    v1 = a1->f0x58_32;
    v3 = v1 > -1 ? a2 - v1 : 0;
    v2 = local_30;
    if (v2 < 0) {
        v4 = a1->f0x22a_16;
        v5 = v3;
    } else {
        a1->f0xf7_8 = a1->f0xf7_8 | 0x80;
        v6 = a1->f0x22a_16;
        v7 = (uint32_t)v6 | 0x200;
        a1->f0x22a_16 = v7;
        if (a1->f0x228_8 == 4) {
            v5 = v3;
        } else {
            a1->f0x228_8 = 4;
            a1->f0x1d4_32 = v3;
            v8 = v3 + v2;
            a1->f0x1d8_32 = v8;
            v5 = v8;
        }
        if (__builtin_expect(!!(!((v6 >> 13) & 1)), 1)) {
            return v2;
        }
        v4 = v7;
    }
    if ((!((v4 >> 11) & 1) & a3) != 0) {
        return v2;
    }
    v9 = v2 > -1;
    a1->f0xf7_8 = a1->f0xf7_8 | 0x80;
    a1->vt->vf22(a1, v5);
    sub_144de2a30(((struct class_1465f7e20 *)(a1)));
    v10 = ((uint32_t)a1->f0x22a_16 & 0xfffffdff) | ((uint32_t)v9 << 9);
    a1->f0x22a_16 = v10;
    return v10;
}
