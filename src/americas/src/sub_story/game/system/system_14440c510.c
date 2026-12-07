#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14440c510.h"
#include "americas/src/sub_story/game/task/ai_1420e5590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146610010 *sub_14440c510(void)
{
    struct class_146610010 *v1;

    v1 = (struct class_146610010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0001;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146610010;
    }
    return v1;
}
