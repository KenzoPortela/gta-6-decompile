#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e499b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1455979f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a6280.h"

struct class_146618af0 *sub_145e499b0(void)
{
    struct class_146618af0 *v1;

    v1 = (struct class_146618af0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146618af0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}
