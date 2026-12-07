#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bdbd0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/task/ai_14068eb20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

void class_1467071a0::dtor()
{
    struct s_1410bdbd0_32 *v1;
    uint32_t v2, v3, v5;
    void *v4;
    uint64_t v6, v7, v8;

    this->vt = ((struct class_1467071a0_vtbl *)((void *)&g_1467071a0));
    this->sub_1410bdd30();
    v1 = (struct s_1410bdbd0_32 *)this->f0x9c8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v4 = (void *)this->f0x9b8_64;
    v5 = this->f0x9b4_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5);
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((char *)(v4)) + 40;
            v6 = v6 - 40;
        } while (v6 != 0);
        v4 = (void *)this->f0x9b8_64;
    }
    this->f0x9b4_32 = 0;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x9b0_32 = 0;
    this->f0x9b8_64 = 0;
    this->f0x9a4_32 = 0;
    v7 = this->f0x9a8_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    this->f0x9a0_32 = 0;
    this->f0x9a8_64 = 0;
    this->f0x994_32 = 0;
    v8 = this->f0x998_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    this->f0x990_32 = 0;
    this->f0x998_64 = 0;
    sub_14020f230(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 2440)));
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)this + 152)))->dtor_7();
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}

void class_1467071a0::sub_1410bdd30()
{
    uint32_t v1, v3, v6, v8;
    uint64_t v2, v5, v7, v10;
    struct s_1410bdd30_32 *v4;
    struct s_1410bdd30_33 *v9;

    v1 = this->f0x994_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_140108a20_32 *)(*(ptr_u *)(this->f0x998_64 + (v2 << 3))));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, (v4->f0x10_8 & 2) == 0);
                v3 = this->f0x994_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x994_32 = 0;
    v5 = this->f0x998_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x998_64 = 0;
    this->f0x990_32 = 0;
    v6 = this->f0x9a4_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = 0;
        v8 = v6;
        for (;;) {
            v9 = ((struct s_140108a20_32 *)(*(ptr_u *)(this->f0x9a8_64 + (v7 << 3))));
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, (v9->f0x10_8 & 2) == 0);
                v8 = this->f0x9a4_32;
            }
            v7 = v7 + 1;
            if (v7 >= v8) break;
        }
    }
    this->f0x9a4_32 = 0;
    v10 = this->f0x9a8_64;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_144d9c130(v10);
    }
    this->f0x9a8_64 = 0;
    this->f0x9a0_32 = 0;
    return;
}
