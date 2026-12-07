#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145591170.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a00.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7570.h"

uint64_t sub_145591170(struct s_145591170_0 *a1, void *a2, struct s_144da75c0_2 *a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 24);
    if (v1 == (uint64_t)sub_144da75c0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_144da75c0)(a1, a2, a3, 192);
    }
    if (v1 == (uint64_t)sub_144da79f0) {
        return ((int32_t (*)(FD_ANYARGS))sub_144da79f0)(a1, a2, a3, sub_144da79f0);
    }
    return ((fn_t)v1)(a1, a2, a3, sub_144da79f0);
}
