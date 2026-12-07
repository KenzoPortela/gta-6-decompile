#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d20690.h"
#include "americas/src/sub_story/game/audio/audio_142d1fce0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1fd90.h"
#include "americas/src/sub_story/game/vfx/vfx_142d20640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14636f3a0 *class_146376100::vf1()
{
    struct class_14636f3a0 *v1;

    v1 = (struct class_14636f3a0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14636f3a0 *)(v1))->ctor(this);
    }
    return v1;
}

int8_t class_146376100__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xc50e01dd && a2 != 0xdbb270a9 && a2 != 0x17ebf7b0) {
        v1 = (a2 == 0x1b4761f9) | (a2 == 0x99a7c34c);
    }
    return v1;
}

void *class_146376100__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xdbb270a9;
    return a2;
}

struct class_14636f3a0 *class_14636f3a0::ctor(struct class_146376100 *a2)
{
    ((struct class_14636ef20 *)((struct class_14636ef20 *)this))->ctor(((struct class_1466e5550 *)(a2)));
    this->vt = ((struct class_14636f3a0_vtbl *)((void *)&g_14636f3a0));
    this->f0x10_32 = 0;
    return this;
}
