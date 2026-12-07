#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175b290.h"
#include "americas/src/sub_story/game/physics/physics_140051b60.h"

struct s_14175b290_16 *sub_14175b290(uint32_t a1)
{
    struct s_14175b290_16 *v1;
    uint32_t v2;

    v1 = (struct s_14175b290_16 *)sub_140051b60(a1);
    if (v1 != NULL) {
        v2 = v1->f0x4fc_32;
        if (v2 != 0) {
            v1->f0x4fc_32 = v2 - 1;
        }
    }
    return v1;
}
