#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143a270b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145bd6320.h"

void sub_143a270b0(struct s_143a270b0_0 *a1)
{
    uint64_t v1, v2;

    sub_145bd6320(a1);
    if (a1->f0x132_16 != 0) {
        v1 = a1->f0x128_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x11a_16 != 0) {
        v2 = a1->f0x110_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
