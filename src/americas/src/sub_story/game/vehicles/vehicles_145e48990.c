#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e48990.h"
#include "americas/src/sub_story/game/task/ai_1420df630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14661c0f0 *sub_145e48990(void)
{
    struct class_14661c0f0 *v1;

    v1 = (struct class_14661c0f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0001;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661c0f0;
    }
    return v1;
}
