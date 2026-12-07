#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e0880.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"

int8_t sub_1406e0880(struct s_1406e0880_0 *a1, struct s_1406e0880_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = a2->f0x0_64;
    a1->f0x0_64 = v1;
    a2->f0x0_64 = 0;
    v2 = a2->f0x8_64;
    a1->f0x8_64 = v2;
    a2->f0x8_64 = 0;
    v3 = a2->f0x10_64;
    a1->f0x10_64 = v3;
    a2->f0x10_64 = 0;
    v4 = a2->f0x18_64;
    a1->f0x18_64 = v4;
    a2->f0x18_64 = 0;
    return (v2 | v1 | v3 | v4) != 0;
}
