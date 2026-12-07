#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a330.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/frontend_140622ef0.h"
#include "americas/src/sub_story/game/audio/updateColors.h"

uint64_t sub_141f6a330(void *a1, struct s_14052fd40_0 *a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;
    uint128_t local_28;

    v1 = sub_14052fcd0(a2, ((struct s_14052fd10_1 *)(((struct class_146209ce0 *)((struct class_146209ce0 *)((uint64_t)a1 - 464)))->vf113())));
    local_28 = *(uint64_u *)(((char *)(a1)) - 192);
    sub_140622ef0(&local_28, &local_30);
    *(uint64_u *)a3 = local_30;
    return v1;
}
