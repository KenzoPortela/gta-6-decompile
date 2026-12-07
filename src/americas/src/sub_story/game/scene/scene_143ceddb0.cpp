#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143ceddb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402169a0.h"
#include "americas/src/sub_story/game/peds/peds_140560450.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/system/system_1428c4de0.h"
#include "americas/src/sub_story/game/scene/scene_142e81a50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

struct class_146542970 *sub_143ceddb0(void)
{
    struct class_146542970 *v1;

    v1 = (struct class_146542970 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146542970 *)(v1))->ctor();
    }
    return v1;
}

void sub_143cedde0(uint64_t a1, struct class_146542970 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146542970 *)(a2))->ctor(); return;
}

struct class_146542970 *class_146542970::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146542970_vtbl *)((void *)&g_146542970));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_8 = 0;
    this->f0x24_64 = 0xffffffff;
    this->f0x2c_32 = 0xffffffff;
    return this;
}

struct class_146542970 *class_146542970::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

uint64_t class_146542970::vf1(void *a2)
{
    struct s_143cede60_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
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
                ((struct class_146542730 *)((struct class_146542730 *)v10))->ctor(this, a2);
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return 0;
}

int8_t class_146542970__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x8d5e475a);
}

void *class_146542970__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8d5e475a;
    return a2;
}

struct class_14659e650 *class_146542970__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c2fc28));
}

struct class_146542730 *class_146542730::ctor(struct class_146542970 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_146542730_vtbl *)((void *)&g_146542730));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x30_64 = (uint64_t)a2;
    return this;
}

int8_t class_146542730__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x4e2447ca) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_146542730__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4e2447ca;
    return a2;
}

uint64_t class_146542730::vf12()
{
    uint64_t local_20;
    uint64_t local_18;

    this->vt->vf13(this);
    local_18 = 0;
    local_20 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140560450)), 0, &local_18)));
    return sub_140bdcb10(((void *)(this->f0x10_64)), &local_20);
}

int32_t class_146542730::vf13()
{
    struct s_143cee010_32 *v1;
    struct s_143cee010_34 *v2;
    uint32_t v3, v14, v15;
    void *v4, *v10, *v12, *v16;
    uint64_t v5, v6, v17, v18;
    struct s_143cee010_35 *v7;
    struct s_143cee010_33 *v8;
    uint16_t v9;
    struct s_144e6e530_1 *v11;
    struct s_143cee010_36 *v13;

    v1 = (struct s_143cee010_32 *)this->f0x10_64;
    if (__builtin_expect(!!(sub_144db7a60(v1) == 0), 0)) {
        return 0;
    }
    if (((v1 == NULL) | (sub_143cee120(v1, *(uint32_u *)(this->f0x30_64 + 40)) == 0)) != 0) {
        return 0;
    }
    v2 = (struct s_143cee010_34 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b8;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1402169a0_33 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x24e7293a)   == 0) goto continue_b7;
            v8 = (struct s_143cee010_33 *)this->f0x30_64;
            v9 = v8->f0x18_16;
            if (v9 == 0) {
                return 0;
            }
            v10 = (void *)v8->f0x10_64;
            v11 = (struct s_144e6e530_1 *)v7->f0x20_64;
            v12 = ((char *)(v10)) + ((uint64_t)v9 << 3);
            do {
                v13 = ((struct s_1401808c0_33 *)(*(ptr_u *)v10));
                if (v13 == NULL || v13->f0x0_32 == 0) goto continue_b19;
                v14 = v13->f0xc_32;
                v15 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                if (v14 == 0) {
                    return v15;
                }
                v16 = (void *)v13->f0x10_64;
                v17 = (uint64_t)v14 << 3;
                v18 = 0;
                for (;;) {
                    if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(((char *)(v16)) + v18))), v11) == 0) break;
                    v18 = v18 + 8;
                    if (v17 == v18) {
                        return v15;
                    }
                }
            continue_b19:
                v10 = ((char *)(v10)) + 8;
                v7 = NULL;
            } while (v10 != v12);
            return 0;
        continue_b7:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b8:
        v2 = (struct s_143cee010_34 *)v2->f0x28_64;
    } while (v2 != NULL);
    return 0;
}

uint64_t sub_143cee120(struct s_144db7a60_0 *a1, uint32_t a2)
{
    struct s_143cee120_32 *v1;
    struct s_143cee120_34 *v2;
    struct s_143cee120_33 *v3;

    v1 = (struct s_143cee120_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a2 == 2), 0)) {
        v2 = (struct s_143cee120_34 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0x898_64;
        }
    } else if (a2 == 1) {
        v3 = (struct s_143cee120_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v3 != NULL) {
            return v3->f0x580_64;
        }
    } else if (a2 == 0) {
        return (uint64_t)v1;
    }
    return 0;
}

void class_146542970::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    struct s_1428c4de0_0 *v5;

    this->vt = ((struct class_146542970_vtbl *)((void *)&g_146542970));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
            v2 = this->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = ((struct s_14000cce0_41 *)(*(ptr_u *)(this->f0x10_64 + (v3 << 3))));
        if (v5 != NULL) {
            sub_1428c4de0(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            v4 = this->f0x18_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
