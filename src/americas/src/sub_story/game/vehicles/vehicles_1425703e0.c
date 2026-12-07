#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425703e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_1425703e0(struct class_1466c1a00 *a1)
{
    struct s_1425703e0_32 *v1, *v2;

    if ((int32_t)a1->f0x68_32 < 1) {
        return;
    }
    v1 = (struct s_1425703e0_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_140004b40(&g_14abbf350);
        v2 = (struct s_1425703e0_32 *)a1->f0x20_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, (void *)a1 + 32);
        }
        a1->f0x20_64 = 0;
        sub_144d9dab0(&g_14abbf350);
        v1->f0x18_64 = 0;
        sub_140482540(v1); return;
    }
    return;
}
