#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f8520.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/network/network_1422f84d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b0b60 *sub_1422f8520(void)
{
    struct class_1461b0b60 *v1;

    v1 = (struct class_1461b0b60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->vt = (void *)&g_1461b0b60;
        v1->f0x18_8 = 0;
    }
    return v1;
}
