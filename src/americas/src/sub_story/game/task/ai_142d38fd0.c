#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d38fd0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463734b0 *sub_142d38fd0(void)
{
    struct class_1463734b0 *v1;

    v1 = (struct class_1463734b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0xc_64 = 0;
        v1->vt = (void *)&g_1463734b0;
    }
    return v1;
}
