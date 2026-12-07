#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143618060.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647b098 *sub_143618060(void)
{
    struct class_14647b098 *v1;

    v1 = (struct class_14647b098 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(400, 16);
    if (v1 != NULL) {
        ((struct class_14647b098 *)(v1))->ctor();
    }
    return v1;
}

void sub_143618090(uint64_t a1, struct class_14647b098 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647b098 *)(a2))->ctor(); return;
}

struct class_14647b098 *class_14647b098::ctor()
{
    ((struct class_14647b088 *)((struct class_14647b088 *)this))->ctor();
    this->vt = ((struct class_14647b098_vtbl *)((void *)&g_14647b098));
    this->f0x180_32 = 0;
    this->f0x184_8 = 0;
    this->f0x188_64 = 0;
    return this;
}

struct class_14647b088 *class_14647b088::ctor()
{
    this->vt = ((struct class_14647b088_vtbl *)((void *)&g_14647b088));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    ((struct class_14647b068 *)((struct class_14647b068 *)((uint64_t)this + 32)))->ctor();
    this->f0x170_64 = 0;
    this->f0x178_32 = 0;
    this->f0x10_32 = 0xbcf4d8fd;
    return this;
}

struct class_14647b098 *class_14647b098::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

struct class_14659e650 *class_14647b098__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b63f40));
}

void class_14647b098::dtor()
{
    void *v1;

    this->vt = ((struct class_14647b098_vtbl *)((void *)&g_14647b098));
    v1 = (void *)this->f0x188_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14647b088 *)((struct class_14647b088 *)this))->dtor(); return;
}

void class_14647b088::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_14647b088_vtbl *)((void *)&g_14647b088));
    v1 = this->f0x178_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x170_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x178_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (this->f0x17a_16 != 0) {
        v5 = this->f0x170_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    ((struct class_14647b068 *)((struct class_14647b068 *)((uint64_t)this + 32)))->dtor(); return;
}

void class_14647b068::dtor()
{
    void *v1, *v4, *v7;
    uint64_t v2, v5, v6, v8;
    uint16_t v3;

    this->vt = ((struct class_14647b068_vtbl *)((void *)&g_14647b068));
    v1 = (void *)this->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x140_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 12);
    }
    v3 = this->f0xe2_16;
    if (v3 == 0) {
        ((struct class_14647b048 *)((struct class_14647b048 *)((uint64_t)this + 64)))->dtor();
        sub_143618430(((struct s_143618430_0 *)(((char *)((void *)this)) + 16))); return;
    }
    v4 = (void *)this->f0xd8_64;
    v5 = (uint64_t)((uint32_t)v3 << 3) * 5;
    v6 = 0;
    do {
        v7 = ((char *)(v4)) + v6;
        if (*(uint16_u *)(((char *)(v7)) + 34) == 0) goto continue_b9;
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    continue_b9:
        v6 = v6 + 40;
    } while (v5 != v6);
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    ((struct class_14647b048 *)((struct class_14647b048 *)((uint64_t)this + 64)))->dtor();
    sub_143618430(((struct s_143618430_0 *)(((char *)((void *)this)) + 16))); return;
}

void class_14647b048::dtor()
{
    uint16_t v1, v3, v5, v7, v9, v11, v13, v15;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v16, v17, v18, v19, v20;

    this->vt = ((struct class_14647b048_vtbl *)((void *)&g_14647b048));
    v1 = this->f0x40_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)(this->f0x38_64 + (v2 << 3));
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v3 = this->f0x40_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = this->f0x58_16;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(uint64_u *)(this->f0x50_64 + (v6 << 3));
            if (v8 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 32);
                v7 = this->f0x58_16;
            }
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    v9 = this->f0x78_16;
    if (v9 != 0) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = *(uint64_u *)(this->f0x70_64 + (v10 << 3));
            if (v12 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 32);
                v11 = this->f0x78_16;
            }
            v10 = v10 + 1;
        } while (v10 < v11);
    }
    v13 = this->f0x90_16;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = *(uint64_u *)(this->f0x88_64 + (v14 << 3));
            if (v16 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 32);
                v15 = this->f0x90_16;
            }
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    if (this->f0x92_16 != 0) {
        v17 = this->f0x88_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (this->f0x7a_16 != 0) {
        v18 = this->f0x70_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    if (this->f0x5a_16 != 0) {
        v19 = this->f0x50_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    if (this->f0x42_16 != 0) {
        v20 = this->f0x38_64;
        if (v20 != 0) {
            sub_144d9c130(v20); return;
        }
    }
    return;
}

void sub_143618430(struct s_143618430_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        if (a1->f0x22_16 != 0) {
            v2 = a1->f0x18_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint64_u *)(a1->f0x18_64 + (v3 << 3));
        if (v5 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
            v4 = a1->f0x20_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (a1->f0x22_16 != 0) {
        v2 = a1->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14647b048 *class_14647b048::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}

struct class_14659e650 *class_14647b048__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b63298));
}

struct class_14647b068 *class_14647b068::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_14659e650 *class_14647b068__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b63ba0));
}

struct class_14647b088 *class_14647b088::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_14659e650 *class_14647b088__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b63e40));
}

struct class_14647b068 *class_14647b068::ctor()
{
    this->vt = ((struct class_14647b068_vtbl *)((void *)&g_14647b068));
    this->f0x8_32 = 0;
    sub_1436185b0(((struct s_143618430_0 *)(((char *)((void *)this)) + 16)));
    this->f0x38_64 = 0;
    ((struct class_14647b048 *)((struct class_14647b048 *)((uint64_t)this + 64)))->ctor();
    this->f0xd8_64 = 0;
    this->f0xe0_32 = 0;
    sub_143618680(((char *)((void *)this)) + 240);
    this->f0x140_64 = 0;
    return this;
}

struct s_1436185b0_0 *sub_1436185b0(struct s_1436185b0_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xac82ad6bbf800000;
    a1->f0x10_32 = 0x3f800000;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    return a1;
}

struct class_14647b048 *class_14647b048::ctor()
{
    this->vt = ((struct class_14647b048_vtbl *)((void *)&g_14647b048));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x34_32 = 0x3f800000;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x4c_32 = 0x3f800000;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x64_64 = 0xbf800000bf800000;
    this->f0x6c_32 = 0x3f800000;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x84_32 = 0x3f800000;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    this->f0x14_32 = 0x9746f072;
    this->f0x20_32 = 0x9746f072;
    this->f0x28_32 = 0x9746f072;
    this->f0x30_32 = 0xda8f5f53;
    this->f0x48_32 = 0x4c633d07;
    this->f0x60_32 = 0xfa84c3fc;
    this->f0x80_32 = 0x5d40b28d;
    return this;
}

void *sub_143618680(void *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)(a1)) + 32) = 0x43340000c3340000;
    *(uint64_u *)(((char *)(a1)) + 40) = 0xc3340000c3340000;
    *(uint128_t *)(((char *)(a1)) + 48) = 0;
    *(uint64_u *)(((char *)(a1)) + 64) = 0x43340000c3340000;
    *(uint64_u *)(((char *)(a1)) + 72) = 0xc3340000c3340000;
    return a1;
}

struct class_14647b088 *sub_1436186b0(void)
{
    struct class_14647b088 *v1;

    v1 = (struct class_14647b088 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(384, 16);
    if (v1 != NULL) {
        ((struct class_14647b088 *)(v1))->ctor();
    }
    return v1;
}

void sub_1436186e0(uint64_t a1, struct class_14647b088 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647b088 *)(a2))->ctor(); return;
}

struct class_14647b078 *sub_1436186f0(void)
{
    struct class_14647b078 *v1;

    v1 = (struct class_14647b078 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(352, 16);
    if (v1 != NULL) {
        ((struct class_14647b068 *)((struct class_14647b068 *)v1))->ctor();
        v1->vt = ((struct class_14647b078_vtbl *)((void *)&g_14647b078));
        v1->f0x150_64 = 0;
        v1->f0x158_32 = 0;
    }
    return v1;
}

void sub_143618740(uint64_t a1, struct class_14647b078 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647b068 *)((struct class_14647b068 *)a2))->ctor();
        a2->vt = ((struct class_14647b078_vtbl *)((void *)&g_14647b078));
        a2->f0x150_64 = 0;
        a2->f0x158_32 = 0;
    }
    return;
}

struct class_14647b078 *class_14647b078::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

struct class_14659e650 *class_14647b078__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b63c78));
}

void class_14647b078::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_14647b078_vtbl *)((void *)&g_14647b078));
    v1 = this->f0x158_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x150_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x158_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (this->f0x15a_16 != 0) {
        v5 = this->f0x150_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    ((struct class_14647b068 *)((struct class_14647b068 *)this))->dtor(); return;
}

struct class_14647b068 *sub_143618840(void)
{
    struct class_14647b068 *v1;

    v1 = (struct class_14647b068 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(336, 16);
    if (v1 != NULL) {
        ((struct class_14647b068 *)(v1))->ctor();
    }
    return v1;
}

void sub_143618870(uint64_t a1, struct class_14647b068 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647b068 *)(a2))->ctor(); return;
}

struct class_14659e650 *sub_143618880(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b638c8));
}

struct s_1436188d0_0 *sub_143618890(void)
{
    struct s_1436188d0_0 *v1;

    v1 = (struct s_1436188d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_1436188d0(v1);
    }
    return v1;
}

void sub_1436188c0(uint64_t a1, struct s_1436188d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1436188d0(a2); return;
}

struct s_1436188d0_0 *sub_1436188d0(struct s_1436188d0_0 *a1)
{
    a1->f0x0_64 = 0x3f66666642ec0000;
    a1->f0x8_32 = 0x3f8ccccd;
    return a1;
}

struct class_14659e650 *sub_1436188f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b63808));
}

void *sub_143618900(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        sub_143618680(v1);
    }
    return v1;
}

void sub_143618930(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143618680(a2); return;
}

struct class_14659e650 *sub_143618940(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b636c0));
}

struct s_143618990_0 *sub_143618950(void)
{
    struct s_143618990_0 *v1;

    v1 = (struct s_143618990_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_143618990(v1);
    }
    return v1;
}

void sub_143618980(uint64_t a1, struct s_143618990_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143618990(a2); return;
}

struct s_143618990_0 *sub_143618990(struct s_143618990_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0xd_64 = 0;
    a1->f0x8_32 = 0x81d2d8be;
    return a1;
}

struct class_14659e650 *sub_1436189c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b63520));
}

struct class_14647b058 *sub_1436189d0(void)
{
    struct class_14647b058 *v1;

    v1 = (struct class_14647b058 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        ((struct class_14647b048 *)((struct class_14647b048 *)v1))->ctor();
        v1->vt = ((struct class_14647b058_vtbl *)((void *)&g_14647b058));
        v1->f0xaf_8 = 0;
        v1->f0xa8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 152) = 0;
    }
    return v1;
}

void sub_143618a30(uint64_t a1, struct class_14647b058 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647b048 *)((struct class_14647b048 *)a2))->ctor();
        a2->vt = ((struct class_14647b058_vtbl *)((void *)&g_14647b058));
        a2->f0xaf_8 = 0;
        a2->f0xa8_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 152) = 0;
    }
    return;
}

struct class_14647b058 *class_14647b058::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

struct class_14659e650 *class_14647b058__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b634a8));
}

void class_14647b058::dtor()
{
    int32_t v1, v7;
    uint32_t v2;
    void *v3, *v8;
    uint64_t v4, v10, v13;
    struct s_143618ab0_32 *v5;
    struct s_143618bd0_0 *v6;
    int64_t v9;
    struct s_143618ab0_33 *v11, *v12;

    this->vt = ((struct class_14647b058_vtbl *)((void *)&g_14647b058));
    v1 = this->f0xa0_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x98_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_143618ab0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) {
                v2 = v1;
                break;
            }
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b14;
            }
        }
        do {
            v6 = (struct s_143618bd0_0 *)v5->f0x8_64;
            if (v6 != NULL) {
                sub_143618bd0(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 16);
                v2 = this->f0xa0_32;
            }
            v5 = (struct s_143618ab0_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v7 = v4 + 1;
            if (v7 >= (int32_t)v2) continue;
            v8 = (void *)this->f0x98_64;
            v9 = (int64_t)v7 + 1;
            for (;;) {
                v5 = ((struct s_143618ab0_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                if (v5 != NULL) break;
                if (v9 < (int32_t)v2) {
                    v9 = v9 + 1;
                } else {
                    break;
                }
            }
            v4 = v9 - 1;
        } while (v5 != NULL);
    }
L_b14:
    if (v2 != 0) {
        v10 = 0;
        do {
            v11 = ((struct s_143618ab0_33 *)(*(ptr_u *)(this->f0x98_64 + (v10 << 3))));
            if (v11 == NULL) goto continue_b19;
            do {
                v12 = (struct s_143618ab0_33 *)v11->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 24);
                v11 = v12;
            } while (v11 != NULL);
            v2 = this->f0xa0_32;
        continue_b19:
            v10 = v10 + 1;
        } while (v10 < v2);
    }
    v13 = this->f0x98_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x98_64 = 0;
    this->f0xa8_32 = 0;
    this->f0xa0_32 = 0;
    ((struct class_14647b048 *)((struct class_14647b048 *)this))->dtor(); return;
}

void sub_143618bd0(struct s_143618bd0_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        if (a1->f0xa_16 != 0) {
            v2 = a1->f0x0_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint64_u *)(a1->f0x0_64 + (v3 << 3));
        if (v5 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
            v4 = a1->f0x8_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (a1->f0xa_16 != 0) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_143618c30(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b633b8));
}

void sub_143618c40(uint64_t a1, struct s_143618bd0_0 *a2)
{
    sub_143618bd0(a2); return;
}

struct class_14647b048 *sub_143618c50(void)
{
    struct class_14647b048 *v1;

    v1 = (struct class_14647b048 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        ((struct class_14647b048 *)(v1))->ctor();
    }
    return v1;
}

void sub_143618c80(uint64_t a1, struct class_14647b048 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647b048 *)(a2))->ctor(); return;
}

struct class_14659e650 *sub_143618c90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b62c80));
}

struct s_1436185b0_0 *sub_143618ca0(void)
{
    struct s_1436185b0_0 *v1;

    v1 = (struct s_1436185b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_1436185b0(v1);
    }
    return v1;
}

void sub_143618cd0(uint64_t a1, struct s_1436185b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1436185b0(a2); return;
}

void sub_143618ce0(uint64_t a1, struct s_143618430_0 *a2)
{
    sub_143618430(a2); return;
}
