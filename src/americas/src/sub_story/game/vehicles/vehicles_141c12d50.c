#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c12d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_145252210.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_141c12d50(struct s_141c12d50_0 *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1404a7ed0_0 *v2;
    struct s_1452dfd90_0 *v3;

    a1->f0x250_32 = 0xffffffff;
    a1->f0x220_64 = 0;
    v1 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 552);
    if (v1 != NULL) {
        sub_1452522e0(v1, 0x7585d45d);
    }
    a1->f0x240_32 = 0;
    *(uint128_t *)((void *)a1 + 528) = 0;
    v2 = (struct s_1404a7ed0_0 *)a1->f0x230_64;
    if (v2 != NULL) {
        sub_1404a7ed0(v2);
        a1->f0x230_64 = 0;
    }
    a1->f0x244_32 = 0;
    if (a1->f0x238_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v3 = (struct s_1452dfd90_0 *)a1->f0x238_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, (void *)a1 + 568);
        }
        a1->f0x238_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x248_64 = 0xffffffffffffffff;
    a1->f0x254_32 = 0xffffffff;
    a1->f0x200_32 = 0;
    return;
}
