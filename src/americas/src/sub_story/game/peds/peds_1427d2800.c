#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427d2800.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14150e570_0 *sub_1427d2800(void)
{
    struct s_14150e570_0 *v1;

    v1 = (struct s_14150e570_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(296, 8);
    if (v1 != NULL) {
        sub_14150e570(v1);
    }
    return v1;
}
