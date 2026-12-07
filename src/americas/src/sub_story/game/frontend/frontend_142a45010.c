#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45010.h"
#include "americas/src/sub_story/game/peds/peds_1414329a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142a45010_16 *sub_142a45010(void)
{
    struct s_142a45010_16 *v1;

    v1 = (struct s_142a45010_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 4);
    if (v1 != NULL) {
        v1->f0x3c_16 = 0;
    }
    return v1;
}
