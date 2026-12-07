#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144e4ef50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1448b5ec0.h"

void sub_144e4ef50(struct s_144e4ef50_0 *a1, uint64_t a2, struct s_144e4ef50_2 *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = a1->f0x40_64;
    }
    a3->f0x0_64 = v1;
    a3->f0x8_64 = a2;
    return;
}
