#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb1050.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_143fb4bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

struct s_145cb1050_16 *sub_145cb1050(struct class_146567010 *a1)
{
    struct s_145cb1050_16 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    void *v5;

    v1 = (struct s_145cb1050_16 *)sub_144f97130(192);
    if (v1 != NULL) {
        v1->f0xa8_64 = 0;
        v1->f0xb0_32 = 0;
        v1->f0xb8_32 = 0;
    }
    v2 = a1->f0xc_32;
    if (v2 != a1->f0x8_32) {
        v3 = v2;
    } else {
        v4 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)((void *)a1 + 8, (v2 > 1 ? v4 : 1) + v2, (uint8_t)v4);
        v3 = a1->f0xc_32;
    }
    v5 = (void *)a1->f0x10_64;
    a1->f0xc_32 = v3 + 1;
    *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    v1->f0x0_64 = (uint64_t)sub_143fb4bd0;
    v1->f0x8_32 = 0;
    v1->f0xc_8 = 0;
    v1->f0x90_64 = (uint64_t)a1;
    v1->f0x98_32 = a1->f0xc_32 - 1;
    v1->f0xc_16 = 261;
    v1->f0xa0_16 = a1->f0x3c_16;
    return v1;
}
