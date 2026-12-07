#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434529a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/frontend/frontend_1426e8750.h"
#include "americas/src/sub_story/game/camera/camera_143049940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"

struct class_146403ae0 *class_146403ae0::ctor(struct s_1400016d0_33 *a2, uint64_t a3)
{
    uint32_t v1, v3;
    struct s_1434529a0_32 *v2;
    uint64_t v4, v5;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146403ae0_vtbl *)((void *)&g_146403ae0));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 256)))->ctor();
    this->f0x160_32 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 360)));
    this->f0x178_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 376);
    }
    this->f0x180_32 = 0x1ffff;
    if (a3 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = (uint32_t)((a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0x180_32 = v1;
    this->f0x184_64 = 0;
    this->f0x189_64 = 0;
    this->f0x191_8 = 1;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x172;
    if ((*(uint8_t *)&g_14a95503e & 4) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955038, 0x4000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x4000000000000) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550b8, 0x4000000000000);
    }
    return this;
}

struct class_146403ae0 *class_146403ae0::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_143452ab0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = (struct s_1450cb0e0_0 *)this->f0x178_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 376);
    }
    this->f0x178_64 = 0;
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 360)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 256)))->dtor();
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

struct class_146403ae0 *class_146403ae0::vf4()
{
    struct s_143452bc0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v15;
    bool v6;
    uint32_t v7, v11, v13, v14;
    void *v9;
    struct class_146403ae0 *v10;
    struct s_143452bc0_33 *v12;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v10 = ((struct class_146403ae0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x180_32;
            if (v11 != 0x1ffff) {
                v12 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v13 = v11 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) == 0 && (v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                    v15 = v13 * v12->f0x8_32 + v12->f0x0_64;
                    ((struct class_146403ae0 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x178_64)), v15);
                    return v10;
                }
            }
            v15 = 0;
            ((struct class_146403ae0 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x178_64)), v15);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
