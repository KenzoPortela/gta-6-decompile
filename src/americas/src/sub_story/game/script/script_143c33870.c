#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c33870.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/peds/peds_142d9e8c0.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"

int32_t sub_143c33870(uint32_t a1, void *a2)
{
    struct s_142d9e8c0_0 *v1;

    v1 = (struct s_142d9e8c0_0 *)sub_1450af630(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142d9e8c0(v1, a2);
}
