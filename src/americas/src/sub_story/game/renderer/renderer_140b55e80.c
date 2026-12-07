#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b55e80.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400f0100.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"

uint64_t sub_140b55e80(struct s_140b55e80_0 *a1, struct s_140b55eb0_1 *a2, void *a3, uint64_t a4)
{
    return sub_140b55eb0(a1->f0x8_64, a2, a1->f0x0_32, a3, a4);
}

uint64_t sub_140b55eb0(struct s_1400f0100_0 *a1, struct s_140b55eb0_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (void *)a5;
    v2 = ((float (*)(FD_ANYARGS))sub_144f7c510)(a1, a2, a3,   &v3);
    if (as_f32((uint32_t)v2) >= 0.0f) {
        *(uint32_u *)a4 = v2;
        v4 = a2->f0x14_32;
    } else {
        *(uint32_u *)a4 = 0;
        v4 = 0;
    }
    *(uint32_u *)v1 = v4;
    return v3;
}
