#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e49fc0.h"
#include "americas/src/sub_story/game/task/ai_1420e2070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146616e90 *sub_145e49fc0(void)
{
    struct class_146616e90 *v1;

    v1 = (struct class_146616e90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146616e90;
    }
    return v1;
}
