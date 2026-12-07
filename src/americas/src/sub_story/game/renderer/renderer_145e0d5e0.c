#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a38e10.h"
#include "americas/src/sub_story/game/frontend/frontend_1443533b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465eb060 *sub_145e0d5e0(void)
{
    struct class_1465eb060 *v1;

    v1 = (struct class_1465eb060 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465eb060;
    }
    return v1;
}
