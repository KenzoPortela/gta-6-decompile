#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e5ee0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142010860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01de0.h"

struct s_1432e5ee0_16 *sub_1432e5ee0(uint32_t a1)
{
    struct class_1463e2c50 *v1;
    void *v2;
    struct s_1432e5ee0_16 *v3;

    v1 = (struct class_1463e2c50 *)sub_144f97130(144);
    ((struct class_1463e2c50 *)(v1))->ctor();
    v2 = (void *)(uint64_t)v1->vt;
    v1->f0x8_32 = a1;
    v1->f0x80_16 = 257;
    v1->f0x82_8 = 0;
    v1->f0x10_32 = 0x6ce0a51a;
    v3 = (struct s_1432e5ee0_16 *)((struct class_1463e2c50_vtbl *)v2)->vf4(v1);
    v1->f0x10_32 = 0;
    v3->f0x30_8 = 1;
    return v3;
}
