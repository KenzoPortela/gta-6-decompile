#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7fb10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

int32_t sub_145b7fb10(struct s_145b7fb10_0 *a1)
{
    struct s_145b7fb10_32 *v1;

    if (a1 != NULL) {
        if ((uint8_t)sub_144ef6160(a1) != 0) {
            v1 = (struct s_145b7fb10_32 *)sub_144dd7510(a1->f0x9c_32);
            if (v1 != NULL) {
                return sub_14506c670(v1->f0x20_64, v1->f0x9c_32);
            }
        }
    }
    return 0;
}
