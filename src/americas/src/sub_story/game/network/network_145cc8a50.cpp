#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145cc8a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec700.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/physics/physics_145977a30.h"

struct class_14622d090 *class_14622d090::ctor_2(struct s_1400016d0_33 *a2, void *a3, uint32_t a4)
{
    void *v1;
    uint32_t v2, v5, v6, v8;
    uint8_t v3;
    struct s_145cc8a50_32 *v4;
    struct s_145cc8a50_33 *v7;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x10_32 = 457;
    this->vt = ((struct class_14622d090_vtbl *)((void *)&g_14622d090));
    this->f0xc8_32 = 0x1ffff;
    if (a2 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = a2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    this->f0xc8_32 = v2;
    this->f0xcc_32 = 0x1ffff;
    if (a3 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = (uint32_t)(((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    this->f0xcc_32 = v6;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0xc0_32 = a4;
    return this;
}
