#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426e3610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14620a5d0 *class_14620a5d0::ctor(struct s_14003d350_38 *a2, struct s_140001830_35 *a3)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_1426e3610_32 *v3;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_14620a5d0_vtbl *)((void *)&g_14620a5d0));
    this->f0xa0_32 = 0x1ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    this->f0xa0_32 = v1;
    *(uint128_u *)(((char *)((void *)this)) + 168) = *(uint128_u *)a3;
    this->f0xb8_64 = a3->f0x10_64;
    this->f0x10_32 = 59;
    return this;
}
