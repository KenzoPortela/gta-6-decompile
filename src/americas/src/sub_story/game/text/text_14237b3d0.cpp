#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14237b3d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/task/ai_142379440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461cd950 *sub_14237b3d0(void)
{
    struct class_1461cd950 *v1;

    v1 = (struct class_1461cd950 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cd950_vtbl *)((void *)&g_1461cd950));
        v1->f0x8_64 = (uint64_t)&g_1461cd800;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x10_8 = 1;
        v1->f0x28_64 = (uint64_t)&g_1461cd940;
        v1->f0x47_8 = 0;
        v1->f0x40_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
    }
    return v1;
}

void sub_14237b430(uint64_t a1, struct class_1461cd950 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461cd950_vtbl *)((void *)&g_1461cd950));
        a2->f0x8_64 = (uint64_t)&g_1461cd800;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        a2->f0x10_8 = 1;
        a2->f0x28_64 = (uint64_t)&g_1461cd940;
        a2->f0x47_8 = 0;
        a2->f0x40_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 48) = 0;
    }
    return;
}

struct class_1461cd940 *class_1461cd940::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_14237b480_32 *v4, *v5;

    this->vt = ((struct class_1461cd940_vtbl *)((void *)&g_1461cd940));
    v1 = this->f0x10_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_14237b480_32 *)(*(ptr_u *)(this->f0x8_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_14237b480_32 *)v4->f0x70_64;
                ((struct class_1461c9f20 *)((struct class_1461c9f20 *)((uint64_t)v4 + 8)))->dtor();
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 120);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x10_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x8_64 = 0;
    this->f0x18_32 = 0;
    this->f0x10_32 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_1461cd940__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146885220));
}

void class_1461c9f20::dtor()
{
    uint16_t v1, v6;
    uint64_t v2, v3, v5, v8, v9, v11, v12, v13;
    void *v4, *v7, *v10;

    this->vt = ((struct class_1461c9f20_vtbl *)((void *)&g_1461c9f20));
    v1 = this->f0x60_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(this->f0x58_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    if (this->f0x62_16 != 0) {
        v5 = this->f0x58_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    v6 = this->f0x4a_16;
    if (v6 != 0) {
        v7 = (void *)this->f0x40_64;
        v8 = (uint32_t)v6 << 5;
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            VCALL(v10, 0)(v10, 0);
            v9 = v9 + 32;
        } while (v8 != v9);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    if (this->f0x3a_16 != 0) {
        v11 = this->f0x30_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (this->f0x2a_16 != 0) {
        v12 = this->f0x20_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    this->f0x14_32 = 0;
    v13 = this->f0x18_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

struct class_1461c9f20 *class_1461c9f20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

struct class_14659e650 *class_1461c9f20__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146885120));
}

struct class_1461cd800 *class_1461cd800::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1461cd800_vtbl *)((void *)&g_1461cd800));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_1461cd800__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146884c80));
}

struct class_1461cd950 *class_1461cd950::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    struct s_14237b6c0_32 *v4, *v5;

    this->vt = ((struct class_1461cd950_vtbl *)((void *)&g_1461cd950));
    this->f0x28_64 = (uint64_t)&g_1461cd940;
    v1 = this->f0x38_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_14237b6c0_32 *)(*(ptr_u *)(this->f0x30_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_14237b6c0_32 *)v4->f0x70_64;
                ((struct class_1461c9f20 *)((struct class_1461c9f20 *)((uint64_t)v4 + 8)))->dtor();
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 120);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x38_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x30_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x30_64 = 0;
    this->f0x40_32 = 0;
    this->f0x38_32 = 0;
    this->f0x8_64 = (uint64_t)&g_1461cd800;
    if (this->f0x22_16 != 0) {
        v7 = this->f0x18_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_14659e650 *class_1461cd950__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146885300));
}

struct class_1461cd940 *sub_14237b7a0(void)
{
    struct class_1461cd940 *v1;

    v1 = (struct class_1461cd940 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cd940_vtbl *)((void *)&g_1461cd940));
        v1->f0x1f_8 = 0;
        v1->f0x18_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return v1;
}

void sub_14237b7e0(uint64_t a1, struct class_1461cd940 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461cd940_vtbl *)((void *)&g_1461cd940));
        a2->f0x1f_8 = 0;
        a2->f0x18_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_1461c9f20 *sub_14237b810(void)
{
    struct class_1461c9f20 *v1;

    v1 = (struct class_1461c9f20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461c9f20_vtbl *)((void *)&g_1461c9f20));
        v1->f0x8_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
        v1->f0x58_64 = 0;
        v1->f0x60_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 28) = 0;
        v1->f0x50_8 = 1;
    }
    return v1;
}

void sub_14237b870(uint64_t a1, struct class_1461c9f20 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461c9f20_vtbl *)((void *)&g_1461c9f20));
        a2->f0x8_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
        a2->f0x58_64 = 0;
        a2->f0x60_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 28) = 0;
        a2->f0x50_8 = 1;
    }
    return;
}

struct class_1461cd820 *sub_14237b8c0(void)
{
    struct class_1461cd820 *v1;

    v1 = (struct class_1461cd820 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cd820_vtbl *)((void *)&g_1461cd820));
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_14237b900(uint64_t a1, struct class_1461cd820 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461cd820_vtbl *)((void *)&g_1461cd820));
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_1461cd820 *class_1461cd820::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_1461cd820_vtbl *)((void *)&g_1461cd820));
    v1 = this->f0x1a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_1461cd820__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146884e08));
}

struct class_1461cd810 *sub_14237b9b0(void)
{
    struct class_1461cd810 *v1;

    v1 = (struct class_1461cd810 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cd810_vtbl *)((void *)&g_1461cd810));
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
    }
    return v1;
}

void sub_14237b9e0(uint64_t a1, struct class_1461cd810 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461cd810_vtbl *)((void *)&g_1461cd810));
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
    }
    return;
}

struct class_1461cd810 *class_1461cd810::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461cd810_vtbl *)((void *)&g_1461cd810));
    sub_144fb0750(((void *)(this->f0x10_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_1461cd810__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146884d18));
}

struct class_1461cd800 *sub_14237ba50(void)
{
    struct class_1461cd800 *v1;

    v1 = (struct class_1461cd800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cd800_vtbl *)((void *)&g_1461cd800));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
    }
    return v1;
}

void sub_14237ba90(uint64_t a1, struct class_1461cd800 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461cd800_vtbl *)((void *)&g_1461cd800));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x8_8 = 1;
    }
    return;
}

struct class_1461cd8d0 *class_1461cd8d0::ctor(uint64_t a2)
{
    this->vt = ((struct class_1461cd8d0_vtbl *)((void *)&g_1461cd8d0));
    this->f0x8_64 = a2;
    return this;
}

uint64_t class_1461cd8d0::vf3(void *a2)
{
    struct s_14237bad0_32 *v1, *v21;
    uint32_t v2, v3, v6, v8, v10, v17, v22;
    int32_t v4;
    uint64_t v5, v11, v13, v19, v23;
    uint8_t v7;
    void *v9, *v12, *v16, *v18;
    struct s_14237bad0_33 *v14, *v15;
    struct s_14237bad0_34 *v20;
    struct s_14237bad0_35 *v24;

    v1 = (struct s_14237bad0_32 *)this->f0x8_64;
    v2 = *(uint32_u *)a2;
    v3 = v1->f0x8_32;
    if (!(v3 == 0)) {
        v6 = v3;
        v7 = v1->f0x17_8 == 0;
    } else {
        v4 = (uint32_t)sub_1400f6200(10);
        v1->f0x8_32 = v4;
        v1->f0x0_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(v1->f0x0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        v1->f0x17_8 = 1;
        v6 = v4;
        v7 = 0;
    }
    v8 = v1->f0x10_32 + 1;
    v1->f0x10_32 = v8;
    if (v8 != v6 || v7 != 0) {
        v9 = (void *)v1->f0x0_64;
    } else {
        v10 = (uint32_t)sub_1400f6200(v6);
        v11 = (uint64_t)v10 << 3;
        v9 = (void *)sub_144f97130((int32_t)v10 > -1 ? v11 : 0xffffffffffffffff);
        memset(v9, 0, v11);
        v12 = (void *)v1->f0x0_64;
        if (v6 != 0) {
            v13 = 0;
            do {
                v14 = ((struct s_14237bad0_33 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3))));
                while (v14 != NULL) {
                    v15 = (struct s_14237bad0_33 *)v14->f0x70_64;
                    v16 = ((char *)(v9)) + ((uint64_t)(v14->f0x0_32 % v10) << 3);
                    v14->f0x70_64 = *(uint64_u *)v16;
                    *(ptr_u *)v16 = v14;
                    v14 = v15;
                }
                v13 = v13 + 1;
            } while (v13 != v6);
        }
        v1->f0x8_32 = v10;
        if (v12 == NULL) {
            v17 = v10;
        } else {
            sub_144d9c130(((uint64_t)(v12)));
            v17 = v1->f0x8_32;
        }
        v1->f0x0_64 = (uint64_t)v9;
        v6 = v17;
    }
    v18 = ((char *)(v9)) + ((uint64_t)(v2 % v6) << 3);
    v19 = *(uint64_u *)v18;
    v20 = (struct s_14237bad0_34 *)sub_144f97130(120);
    if (v20 != NULL) {
        v20->f0x0_32 = v2;
        *(v256_u *)(((char *)((void *)v20)) + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v20)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v20)) + 48) = v256(0, 0, 0, 0);
        v20->f0x8_64 = (uint64_t)&g_1461c9f20;
        v20->f0x60_64 = 0;
        *(uint128_u *)(((char *)((void *)v20)) + 24) = 0;
        *(uint128_u *)(((char *)((void *)v20)) + 36) = 0;
        v20->f0x58_8 = 1;
        v20->f0x70_64 = v19;
    }
    *(ptr_u *)v18 = v20;
    v21 = (struct s_14237bad0_32 *)this->f0x8_64;
    v22 = v21->f0x8_32;
    if (v22 == 0) {
        v23 = 0;
    } else {
        v24 = ((struct s_14237bad0_35 *)(*(ptr_u *)(v21->f0x0_64 + ((uint64_t)(v2 % v22) << 3))));
        if (v24 == NULL) {
            return 0;
        }
        while (v2 != v24->f0x0_32) {
            v24 = (struct s_14237bad0_35 *)v24->f0x70_64;
            if (v24 == NULL) {
                return 0;
            }
        }
        v23 = (uint64_t)v24 + 8;
    }
    return v23;
}
