#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cc9630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_140535f10.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/system/system_143b16bb0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/camera/camera_144f9a620.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_145b617e0.h"

struct class_146242ae0 *class_146242ae0::ctor_2(struct s_140001440_32 *a2, struct s_140001440_32 *a3, struct s_140007b80_0 *a4)
{
    uint32_t v1, v3, v5, v6, v8;
    struct s_145cc9630_32 *v2;
    struct s_145cc9630_33 *v4;
    uint8_t v7;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0x10_32 = 397;
    this->vt = ((struct class_146242ae0_vtbl *)((void *)&g_146242ae0));
    this->f0xd8_64 = 0x1ffff0001ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xd8_32 = v1;
    if (a3 != NULL) {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        this->f0xdc_32 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        sub_141079700(((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 192)), a4->f0x0_64, a4->f0x8_64);
        v6 = a3->f0x9c_32;
        if ((uint8_t)sub_144f9a620(v6) == 0) {
            v7 = 0;
        } else {
            v8 = *(uint32_u *)(((char *)(sub_144eaa5c0(v6))) + 8224);
            v7 = (uint8_t)sub_143b16c40(v8, a2->f0x9c_32);
        }
    } else {
        this->f0xdc_32 = 0x1ffff;
        sub_141079700(((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 192)), a4->f0x0_64, a4->f0x8_64);
        v7 = 0;
    }
    this->f0xd0_8 = v7;
    return this;
}
