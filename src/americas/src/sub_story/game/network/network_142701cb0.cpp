#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142701cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14623fe80 *class_14623fe80::ctor(void *a2, struct s_140051d40_34 *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v7;
    uint32_t v3, v5, v6, v9;
    struct s_142701cb0_32 *v4;
    struct s_142701cb0_33 *v8;

    v1 = a5;
    v2 = a6;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0xc0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0x10_32 = 370;
    this->vt = ((struct class_14623fe80_vtbl *)((void *)&g_14623fe80));
    this->f0xc8_64 = 0x1ffff0001ffff;
    if (a2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    this->f0xc8_32 = v3;
    if (a3 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = a3->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)a3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    this->f0xcc_32 = v6;
    this->f0xc0_32 = a4;
    this->f0xc4_8 = v1;
    this->f0xc5_8 = v2;
    return this;
}
