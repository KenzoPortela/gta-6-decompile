#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432db930.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465120b8 *sub_1432db930(void)
{
    struct class_1465120b8 *v1;

    v1 = (struct class_1465120b8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465120b8;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
