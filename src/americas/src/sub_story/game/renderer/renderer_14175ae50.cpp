#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ae50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/task/ai_14055d480.h"
#include "americas/src/sub_story/game/peds/peds_14363f410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145054ec0.h"

struct class_14647e3f0 *class_14647e3f0::vf3(uint32_t a2)
{
    struct s_14175ae50_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14647e3f0::ctor()
{
    uint64_t v1;

    this->vt = ((struct class_14647e3f0_vtbl *)((void *)&g_14647e3f0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_14175afa0(this, 0);
    sub_145054ec0(((struct s_14019ab30_1 *)(((char *)((void *)this)) + 72)));
    this->f0x3c_32 = 0;
    v1 = this->f0x40_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}

void sub_14175afa0(struct s_14175afa0_0 *a1, uint8_t a2)
{
    void *v1, *v5, *v9, *v12;
    uint32_t v2, v6, v10, v11, v13, v16, v17;
    uint64_t v3, v4, v7, v14;
    struct s_14175afa0_33 *v8;
    struct s_14175afa0_34 *v15;
    struct s_14363f410_2 *v18;

    sub_145054ec0(((struct s_14019ab30_1 *)(((char *)((void *)a1)) + 72)));
    v1 = (void *)a1->f0x40_64;
    v2 = a1->f0x3c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x40_64;
    }
    a1->f0x3c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x58_8 = 0;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        return;
    }
    v6 = a1->f0x5c_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v10 >> 17) & 0x3ff) != v6 >> 22) {
                v9 = NULL;
            } else {
                v11 = v8->f0x30_32;
                if ((v10 & v11) != v11) {
                    v9 = NULL;
                } else {
                    v12 = (void *)v8->f0x0_64;
                    if (v12 == NULL) {
                        v9 = NULL;
                    } else {
                        v9 = ((char *)(v12)) + (uint32_t)v7 * v8->f0x8_32;
                        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v9)) + 48) != 3), 0)) {
                            v9 = NULL;
                        }
                    }
                }
            }
        }
    } else {
        v9 = NULL;
    }
    v13 = a1->f0x60_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 != NULL) {
            v16 = v15->f0x30_32;
            v17 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            v18 = (struct s_14363f410_2 *)((((v13 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0);
            sub_14363f410(*(uint32_u *)(a1->f0x30_64 + 24), v9, v18); return;
        }
    }
    v18 = NULL;
    sub_14363f410(*(uint32_u *)(a1->f0x30_64 + 24), v9, v18); return;
}
