#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437eb830.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/scene/scene_140c371e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"

void sub_1437eb830(struct s_14074bad0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_140c1b770_0 *v2;
    uint32_t local_2c;
    uint8_t local_28[16];

    sub_140c1b710(&local_2c, 0x2c9c4e99);
    v1 = local_2c;
    if (v1 != 0) {
        if (sub_140c37410(a1, v1) != 0) {
            v2 = (struct s_140c1b770_0 *)sub_140c83120(a1, v1);
            if (v2 != NULL) {
                sub_140c1ac80(local_28, a2);
                sub_140c1b770(v2, local_28);
                sub_140c1b950(local_28);
            }
        }
    }
    return;
}
