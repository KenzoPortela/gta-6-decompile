#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e4db20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144419950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14660a490 *sub_145e4db20(void)
{
    struct class_14660a490 *v1;

    v1 = (struct class_14660a490 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660a490;
    }
    return v1;
}
