#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416bf0d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040d870.h"
#include "americas/src/sub_story/game/script/script_14106fa20.h"
#include "americas/src/sub_story/game/physics/physics_1416bf110.h"

int32_t sub_1416bf0d0(struct s_1416bf0d0_0 *a1, void *a2)
{
    uint64_t local_10;

    local_10 = (uint64_t)a2;
    sub_1416bf110((void *)a1 + 0xe160, &local_10);
    a1->f0xe154_8 = 0;
    return sub_14106ffb0(a1);
}
