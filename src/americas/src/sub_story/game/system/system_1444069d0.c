#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1444069d0.h"
#include "americas/src/sub_story/game/system/system_141943270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146612b30 *sub_1444069d0(void)
{
    struct class_146612b30 *v1;

    v1 = (struct class_146612b30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146612b30;
    }
    return v1;
}
