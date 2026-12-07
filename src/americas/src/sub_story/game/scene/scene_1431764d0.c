#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1431764d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_143176180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431764d0(uint64_t a1, struct s_1431764d0_1 *a2)
{
    uint64_t v1;

    sub_143176180(a2);
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
