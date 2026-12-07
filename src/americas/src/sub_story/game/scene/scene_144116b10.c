#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144116b10.h"
#include "americas/src/sub_story/game/network/network_1417cba80.h"
#include "americas/src/sub_story/game/renderer/renderer_1420896c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

struct s_1420896c0_0 *sub_144116b10(struct s_144116b10_0 *a1)
{
    struct s_1420896c0_0 *v1;

    v1 = (struct s_1420896c0_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return sub_1420896c0(v1, a1->f0x0_32);
}
