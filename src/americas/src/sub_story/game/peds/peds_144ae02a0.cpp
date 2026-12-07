#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ae02a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/peds/peds_140997760.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/camera/camera_141817240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/network/network_144adf6d0.h"
#include "americas/src/sub_story/game/peds/peds_144adfe30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6bf0.h"

struct class_1466d2870 *sub_144ae02a0(void)
{
    struct class_1466d2870 *v1;

    v1 = (struct class_1466d2870 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1466d27e0 *)((struct class_1466d27e0 *)v1))->ctor();
        v1->vt = ((struct class_1466d2870_vtbl *)((void *)&g_1466d2870));
        v1->f0x40_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
        v1->f0x48_32 = 4;
    }
    return v1;
}

void sub_144ae02f0(uint64_t a1, struct class_1466d2870 *a2)
{
    if (a2 != NULL) {
        ((struct class_1466d27e0 *)((struct class_1466d27e0 *)a2))->ctor();
        a2->vt = ((struct class_1466d2870_vtbl *)((void *)&g_1466d2870));
        a2->f0x40_64 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 48) = 0;
        a2->f0x48_32 = 4;
    }
    return;
}

struct class_1466d2870 *class_1466d2870::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_1466d2870 *class_1466d2870::vf1()
{
    struct class_1466d2870 *v1;
    void *v2, *v3, *v5;
    uint64_t v4, v6;

    v1 = (struct class_1466d2870 *)sub_144f97130(80);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 48;
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        ((struct class_1466d27e0 *)((struct class_1466d27e0 *)v1))->ctor();
        v1->vt = ((struct class_1466d2870_vtbl *)((void *)&g_1466d2870));
        *(uint128_u *)v2 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 4;
    }
    ((struct class_1466d27e0 *)(v1))->sub_144adfd40(((struct class_1466d27e0 *)(this)));
    v3 = (void *)this->f0x38_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = VCALL(v3, 1)(v3, this);
    }
    v1->f0x38_64 = v4;
    v5 = (void *)this->f0x40_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = VCALL(v5, 1)(v5);
    }
    v1->f0x40_64 = v6;
    v1->f0x48_32 = this->f0x48_32;
    return v1;
}

uint64_t class_1466d2870::vf2()
{
    struct s_14127f330_0 *v1;
    void *v2, *v3;
    uint8_t local_c8[176];

    this->f0x10_8 = this->f0x10_8 & 0xfe;
    v1 = (struct s_14127f330_0 *)sub_141ae88a0(7, 0);
    this->f0x30_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v1 = (struct s_14127f330_0 *)sub_14127f310(v1, this->f0x48_32);
    }
    v2 = (void *)this->f0x40_64;
    if (v2 != NULL) {
        sub_144ae0730(((struct s_144ae0730_0 *)(local_c8)));
        sub_144ae0750(this, ((struct s_1401aded0_32 *)(local_c8)));
        v1 = (struct s_14127f330_0 *)VCALL(v2, 2)(v2, local_c8);
    }
    v3 = (void *)this->f0x38_64;
    if (v3 != NULL) {
        sub_144ae0730(((struct s_144ae0730_0 *)(local_c8)));
        sub_144ae0810(((struct class_1465ad820 *)(this->f0x30_64)), ((struct s_1401aded0_32 *)(local_c8)));
        v1 = (struct s_14127f330_0 *)VCALL(v3, 2)(v3, local_c8);
    }
    return (uint64_t)v1;
}

uint64_t class_1466d2870::vf3()
{
    uint64_t v1;
    void *v2, *v3;
    uint8_t local_c8[176];

    v1 = ((struct class_1466d27e0 *)((struct class_1466d27e0 *)this))->vf3();
    v2 = (void *)this->f0x40_64;
    if (v2 != NULL) {
        sub_144ae0730(((struct s_144ae0730_0 *)(local_c8)));
        sub_144ae0750(this, ((struct s_1401aded0_32 *)(local_c8)));
        v1 = VCALL(v2, 3)(v2, local_c8);
    }
    v3 = (void *)this->f0x38_64;
    if (v3 != NULL) {
        sub_144ae0730(((struct s_144ae0730_0 *)(local_c8)));
        sub_144ae0810(((struct class_1465ad820 *)(this->f0x30_64)), ((struct s_1401aded0_32 *)(local_c8)));
        v1 = VCALL(v3, 3)(v3, local_c8);
    }
    return v1;
}

void class_1466d2870::vf4()
{
    void *v1, *v2;
    struct s_144ae0530_32 *v3;
    uint8_t local_c8[176];

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        sub_144ae0730(((struct s_144ae0730_0 *)(local_c8)));
        sub_144ae0750(this, ((struct s_1401aded0_32 *)(local_c8)));
        VCALL(v1, 4)(v1, local_c8);
    }
    v2 = (void *)this->f0x38_64;
    if (v2 != NULL) {
        sub_144ae0730(((struct s_144ae0730_0 *)(local_c8)));
        sub_144ae0810(((struct class_1465ad820 *)(this->f0x30_64)), ((struct s_1401aded0_32 *)(local_c8)));
        VCALL(v2, 4)(v2, local_c8);
    }
    v3 = (struct s_144ae0530_32 *)this->f0x30_64;
    if (v3 != NULL) {
        sub_144153d50(v3->f0x12e0_8);
    }
    return;
}

int32_t class_1466d2870::vf6()
{
    void *v1;

    v1 = (void *)this->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_1454c6bf0(((struct class_1465ad8c0 *)(((char *)(v1)) + 32)));
}

uint64_t class_1466d2870::sub_144ae05e0(uint32_t a2)
{
    void *v1;
    struct s_144ae05e0_32 *v2;
    uint64_t v3, v8;
    uint32_t v4, v5, v6, v7;

    v1 = (void *)this->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = 64;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)(v1)) + v3);
        if (v5 == 0x1ffff) goto continue_b8;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b8;
        v8 = v2->f0x0_64;
        if (v8 == 0) goto continue_b8;
        if (__builtin_expect(!!(v4 == a2), 1)) {
            return v8 + v6 * v2->f0x8_32;
        }
        v4 = v4 + 1;
    continue_b8:
        v3 = v3 + 192;
    } while (v3 != 3904);
    return 0;
}

void class_1466d2870::vf11(uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    sub_141817240(((struct class_1465ad8c0 *)(((char *)(v1)) + 32)), ((void *)(a2)), 1); return;
}

void class_1466d2870::vf12(uint32_t a2)
{
    void *v1;
    struct s_144ae0690_32 *v2;
    uint64_t v3, v8;
    uint32_t v4, v5, v6, v7;

    v1 = (void *)this->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = 64;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)(v1)) + v3);
        if (v5 == 0x1ffff) goto continue_b8;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) != 0) goto continue_b8;
        if ((v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b8;
        v8 = v2->f0x0_64;
        if (v8 == 0) goto continue_b8;
        if (v4 == a2) {
            sub_140997760(((char *)(v1)) + 32, ((void *)(v8 + v6 * v2->f0x8_32)), ((uint64_t)v2 & 0xffffffffffffff00) | 1); return;
        }
        v4 = v4 + 1;
    continue_b8:
        v3 = v3 + 192;
    } while (v3 != 3904);
    return;
}

struct class_14659e650 *class_1466d2870__vf16(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd07a8));
}

struct s_144ae0730_0 *sub_144ae0730(struct s_144ae0730_0 *a1)
{
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    return a1;
}

void sub_144ae0750(struct class_1466d2870 *a1, struct s_144ae0750_1 *a2)
{
    struct s_144ae0750_32 *v1;
    uint64_t v2, v3, v8, v9;
    struct s_144ae0750_33 *v4;
    uint32_t v5, v6, v7, v10;

    if (a1->f0x30_64 == 0) {
        return;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v2 = 64;
    v3 = a2->f0xa0_32;
    do {
        v4 = (struct s_144ae0750_33 *)a1->f0x30_64;
        v5 = *(uint32_u *)(((char *)((void *)v4)) + v2);
        if (v5 == 0x1ffff) goto continue_b8;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v1->f0x30_32) != 0) goto continue_b8;
        if ((v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b8;
        v8 = v1->f0x0_64;
        if (v8 == 0) goto continue_b8;
        v9 = v8 + v6 * v1->f0x8_32;
        if (((uint64_t)(sub_144f3a220(v4->f0xe80_32))) != v9) {
            v10 = v3 + 1;
            a2->f0xa0_32 = v10;
            *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)v3 << 3)) = v9;
            v3 = v10;
        }
    continue_b8:
        v2 = v2 + 192;
    } while (v2 != 3904);
    return;
}

void sub_144ae0810(struct s_144ae0810_0 *a1, struct s_144ae0810_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    if (a1 != NULL) {
        v1 = ((uint64_t)(sub_144f3a220(a1->f0xe80_32)));
        if (v1 != 0) {
            v2 = a2->f0xa0_32;
            a2->f0xa0_32 = v2 + 1;
            *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v2 << 3)) = v1;
        }
    }
    return;
}

void class_1466d2870::dtor()
{
    struct class_1466d2870 *self = this;
    void *v1, *v2;

    self->vt = ((struct class_1466d2870_vtbl *)((void *)&g_1466d2870));
    v1 = (void *)self->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)self->f0x40_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    *(uint128_u *)&self->f0x38_64 = 0;
    return;
}
