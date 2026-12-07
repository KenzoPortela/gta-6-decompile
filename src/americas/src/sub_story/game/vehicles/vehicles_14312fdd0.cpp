#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312fdd0.h"
#include "americas/src/sub_story/game/stats/stats_1404f3710.h"
#include "americas/src/sub_story/game/task/ai_14312fd00.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

uint64_t class_1463ce400::vf9()
{
    struct s_14312fdd0_33 *v1;

    v1 = ((struct s_1404f3b40_0 *)(*(ptr_u *)(this->f0x18_64 + 72)));
    if (v1 == NULL) {
        return 0;
    }
    return sub_144de7c70(v1->f0xa60_32);
}
