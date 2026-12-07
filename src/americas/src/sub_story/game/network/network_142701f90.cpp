#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142701f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_140d360e0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462402f0 *class_1462402f0::ctor(void *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v3;
    struct s_142701f90_32 *v2;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0xb0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0x10_32 = 382;
    this->vt = ((struct class_1462402f0_vtbl *)((void *)&g_1462402f0));
    this->f0xb8_32 = 0x1ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xb8_32 = v1;
    this->f0xb0_32 = a3;
    this->f0xb4_8 = a4;
    return this;
}
