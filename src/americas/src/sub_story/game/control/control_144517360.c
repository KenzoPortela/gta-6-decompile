#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144517360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140a1fec0.h"
#include "americas/src/sub_story/game/task/ai_142cef3a0.h"
#include "americas/src/sub_story/game/task/ai_143532c70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int8_t sub_144517360(uint8_t a1, struct s_142cef3a0_1 *a2)
{
    struct s_143532c70_0 *v1;
    uint8_t local_59[1];
    uint8_t local_58[64];

    v1 = (struct s_143532c70_0 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        sub_145071840(local_58);
        if ((uint8_t)sub_143532c70(v1, local_58, local_59) != 0) {
            if ((uint8_t)sub_145311e80(local_58) != 0) {
                sub_142cef3a0(local_58, a2);
                return 1;
            }
        }
    }
    return 0;
}
