#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1433db1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/text/text_1433db180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463fec30 *class_1463fec30::ctor()
{
    this->vt = ((struct class_1463fec30_vtbl *)((void *)&g_1463fec30));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}

int8_t class_1463fec30__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xef3dcbf0) | (a2 == 0x347d7b9d);
}

void *class_1463fec30__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x347d7b9d;
    return a2;
}

struct class_1463fec30 *class_1463fec30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_1463fec30::vf4(struct s_14007cb10_16 *a2)
{
    struct s_1433db240_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v15, v16, v21;
    bool v6, v18, v23;
    uint32_t v7, v12, v13, v14, v17, v22;
    void *v9, *v10;
    struct s_1433db240_33 *v11;
    int32_t v19, v20;

    if (this->f0xc_32 == 0) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e308));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x7ffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x7fff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_1433db580(((struct s_140003fc0_0 *)(v10)), this);
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e308));
            v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
            v13 = a2->f0x54_32;
            v14 = ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v12 & 0x7fff) << 2)) << 7) & 0xffc00000) | v12 | 0x88000;
            if (v13 != 0) {
                v15 = 0;
                do {
                    v16 = (uint64_t)a2 + (v15 << 2) + 64;
                    v17 = atomic_cas32(v16, 0xffffffff, v14);
                    v18 = v17 == -1;
                    if (v18) {
                        return;
                    }
                    v15 = v15 + 1;
                } while (v13 != v15);
            }
            for (;;) {
                v19 = atomic_add32((uint64_t)&a2->f0x54_32, 1);
                v20 = v19 + 1;
                if (v20 >= 6) break;
                v21 = (uint64_t)a2 + ((int64_t)v19 << 2) + 64;
                v22 = atomic_cas32(v21, 0xffffffff, v14);
                v23 = v22 == -1;
                if (v23) {
                    return;
                }
            }
            __trap("bp");
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void class_1463fec30::vf5(struct s_14001cf20_0 *a2)
{
    struct s_1433db360_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v15, v16, v21;
    bool v6, v18, v23;
    uint32_t v7, v12, v13, v14, v17, v22;
    void *v9, *v10;
    struct s_1433db360_33 *v11;
    int32_t v19, v20;

    if (this->f0xc_32 == 0) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e308));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x7ffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x7fff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_1433db580(((struct s_140003fc0_0 *)(v10)), this);
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e308));
            v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
            v13 = a2->f0x48_32;
            v14 = ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v12 & 0x7fff) << 2)) << 7) & 0xffc00000) | v12 | 0x88000;
            if (v13 != 0) {
                v15 = 0;
                do {
                    v16 = (uint64_t)a2 + (v15 << 2) + 40;
                    v17 = atomic_cas32(v16, 0xffffffff, v14);
                    v18 = v17 == -1;
                    if (v18) {
                        return;
                    }
                    v15 = v15 + 1;
                } while (v13 != v15);
            }
            for (;;) {
                v19 = atomic_add32((uint64_t)&a2->f0x48_32, 1);
                v20 = v19 + 1;
                if (v20 >= 9) break;
                v21 = (uint64_t)a2 + ((int64_t)v19 << 2) + 40;
                v22 = atomic_cas32(v21, 0xffffffff, v14);
                v23 = v22 == -1;
                if (v23) {
                    return;
                }
            }
            __trap("bp");
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463fec30 *class_1463fec30::vf6(uint8_t a2)
{
    struct class_1463fec30 *v1;

    v1 = (struct class_1463fec30 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1463fec30 *)(v1))->ctor_2(this, a2);
    }
    return v1;
}

int32_t class_1463fec30__vf7(void)
{
    struct s_1433db4c0_32 *v1;

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14875e308));
    return v1->f0xc_32 != v1->f0x10_32 ? (uint32_t)0 : 18;
}

struct class_14659e650 *class_1463fec30__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1fa88));
}

struct class_1463fec30 *class_1463fec30::ctor_2(struct class_1463fec30 *a2, uint8_t a3)
{
    struct class_1463fec30 *self = this;
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    self->vt = ((struct class_1463fec30_vtbl *)((void *)&g_1463fec30));
    *(uint128_u *)&self->f0x8_32 = 0;
    if ((((void *)a2 == self) | (a3 ^ 1)) != 0) {
        return self;
    }
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 3;
        v2 = (void *)a2->f0x10_64;
        v4 = (void *)sub_144d9c140(4, v3);
        self->f0x10_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        self->f0x8_32 = v1;
        memcpy(v4, v2, v3);
        self->f0xc_32 = v1;
    }
    return self;
}

struct s_1433db580_0 *sub_1433db580(struct s_1433db580_0 *a1, struct class_1463fec30 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 3;
        v2 = (void *)a2->f0x10_64;
        v4 = (void *)sub_144d9c140(4, v3);
        a1->f0x8_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0x4_32 = v1;
    }
    return a1;
}

void class_1463fec30::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463fec30_vtbl *)((void *)&g_1463fec30));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
