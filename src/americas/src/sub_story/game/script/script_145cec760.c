#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cec760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1457a3e80.h"

struct class_14632c150 *sub_145cec760(void)
{
    struct class_14632c150 *v1;

    v1 = (struct class_14632c150 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632c150;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
