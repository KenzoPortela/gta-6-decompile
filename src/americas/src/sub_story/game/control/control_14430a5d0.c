#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14430a5d0.h"
#include "americas/src/sub_story/game/system/system_1417405b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d4440 *sub_14430a5d0(void)
{
    struct class_1465d4440 *v1;

    v1 = (struct class_1465d4440 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d4440;
    }
    return v1;
}
