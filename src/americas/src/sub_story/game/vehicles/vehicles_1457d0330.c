#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d0330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/task/ai_1449c7070.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

int32_t sub_1457d0330(struct class_1466a8e70 *a1)
{
    struct s_1457d0330_32 *v1;
    uint32_t v2, v4, v6;
    struct s_1457d0330_33 *v3;
    struct s_144ef6160_0 *v5;

    if ((a1->f0x90e_8 & 0x20) != 0) {
        return 6;
    }
    v1 = (struct s_1457d0330_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 6;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1457d0330_33 *)sub_140649910(v2);
    if (v3 != NULL) {
        v4 = v3->f0x1acc_32;
    } else {
        v5 = (struct s_144ef6160_0 *)sub_144eb3750(v2);
        if (v5 == NULL) {
            v6 = v2;
        } else {
            if ((uint8_t)sub_144ef6160(v5) != 0) {
                return sub_14054a180(sub_1449c8bc0(a1->f0x1f0_32), 1);
            }
            v6 = v1->f0x9c_32;
        }
        if ((uint8_t)sub_14506c670(v1->f0x20_64, v6) != 0) {
            return sub_14054a180(sub_1449c8bc0(a1->f0x1f0_32), 1);
        }
        v4 = 6;
    }
    return v4;
}
