#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144be02d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ee90.h"

void sub_144be02d0(struct s_144be02d0_0 *a1, uint8_t a2)
{
    struct s_144be02d0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be02d0_32 *)sub_14528ee90(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x10_32 = (v1->f0x10_32 & 0xfffffffd) + ((uint64_t)(a2 ^ 1) << 1);
        }
    }
    return;
}
