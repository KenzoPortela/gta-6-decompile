#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b866e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

int8_t sub_142b866e0(struct s_142b866e0_0 *a1, struct s_142b866e0_1 *a2)
{
    uint64_t v1, v2;

    v1 = sub_144de7c70(a2->f0x90_32);
    if (v1 == a1->f0x0_64) {
        v2 = *(uint64_u *)a1->f0x8_64;
        if (v2 != 0) {
            if (sub_1410cdb50(a2->f0xa0_32) != v2) {
                return 1;
            }
        }
        sub_141763980(a2, 0);
    }
    return 1;
}
