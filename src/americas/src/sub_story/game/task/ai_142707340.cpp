#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142707340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14624d3f0 *class_14624d3f0::ctor(uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_142707340_32 *v2;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0x10_32 = 463;
    this->vt = ((struct class_14624d3f0_vtbl *)((void *)&g_14624d3f0));
    this->f0xb8_32 = 0x1ffff;
    if (a2 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xb8_32 = v1;
    this->f0xbc_32 = a3;
    return this;
}

struct class_14624d3f0 *class_14624d3f0::vf1()
{
    struct class_14624d3f0 *v1;
    uint32_t v2, v5, v6, v7, v8, v10;
    uint64_t v3;
    struct s_1427073d0_32 *v4;
    struct s_1427073d0_33 *v9;

    v1 = (struct class_14624d3f0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xb8_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v7 = this->f0xbc_32;
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_14624d3f0_vtbl *)((void *)&g_1462d5b30));
    *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
    v1->f0xb0_64 = this->f0xb0_64;
    v1->f0x10_32 = 463;
    v1->vt = ((struct class_14624d3f0_vtbl *)((void *)&g_14624d3f0));
    v1->f0xb8_32 = 0x1ffff;
    if (v3 == 0) {
        v8 = 0x1ffff;
    } else {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = (uint32_t)((v3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    v1->f0xb8_32 = v8;
    v1->f0xbc_32 = v7;
    return v1;
}

struct class_1462d5b30 *class_1462d5b30::vf1()
{
    struct class_1462d5b30 *v1;

    v1 = (struct class_1462d5b30 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462d5b30_vtbl *)((void *)&g_1462d5b30));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 463;
    }
    return v1;
}
