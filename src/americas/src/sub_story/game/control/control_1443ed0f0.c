#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1443ed0f0.h"
#include "americas/src/sub_story/game/control/control_140bba200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14661d8f0 *sub_1443ed0f0(void)
{
    struct class_14661d8f0 *v1;

    v1 = (struct class_14661d8f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661d8f0;
    }
    return v1;
}
