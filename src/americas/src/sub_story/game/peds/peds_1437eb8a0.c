#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437eb8a0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/scene/scene_140c371e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/frontend/frontend_142a571d0.h"

void sub_1437eb8a0(struct s_14074bad0_0 *a1)
{
    uint32_t v1;
    struct s_142a57bc0_0 *v2;
    uint32_t local_14;

    sub_140c1b710(&local_14, 0x2c9c4e99);
    v1 = local_14;
    if (v1 != 0) {
        if (sub_140c37410(a1, v1) != 0) {
            v2 = (struct s_142a57bc0_0 *)sub_140c83120(a1, v1);
            if (v2 != NULL) {
                sub_142a57bc0(v2); return;
            }
        }
    }
    return;
}
