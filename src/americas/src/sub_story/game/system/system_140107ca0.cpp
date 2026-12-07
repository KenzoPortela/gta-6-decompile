#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_140324490.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/physics/physics_1416dbb00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144faf4b0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1461ced80::vf10(struct s_140026960_0 *a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)a2->f0x20_64;
    if (v1 != NULL) {
        sub_144faf4b0(((struct s_140fdfdb0_32 *)(((char *)(v1)) + 320)));
        a3 = __clobbered_r8;
    }
    sub_140107cf0(((struct s_140107cf0_0 *)(((char *)((void *)this)) + 560)), ((struct s_140108000_1 *)(((char *)((void *)a2)) + 40)), (a3 & 0xffffffffffffff00) | 1);
    sub_140107d00(__noarg, a2); return;
}

void sub_140107cf0(struct s_140107cf0_0 *a1, struct s_140108000_1 *a2, uint8_t a3)
{
    sub_140108000(((struct s_140108000_0 *)(a1)), a2, ((struct class_14659e650 *)(a1->f0x0_64)), a3); return;
}

void sub_140107d00(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    VCALL(a2, 0)(a2, 1); return;
}

struct class_146209118 *sub_140107d20(struct class_146209118 *a1, uint32_t a2)
{
    ((struct class_146209118 *)(a1))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(a1)));
    }
    return a1;
}

uint64_t class_146209118::dtor()
{
    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    return sub_144faf870(this);
}

void sub_140107d60(struct s_140107d60_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x198_64;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_1475287d8;
        if (v2 != 0) {
            ((fn_t)v2)(v1);
            a1->f0x198_64 = 0;
        }
    }
    return;
}

struct class_14633a540 *class_14633a540::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct class_1461ce470 *class_1461ce470::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_1461ce470::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1461ce470_vtbl *)((void *)&g_1461ce470));
    this->f0x8c_32 = 0;
    v1 = this->f0x90_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    return;
}

struct class_14655ce30 *class_14655ce30::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v8, v10;
    void *v5, *v9;
    uint32_t v6;
    struct s_1416dc0a0_0 *v7;

    this->vt = ((struct class_14655ce30_vtbl *)((void *)&g_14655ce30));
    this->f0xf4_32 = 0;
    v1 = this->f0xf8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    this->f0xe4_32 = 0;
    v2 = this->f0xe8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    this->f0xd4_32 = 0;
    v3 = this->f0xd8_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    this->f0xc4_32 = 0;
    v4 = this->f0xc8_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    v5 = (void *)this->f0xb8_64;
    v6 = this->f0xb4_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = ((struct s_1401decb0_36 *)(((char *)(v5)) + 24));
        v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 5);
        do {
            sub_1416dc0a0(v7);
            *(uint32_u *)(((char *)((void *)v7)) - 12) = 0;
            v9 = ((char *)((void *)v7)) - 8;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(((char *)((void *)v7)) - 16) = 0;
            *(uint64_u *)v9 = 0;
            v7 = ((struct s_1401decb0_36 *)(((char *)((void *)v7)) + 40));
            v8 = v8 - 40;
        } while (v8 != 0);
        v5 = (void *)this->f0xb8_64;
    }
    this->f0xb4_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    ((struct class_1461ce3e0 *)((struct class_1461ce3e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_1461ce3e0::dtor()
{
    this->vt = ((struct class_1461ce3e0_vtbl *)((void *)&g_1461ce3e0));
    return;
}

void sub_140108000(struct s_140108000_0 *a1, struct s_140108000_1 *a2, struct s_140108000_2 *a3, uint8_t a4)
{
    uint8_t v1, v4, v6, v11, v12, v27, v29;
    uint32_t v2, v22;
    struct s_140108000_33 *v3;
    struct s_140108000_38 *v5;
    uint64_t v7, v8, v13, v14, v18, v20, v25;
    struct s_140108000_39 *v9;
    bool v10;
    struct s_140108000_2 *v15;
    uint16_t v16;
    struct s_140108000_35 *v17, *v19;
    void *v21, *v28;
    struct s_140108000_1 *v23;
    struct s_140108000_36 *v24;
    struct s_140c10480_0 *v26;
    uint8_t local_a1;
    uint64_t local_a0;
    uint8_t local_98[88];

    v1 = a2->f0x78_8;
    local_a1 = a4;
    if (__builtin_expect(!!(v1 < 2), 0)) {
        if (__builtin_expect(!!(a1->f0xc_32 == 1), 0)) {
            v2 = 1;
        } else {
            v2 = a1->f0x10_32;
        }
    } else if ((v1 & 0xfe) != 2) {
        v2 = a1->f0x10_32;
    } else {
        v2 = a1->f0xc_32;
    }
    v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v4 = v3->f0x8_8;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_1455db994();
        v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v6 = v5->f0x8_8;
    } else {
        v6 = v4;
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v8 = *(uint64_u *)v7;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v8 = *(uint64_u *)&g_14aad45b0;
        if (__builtin_expect(!!(v6 == 0), 1)) {
            sub_1455db994();
            v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v6 = v9->f0x8_8;
        }
        *(uint64_u *)v7 = v8;
    }
    if (v6 == 0) {
        sub_1455db994();
        v8 = *(uint64_u *)v7;
    }
    local_a0 = v8;
    v10 = v2 == 1;
    if (v10 || a2->f0x7a_8 == 1) {
        v11 = a2->f0x7e_8;
        if ((((v11 & 0xfd) ^ 1) | ((a2->f0x78_8 & 0xfe) ^ 2)) == 0) {
            v12 = 1;
        } else {
            v13 = ((uint64_t)(sub_144fc99c0(a2->f0x7d_8, v11)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)v7 = v13;
            v12 = 0;
        }
    } else if (v2 != 2) {
        v12 = 0;
    } else {
        sub_144ec6720();
        v12 = 0;
    }
    v14 = a2->f0x0_64;
    if (__builtin_expect(!!(v14 != 0), 1)) {
        v15 = a3;
        do {
            v16 = v15->f0x60_16;
            if (v16 == 0) goto continue_b26;
            v17 = (struct s_140108000_35 *)v15->f0x58_64;
            v18 = v16;
            v19 = v17;
            do {
                v20 = v18 >> 1;
                v21 = ((char *)((void *)v19)) + (v20 << 4);
                v22 = *(uint32_u *)v21;
                v18 = v22 > 0xfd3c9684 ? v20 : ~v20 + v18;
                v19 = (struct s_140108000_35 *)(v22 < 0xfd3c9685 ? (uint64_t)v21 + 16 : (uint64_t)v19);
            } while ((int64_t)v18 > 0);
            v23 = ((struct s_140108000_1 *)(((char *)((void *)v17)) + ((uint32_t)v16 << 4)));
            if ((void *)v19 == v23 || v19->f0x0_32 != 0xfd3c9685) goto continue_b26;
            v24 = (struct s_140108000_36 *)v19->f0x8_64;
            if (v24 != NULL) {
                ((fn_t)v24->f0x8_64)(v14, v23, v18, v20);
            }
        continue_b26:
            v15 = (struct s_140108000_2 *)v15->f0x8_64;
        } while (v15 != NULL);
        if ((a3->f0x79_8 & 2) != 0 || (a2->f0x78_8 & 0xfe) != 2 || (a1->f0x8_8 & 8) != 0) {
            v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1544;
            *(ptr_u *)v25 = a2;
            sub_140324570(((struct s_140324570_0 *)(local_98)), a2, 1);
            v26 = (struct s_140c10480_0 *)VCALL(a3, 1)(a3, a2->f0x0_64);
            ((void (*)(FD_ANYARGS))sub_140c10480)(v26, a2->f0x0_64);
            *(uint64_u *)v25 = 0;
            sub_140324490(((struct s_140324490_0 *)(local_98)));
        }
        a2->f0x0_64 = 0;
    }
    v27 = a2->f0x78_8;
    if (v27 <= 4) {
        if (((uint32_t)22 >> ((uint32_t)v27 & 0x1f)) & 1) {
            if (v12 == 0) goto L_b37;
            goto L_b42;
        }
    }
    if (((local_a1 ^ 1) | v12 | (v27 == 0)) == 0) {
    L_b37:
        v28 = (void *)a2->f0x20_64;
        v29 = (v28 == NULL) | ((a2->f0x9_8 | a2->f0x8_8) == 0);
        if (a2->f0x79_8 != 1) {
            if (v29 == 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 1);
            }
        } else if (v29 == 0) {
            VCALL(v28, 0)(v28, 1);
        }
    }
L_b42:
    if (v10 || a2->f0x7a_8 == 1) {
        if (v12 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)v7 = local_a0;
        }
    } else if (v2 == 2) {
        sub_144ec6670();
    }
    a2->f0x78_8 = 0;
    return;
}

void class_14633a540::dtor()
{
    struct class_1461e0360 *v1;
    uint64_t v2, v3, v4, v5;

    this->vt = ((struct class_14633a540_vtbl *)((void *)&g_14633a540));
    v1 = (struct class_1461e0360 *)this->f0x10_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    this->f0x4c_32 = 0;
    v2 = this->f0x50_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v3 = this->f0x40_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v4 = this->f0x30_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v5 = this->f0x20_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->vt = ((struct class_14633a540_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}
