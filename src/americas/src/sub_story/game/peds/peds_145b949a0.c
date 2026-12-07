#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b949a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1403dba20.h"
#include "americas/src/sub_story/game/network/network_140d00f80.h"
#include "americas/src/sub_story/game/scene/scene_141da8400.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_145b949a0(struct class_1465b5740 *a1)
{
    sub_140004b40(&g_149a61160);
    a1->f0x40_64 = 0;
    a1->f0x4c_32 = 0;
    sub_141da8400(a1);
    return sub_144d9dab0(&g_149a61160);
}
