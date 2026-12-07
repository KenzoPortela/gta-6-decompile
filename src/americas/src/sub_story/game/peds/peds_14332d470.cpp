#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14332d470.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1412d1040.h"
#include "americas/src/sub_story/game/peds/peds_141c955b0.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_1463ed8e0__vf0(void)
{
    return *(uint32_u *)&g_14856a6c4;
}

void sub_14332d480(struct s_14332d480_0 *a1, uint32_t a2)
{
    uint32_t v1;

    a1->f0x10_32 = a2;
    if ((uint8_t)sub_141c955b0(a2, 0x5cddcb29) != 0) {
        v1 = 0xb3591c66;
    } else if ((uint8_t)sub_141c955b0(a2, 0x61cdc6e5) != 0) {
        v1 = 0x28d2173e;
    } else if ((uint8_t)sub_14332d4f0(a1, 0x5eeead1e) != 0) {
        v1 = 0x3cd8dd9f;
    } else {
        if ((uint8_t)sub_14332d4f0(a1, 0x40e5e086) == 0) {
            return;
        }
        v1 = 0x25370910;
    }
    a1->f0x14_32 = v1;
    return;
}

int8_t sub_14332d4f0(struct s_14332d4f0_0 *a1, uint32_t a2)
{
    struct s_14332d4f0_32 *v1;
    struct s_14332d4f0_33 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v6, v8;
    uint32_t v7;

    v1 = (struct s_14332d4f0_32 *)sub_140203e00();
    v2 = (struct s_14332d4f0_33 *)sub_143307f40(((struct s_140057970_32 *)(v1->f0x2c8_64)), v1->f0x2d0_16, a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x18_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x10_64;
    v5 = (uint32_t)v3 << 2;
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)(((char *)(v4)) + v6);
        v8 = sub_141c955b0(a1->f0x10_32, v7);
        if ((uint8_t)v8 != 0) break;
        v6 = v6 + 4;
        if (v5 == v6) {
            return 0;
        }
    }
    a1->f0x18_32 = v7;
    return 1;
}

struct class_1463ed940 *class_1463ed940::ctor(uint32_t a2)
{
    this->f0x8_8 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->vt = ((struct class_1463ed940_vtbl *)((void *)&g_1463ed940));
    sub_14332d480(this, a2);
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ed940__vf0(void)
{
    return *(uint32_u *)&g_14856a6fc;
}

struct class_1463ed9a0 *class_1463ed9a0::ctor(struct s_14332d5c0_1 *a2)
{
    struct class_1463ed9a0 *self = this;
    void *v1, *v3, *v6, *v7, *v10, *v11, *v14, *v15, *v16, *v18, *v20;
    uint32_t v2, v9, v17;
    uint64_t v4, v5, v8, v12, v13, v19;

    self->f0x8_8 = 0;
    self->f0x10_64 = 0;
    self->f0x18_32 = 0;
    self->vt = ((struct class_1463ed9a0_vtbl *)((void *)&g_1463ed9a0));
    self->f0x20_8 = 0;
    self->f0x22_16 = 0;
    v1 = ((char *)((void *)self)) + 36;
    *(uint64_u *)v1 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0xbf800000bf800000;
    *(uint128_u *)&self->f0x34_64 = 0;
    self->f0x41_64 = 0;
    *(uint128_t *)&self->f0x50_32 = 0;
    if (a2 == NULL) {
        self->f0x8_8 = 1;
        return self;
    }
    sub_14332d480(((struct class_1463ed940 *)(self)), a2->f0x34_32);
    if (a2->f0x40_32 == 0) {
        self->f0x8_8 = 1;
        return self;
    }
    self->f0x20_8 = a2->f0x15c_8;
    self->f0x21_8 = a2->f0x164_8;
    self->f0x22_8 = a2->f0x45_8;
    self->f0x23_8 = a2->f0x46_8;
    *(uint128_u *)v1 = *(uint128_u *)(((char *)((void *)a2)) + 72);
    self->f0x34_64 = a2->f0x58_64;
    self->f0x3c_32 = a2->f0x144_32;
    self->f0x40_64 = a2->f0x148_64;
    self->f0x48_8 = a2->f0x158_32 != 0;
    self->f0x49_8 = a2->f0x47_8;
    if ((uint64_t)a2 + 96 == (uint64_t)&self->f0x50_32) {
        self->f0x8_8 = 1;
        return self;
    }
    v2 = self->f0x54_32;
    if (v2 != 0) {
        v3 = (void *)self->f0x58_64;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            *(uint32_u *)(((char *)(v6)) + 12) = 0;
            v7 = ((char *)(v6)) + 16;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)(v6)) + 8) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 24;
        } while (v4 != v5);
    }
    self->f0x54_32 = 0;
    v9 = a2->f0x64_32;
    if (v9 == 0) {
        self->f0x8_8 = 1;
        return self;
    }
    v10 = (void *)a2->f0x68_64;
    v11 = (void *)self->f0x58_64;
    if (self->f0x50_32 < v9) {
        if (v11 != NULL) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        self->f0x58_64 = 0;
        self->f0x50_32 = 0;
        v11 = (void *)sub_144d9c140(8, ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4));
        self->f0x58_64 = (uint64_t)v11;
        if (v11 == NULL) {
            __trap("bp");
        }
        self->f0x50_32 = v9;
    }
    v12 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
    v13 = 0;
    do {
        v14 = ((char *)(v11)) + v13;
        if (v14 == NULL) goto continue_b19;
        v15 = ((char *)(v10)) + v13;
        *(uint32_u *)v14 = *(uint32_u *)v15;
        v16 = ((char *)(v14)) + 8;
        *(uint128_u *)v16 = 0;
        v17 = *(uint32_u *)(((char *)(v15)) + 12);
        if (v17 == 0) goto continue_b19;
        v18 = *(ptr_u *)(((char *)(v15)) + 16);
        v19 = (uint64_t)v17 << 2;
        v20 = (void *)sub_144d9c140(4, v19);
        *(ptr_u *)(((char *)(v14)) + 16) = v20;
        if (v20 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v16 = v17;
        memcpy(v20, v18, v19);
        *(uint32_u *)(((char *)(v14)) + 12) = v17;
    continue_b19:
        v13 = v13 + 24;
    } while (v12 != v13);
    self->f0x54_32 = v9;
    self->f0x8_8 = 1;
    return self;
}

int32_t class_1463ed9a0__vf0(void)
{
    return *(uint32_u *)&g_14856a734;
}

struct class_1463ed9a0 *class_1463ed9a0::vf1(uint32_t a2)
{
    void *v1, *v5, *v6;
    uint32_t v2, v9, v11, v12, v13, v15;
    uint64_t v3, v4, v7, v10, v14, v16;
    struct s_14332d820_32 *v8;
    bool v17;

    this->vt = ((struct class_1463ed9a0_vtbl *)((void *)&g_1463ed9a0));
    v1 = (void *)this->f0x58_64;
    v2 = this->f0x54_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)this->f0x58_64;
    }
    this->f0x54_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    if (a2 == 0) {
        return this;
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    v9 = ((uint64_t)this - v8->f0x0_64) / v8->f0x8_32;
    v10 = v8->f0x20_64;
    v11 = ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0x7f000000) | v9) + 0x1000000;
    v12 = (v11 & 0x7f000000) != 0 ? v11 : (v9 & 0xffffff) | 0x1000000;
    v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
    v14 = v12 & 0xffffff;
    v15 = v12 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v10 & 0xffffff) | v15;
        v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v10, ((v10 & 0xffffffff00000000) | v14) + 0x100000000);
        v17 = v10 == v16;
        if (v10 != v16) {
            v10 = v17 ? v10 : v16;
        } else {
            break;
        }
    }
    if (v8->f0x18_64 != 0) {
        sub_140189080(v8, this);
    }
    return this;
}
