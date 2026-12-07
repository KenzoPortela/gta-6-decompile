#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb9620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/network/network_142f39440.h"

int32_t sub_143eb9620(uint32_t a1)
{
    struct s_140a410b0_1 *v1;

    v1 = (struct s_140a410b0_1 *)sub_1413975d0(a1);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return sub_142f39440(v1);
}
