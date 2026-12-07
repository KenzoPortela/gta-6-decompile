#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffbd00.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"

int8_t sub_141ffbd00(struct s_141ffbd00_0 *a1, struct s_141ffbd00_1 *a2)
{
    uint64_t v1, v2;

    v1 = sub_1452b6800(a1->f0x30_32);
    if (a2 == NULL || (a2->f0x154_8 & 1) == 0) {
        v2 = 0;
    } else {
        v2 = a2->f0x48_64;
    }
    return v2 == v1;
}
