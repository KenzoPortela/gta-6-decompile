#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bf3a0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14204e670.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cee50.h"

void sub_1422bf3a0(struct s_1422bdf20_0 *a1)
{
    uint64_t v1, v3;
    struct s_1457cee50_0 *v2;
    struct s_142a28430_0 *v4;

    v1 = sub_1422be0e0(a1);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            sub_1457cee50(v2, 0, 0); return;
        }
    }
    v3 = sub_1422bdf20(a1);
    if (v3 != 0) {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            sub_142a28430(v4, 0, 0); return;
        }
    }
    return;
}
