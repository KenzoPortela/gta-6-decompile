#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427043d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146246900 *class_146246900::ctor(struct s_14003d350_38 *a2, struct s_1400016d0_33 *a3, uint8_t a4)
{
    uint32_t v1, v4, v5, v8;
    uint8_t v2, v6;
    struct s_1427043d0_32 *v3;
    struct s_1427043d0_33 *v7;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0x10_32 = 492;
    this->vt = ((struct class_146246900_vtbl *)((void *)&g_146246900));
    this->f0xc8_32 = 0x1ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    this->f0xc8_32 = v1;
    this->f0xcc_32 = 0x1ffff;
    if (a3 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = a3->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    this->f0xcc_32 = v5;
    this->f0xd0_8 = a4;
    return this;
}
