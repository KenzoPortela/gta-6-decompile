#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404c9cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"

int32_t sub_1404c9cf0(uint32_t a1)
{
    struct s_1404c9cf0_32 *v1;

    v1 = (struct s_1404c9cf0_32 *)sub_144eb3750(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1452cbad0(v1->f0x9c_32);
}
