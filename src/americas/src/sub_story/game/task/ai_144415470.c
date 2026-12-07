#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144415470.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e7210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14660c650 *sub_144415470(void)
{
    struct class_14660c650 *v1;

    v1 = (struct class_14660c650 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660c650;
    }
    return v1;
}
