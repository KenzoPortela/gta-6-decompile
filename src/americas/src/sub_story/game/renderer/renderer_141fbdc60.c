#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbdc60.h"
#include "americas/src/sub_story/game/network/network_141930770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146319c70 *sub_141fbdc60(void)
{
    struct class_146319c70 *v1;

    v1 = (struct class_146319c70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146319c70;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
