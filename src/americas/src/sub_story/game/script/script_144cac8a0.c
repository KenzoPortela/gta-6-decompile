#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cac8a0.h"
#include "americas/src/sub_story/game/peds/peds_14024fa60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671d7a0 *sub_144cac8a0(void)
{
    struct class_14671d7a0 *v1;

    v1 = (struct class_14671d7a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->vt = (void *)&g_14671d7a0;
    }
    return v1;
}
