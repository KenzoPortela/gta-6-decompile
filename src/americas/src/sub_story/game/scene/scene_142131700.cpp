#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142131700.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_141936070.h"
#include "americas/src/sub_story/game/system/system_141936440.h"

void class_14669fb60::vf9(struct class_146696f80 *a2, struct s_142131700_2 *a3)
{
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3)   == 7 && a3->f0x58_8 == 1 && a3->f0x54_32 != 3) {
        sub_141936440(this, a2); return;
    }
    return;
}
