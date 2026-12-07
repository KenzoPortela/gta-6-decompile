#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1401288e0.h"
#include "americas/src/sub_story/game/scene/scene_140639b30.h"
#include "americas/src/sub_story/game/scene/scene_14063a110.h"
#include "americas/src/sub_story/game/task/ai_14063a130.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

struct class_146419750 *class_146419750::ctor(struct s_14003d350_38 *a2)
{
    ((struct class_1464196e0 *)((struct class_1464196e0 *)this))->ctor(a2);
    this->vt = ((struct class_146419750_vtbl *)((void *)&g_146419750));
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 240)));
    this->f0x11d_8 = 0;
    this->f0x121_8 = 0;
    this->f0x110_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x114_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    sub_14063a130(((struct s_14063a130_0 *)(this)));
    return this;
}

struct class_1464196e0 *class_1464196e0::ctor(struct s_14003d350_38 *a2)
{
    uint32_t v1, v4, v5, v8;
    uint64_t v2;
    struct s_140c29a80_33 *v3;
    uint8_t v6;
    struct s_140c29a80_32 *v7;

    ((struct class_1462ea920 *)((struct class_1462ea920 *)this))->ctor();
    this->vt = ((struct class_1464196e0_vtbl *)((void *)&g_1464196e0));
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    v1 = this->f0x70_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5 && (uint32_t)v2 * v3->f0x8_32 + v3->f0x0_64 == (uint64_t)a2) {
                    sub_14063a110(this);
                    return this;
                }
            }
        }
    }
    v6 = a2->f0x30_8;
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
    v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    this->f0x70_32 = (((uint32_t)v6 & 0x1f) << 17) | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000) | v8;
    sub_14063a110(this);
    return this;
}

struct class_1462ea920 *class_1462ea920::ctor()
{
    uint32_t v1;

    this->vt = ((struct class_1462ea920_vtbl *)((void *)&g_1462ea920));
    sub_140c29bf0(((struct s_140639fa0_0 *)(((char *)((void *)this)) + 16)));
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_64 = 0x1ffff;
    this->f0xbc_32 = 0xfffcffff;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    v1 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0xb0_32 = v1;
    this->f0xb4_32 = v1;
    this->f0xb8_32 = v1;
    return this;
}

struct s_140c29bf0_0 *sub_140c29bf0(struct s_140c29bf0_0 *a1)
{
    a1->f0x48_32 = 0xfffcffff;
    sub_140c29c10(((struct s_140c29c10_0 *)(a1)));
    return a1;
}

void sub_140c29c10(struct s_140c29c10_0 *a1)
{
    uint32_t v1;

    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x40_32 = v1;
    a1->f0x44_32 = v1;
    sub_144e3af40(((char *)((void *)a1)) + 72);
    a1->f0x4c_8 = a1->f0x4c_8 & 0xe0;
    return;
}
