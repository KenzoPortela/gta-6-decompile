#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14205e470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140d66390.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_14205e470(struct s_140d66390_2 *a1, struct s_14205e470_1 *a2)
{
    struct s_14167d790_1 *v1;

    v1 = (struct s_14167d790_1 *)sub_144eb3750(a2->f0x9c_32);
    if ((((void *)v1 == a1) | (v1 == NULL)) == 0) {
        if ((uint8_t)sub_14167d790(a1, v1, 1) == 0) {
            return sub_140d66390(a2, 83, a1);
        }
    }
    return 0;
}
