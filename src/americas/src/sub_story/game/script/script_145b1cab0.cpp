#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145b1cab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14271a300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1463a6030 *class_1463a6030::ctor(void *a2, struct s_14003d350_38 *a3)
{
    v256_t v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_145b1cab0_32 *v4;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_1463a6030_vtbl *)((void *)&g_1463a64a0));
    v1 = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)this)) + 192) = v1;
    this->f0x10_32 = 417;
    this->vt = ((struct class_1463a6030_vtbl *)((void *)&g_1463a6030));
    this->f0xe0_32 = 0x1ffff;
    if (a3 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = a3->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    this->f0xe0_32 = v2;
    return this;
}
