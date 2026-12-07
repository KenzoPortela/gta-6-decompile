#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142d1fce0.h"
#include "americas/src/sub_story/game/audio/audio_141d046c0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1fd90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14636f5e0 *class_14636fe20::vf1()
{
    struct class_14636f5e0 *v1;

    v1 = (struct class_14636f5e0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14636f5e0 *)(v1))->ctor(this);
    }
    return v1;
}

int8_t class_14636fe20__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xc50e01dd && a2 != 0x17ebf7b0 && a2 != 0x6ffa18a2) {
        v1 = (a2 == 0x1b4761f9) | (a2 == 0x99a7c34c);
    }
    return v1;
}

void *class_14636fe20__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6ffa18a2;
    return a2;
}

void *sub_142d1fd50(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x17ebf7b0;
    return a2;
}

struct class_14636f5e0 *class_14636f5e0::ctor(struct class_14636fe20 *a2)
{
    ((struct class_14636ef20 *)((struct class_14636ef20 *)this))->ctor(((struct class_1466e5550 *)(a2)));
    this->vt = ((struct class_14636f5e0_vtbl *)((void *)&g_14636f5e0));
    this->f0x10_32 = 0;
    return this;
}
