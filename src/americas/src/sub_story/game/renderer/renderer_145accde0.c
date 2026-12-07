#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145accde0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae6310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145accde0(struct s_145accde0_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    sub_142ae6340(a1);
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 16); return;
}
