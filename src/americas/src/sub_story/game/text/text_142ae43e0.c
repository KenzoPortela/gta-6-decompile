#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142ae43e0.h"
#include "americas/src/sub_story/game/script/script_1416aa260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632cbd0 *sub_142ae43e0(void)
{
    struct class_14632cbd0 *v1;

    v1 = (struct class_14632cbd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632cbd0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
