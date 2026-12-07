#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141434690.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/game/peds/peds_140486590.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/camera/camera_14529ffb0.h"
#include "americas/src/sub_story/game/scene/scene_14537bff0.h"

struct class_1466861c0 *class_1466861c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_1466861c0::dtor()
{
    this->vt = ((struct class_1466861c0_vtbl *)((void *)&g_1466861c0));
    ((struct class_146688960 *)((struct class_146688960 *)((uint64_t)this + 448)))->dtor();
    ((struct class_146685fb0 *)((struct class_146685fb0 *)this))->dtor(); return;
}

void class_146685fb0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146685fb0_vtbl *)((void *)&g_146685fb0));
    this->f0x140_64 = (uint64_t)&g_146687ed0;
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 320)));
    this->f0x120_64 = (uint64_t)&g_146688308;
    v1 = (void *)this->f0x128_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, (uint32_t)this->f0x130_8 ^ 1);
        this->f0x128_64 = 0;
    }
    this->f0x108_64 = (uint64_t)&g_146688308;
    v2 = (void *)this->f0x110_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, (uint32_t)this->f0x118_8 ^ 1);
        this->f0x110_64 = 0;
    }
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor(); return;
}

void class_146688960::dtor()
{
    struct s_14537bff0_0 *v1;
    struct s_1414347a0_32 *v2;
    int32_t v3, v4, v5, v7, v9, v14, v15, v16, v18, v20;
    uint64_t v6, v8, v10, v17, v19, v21;
    bool v11, v22;
    struct s_14537bff0_0 *v12;
    struct s_1414347a0_33 *v13;

    this->vt = ((struct class_146688960_vtbl *)((void *)&g_146688960));
    v1 = (struct s_14537bff0_0 *)this->f0x308_64;
    if (v1 != NULL) {
        sub_14537bff0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
        v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
        v6 = v2->f0x20_64;
        v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        v8 = v5 & 0x1ffff;
        v9 = v5 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
            v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) + 0x100000000) | v8);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v6 : v10;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
            sub_140189080(v2, v1);
        }
    }
    this->f0x308_64 = 0;
    v12 = (struct s_14537bff0_0 *)this->f0x310_64;
    if (v12 != NULL) {
        sub_14537bff0(v12);
        v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
        v14 = ((uint64_t)v12 - v13->f0x0_64) / v13->f0x8_32;
        v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        v16 = v15 < 0xfffe0000 ? v15 + 0x20000 : (v14 & 0x1ffff) | 0x20000;
        v17 = v13->f0x20_64;
        v18 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
        v19 = v16 & 0x1ffff;
        v20 = v16 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v13->f0x28_64 + (v19 << 2)) = ((uint32_t)v17 & 0x1ffff) | v20;
            v21 = atomic_cas64((uint64_t)&v13->f0x20_64, v17, ((v17 & 0xffffffff00000000) + 0x100000000) | v19);
            v22 = v17 == v21;
            if (v17 != v21) {
                v17 = v22 ? v17 : v21;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v13->f0x18_64 != 0), 0)) {
            sub_140189080(v13, v12);
        }
    }
    this->f0x310_64 = 0;
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 832)));
    sub_144e3af50(((char *)((void *)this)) + 820);
    sub_144fefc30(((char *)((void *)this)) + 816);
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor(); return;
}
