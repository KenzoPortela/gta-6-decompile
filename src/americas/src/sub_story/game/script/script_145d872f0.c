#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145d872f0.h"
#include "americas/src/sub_story/game/control/control_14199e000.h"
#include "americas/src/sub_story/game/task/ai_143708fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465000d0 *sub_145d872f0(void)
{
    struct class_1465000d0 *v1;

    v1 = (struct class_1465000d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465000d0;
    }
    return v1;
}
