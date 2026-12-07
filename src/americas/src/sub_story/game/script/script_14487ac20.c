#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487ac20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/physics/physics_145f2c180.h"
#include "americas/src/sub_story/game/physics/physics_145f2c240.h"

void sub_14487ac20(void *a1)
{
    uint32_t v1;
    struct s_141397680_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141397680_0 *)sub_1413975d0(v1);
    if (v2 != NULL) {
        v3 = sub_145f2c180(v1);
        if ((uint32_t)v3 != -1) {
            sub_145f2c240((uint32_t)v3);
        }
        sub_1413975b0(v2); return;
    }
    return;
}
