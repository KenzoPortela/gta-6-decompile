#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145da8900.h"
#include "americas/src/sub_story/game/peds/peds_143b9c460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146534410 *sub_145da8900(void)
{
    struct class_146534410 *v1;

    v1 = (struct class_146534410 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146534410;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
