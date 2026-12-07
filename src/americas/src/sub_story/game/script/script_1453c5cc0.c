#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453c5cc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140792340.h"
#include "americas/src/sub_story/game/scene/scene_143981e50.h"

void sub_1453c5cc0(struct s_1453c5cc0_0 *a1)
{
    struct s_140792340_0 *v1;

    a1->f0x214_64 = a1->f0x214_64 & *(uint64_u *)&g_149097028;
    a1->f0x21c_32 = a1->f0x21c_32 & *(uint32_u *)&g_149097030;
    a1->f0x660_8 = 1;
    v1 = (struct s_140792340_0 *)a1->f0x7d0_64;
    if (v1 != NULL) {
        sub_140792340(v1); return;
    }
    return;
}
