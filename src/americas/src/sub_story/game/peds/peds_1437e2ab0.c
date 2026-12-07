#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e2ab0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141426b60.h"

void sub_1437e2ab0(struct s_1437e2ab0_0 *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = a1->f0x103_8;
    if ((v1 & 0x20) == 0) {
        a1->f0x124_32 = a2;
        a1->f0x103_8 = v1 | 0x20;
    }
    return;
}
