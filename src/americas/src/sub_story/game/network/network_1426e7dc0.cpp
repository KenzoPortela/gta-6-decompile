#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426e7dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462102f0 *class_1462102f0::ctor(void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v6;
    struct s_1426e7dc0_32 *v2;
    struct s_1426e7dc0_33 *v5;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_1462102f0_vtbl *)((void *)&g_1462102f0));
    this->f0xa0_32 = 0x1ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xa0_32 = v1;
    this->f0xa4_32 = 0x1ffff;
    if (a3 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = (uint32_t)(((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    this->f0xa4_32 = v4;
    this->f0xa8_32 = a4;
    this->f0x10_32 = 274;
    return this;
}
