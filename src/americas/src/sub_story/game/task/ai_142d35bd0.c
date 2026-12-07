#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d35bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d2300 *sub_142d35bd0(void)
{
    struct class_1465d2300 *v1;

    v1 = (struct class_1465d2300 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->f0xc_64 = 0;
        v1->vt = (void *)&g_1465d2300;
        v1->f0x38_64 = 0;
    }
    return v1;
}
