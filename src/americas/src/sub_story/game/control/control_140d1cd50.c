#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d1cd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_140d1cd50(struct s_140d1cd50_0 *a1, uint32_t a2, void *a3)
{
    struct s_140d1cd50_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_140d1cd50_32 *)sub_144eb3780(a2);
    v2 = sub_144eb3750(a2);
    if (v2 != 0) {
        v3 = sub_140d1c240(a1, a3, v2);
        if ((uint8_t)v3 == 0) {
            if (v1 == NULL) {
                return 1;
            }
            return (int32_t)v1->f0x14_32 > -1;
        }
    }
    v3 = sub_144e238f0(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)v3 != 0 && (v1->f0x18_8 & 1) != 0) {
            return 1;
        }
    }
    return 0;
}
