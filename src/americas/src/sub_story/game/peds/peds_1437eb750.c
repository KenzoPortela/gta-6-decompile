#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437eb750.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_1417f70e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1437ea390.h"

void sub_1437eb750(struct s_14074bad0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1417f70e0_0 *v2;
    uint32_t local_1c;

    if (a3 == 0) {
        return;
    }
    sub_140c1b710(&local_1c, a2);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = (struct s_1417f70e0_0 *)sub_140c83120(a1, v1);
        if (v2 != NULL) {
            sub_1417f70e0(v2, a3);
        }
        sub_1437eb550(a1, v1);
    }
    return;
}
