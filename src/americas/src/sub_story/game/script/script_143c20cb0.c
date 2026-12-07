#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c20cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"

int8_t sub_143c20cb0(uint32_t a1, uint8_t a2)
{
    struct s_141397680_0 *v1;

    v1 = (struct s_141397680_0 *)sub_1413975d0(a1);
    if (v1 != NULL) {
        sub_142b09260(v1);
        if (a2 != 0) {
            sub_1413975b0(v1);
        }
    }
    return v1 != NULL;
}
