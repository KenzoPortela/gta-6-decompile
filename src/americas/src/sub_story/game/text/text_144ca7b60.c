#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144ca7b60.h"
#include "americas/src/sub_story/game/peds/peds_1448b8e60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671df68 *sub_144ca7b60(void)
{
    struct class_14671df68 *v1;

    v1 = (struct class_14671df68 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14671df68;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
