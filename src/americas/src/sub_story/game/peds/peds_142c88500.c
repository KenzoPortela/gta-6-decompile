#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c88500.h"
#include "americas/src/sub_story/game/scene/scene_141da6340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459bc300.h"
#include "americas/src/sub_story/game/peds/peds_145b93570.h"
#include "americas/src/sub_story/game/vfx/vfx_145c36050.h"

void sub_142c88500(void)
{
    struct s_142c88500_32 *v1;

    sub_1459bc300(*(uint64_u *)&g_149aa4188);
    v1 = *(ptr_u *)&g_149aa4188;
    if (v1 != NULL) {
        sub_145b93570(v1->f0x120_64, v1->f0x12a_16);
        sub_145c36050(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    *(uint64_u *)&g_149aa4188 = 0;
    return;
}
