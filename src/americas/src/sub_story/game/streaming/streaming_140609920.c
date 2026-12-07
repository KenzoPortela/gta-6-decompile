#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140609920.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"

void sub_140609920(struct s_140609920_0 *a1, struct s_140609920_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    if ((uint8_t)sub_1447acc60(a1, a2->f0x8_64, a2->f0x28_64, a3, a4) != 0) {
        *(uint128_t *)(a2->f0x0_64 + ((uint64_t)a1->f0x8_16 << 2)) = *(uint128_t *)v1;
    }
    return;
}
