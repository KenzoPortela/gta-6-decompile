#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b7b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/physics/physics_1426eb620.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_1457b7b60(struct s_1457b7b60_0 *a1, void *a2)
{
    struct class_146661880 *v1;
    uint64_t v2;

    v1 = (struct class_146661880 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_146661880 *)(v1))->ctor(*(uint64_u *)a2, 0);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

struct class_146661880 *class_146661880::ctor(uint64_t a2, uint8_t a3)
{
    uint32_t v1, v3;
    struct s_1457b7bb0_32 *v2;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146661880_vtbl *)((void *)&g_146661880));
    this->f0xa0_32 = 0x1ffff;
    if (a2 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xa0_32 = v1;
    this->f0xa4_32 = 20;
    this->f0xa8_8 = a3;
    this->f0x10_32 = 19;
    return this;
}
