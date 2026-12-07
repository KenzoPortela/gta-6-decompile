#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1434e3d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/script/script_145170650.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

int32_t sub_1434e3d10(struct s_1453932c0_0 *a1)
{
    struct s_1434e3d10_32 *v1;
    struct s_1434babf0_0 *v2;
    uint64_t v3;
    uint64_t local_10;

    local_10 = (uint64_t)a1;
    v1 = (struct s_1434e3d10_32 *)sub_145170650(&local_10);
    if (v1 == NULL || v1->f0x35bdc_8 == 0) {
        v2 = (struct s_1434babf0_0 *)sub_1453932c0(a1);
        if (v2 == NULL) {
            v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        } else {
            v3 = sub_1434babf0(v2);
        }
    } else {
        v3 = 0;
    }
    return v3;
}
