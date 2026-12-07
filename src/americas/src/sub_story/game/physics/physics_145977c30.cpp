#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145977c30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/script/script_141b45c40.h"
#include "americas/src/sub_story/game/system/system_141b6d930.h"
#include "americas/src/sub_story/game/peds/peds_141c88dc0.h"
#include "americas/src/sub_story/game/peds/peds_141c88ef0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_146712de0::vf44(struct s_14023cbc0_0 *a2)
{
    struct class_146712de0 *self = this;
    uint64_t v1, v2, v3, v4, v5, v6;

    ((struct class_1466feb10 *)((struct class_1466feb10 *)self))->vf44(a2);
    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 8);
    v4 = sub_14544ed30((uint32_t)v3, 16);
    v5 = sub_14544ed30((uint32_t)v4, 32);
    v6 = sub_14544ed30((uint32_t)v5, 128);
    self->f0x80_32 = self->f0x80_32 | (uint32_t)v6;
    sub_140a22220(((char *)((void *)self)) + 272, ((struct class_146703960 *)(self)));
    VCALL(&self->f0x110_64, 5)(((char *)((void *)self)) + 272, a2);
    return ((uint64_t)(sub_145977cd0(a2, self)));
}

void *sub_145977cd0(struct s_145977cd0_0 *a1, struct class_146712de0 *a2)
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0xb48_16;
    if (v1 == a1->f0xb4a_16) {
        v2 = (uint64_t)v1 + 16;
        sub_141c88ef0(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 2880)), v2, v1);
        v3 = a1->f0xb48_16;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0xb40_64;
    a1->f0xb48_16 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = a2;
    return v4;
}
