#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144119af0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144119af0(struct s_144119af0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0xf38_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        a1->f0xf38_64 = 0;
    }
    return;
}
