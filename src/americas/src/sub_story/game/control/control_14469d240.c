#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14469d240.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

struct s_14469d240_16 *sub_14469d240(struct s_14469d240_0 *a1)
{
    struct s_14469d240_16 *v1;

    v1 = (struct s_14469d240_16 *)sub_144eda700(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0x13_8 = v1->f0x13_8 | 2;
    }
    return v1;
}
