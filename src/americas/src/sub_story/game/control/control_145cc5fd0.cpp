#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145cc5fd0.h"
#include "americas/src/sub_story/game/camera/camera_1406033b0.h"
#include "americas/src/sub_story/game/control/control_140b6f7e0.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

int32_t class_146263340::vf55()
{
    uint64_t v1, v2;

    v1 = this->vt->vf62(this);
    v2 = sub_1406033b0(((struct s_1400016d0_33 *)(sub_145245810(((struct class_14626b050 *)(this))))), ((void *)(v1)));
    return (uint8_t)v2 == 0 ? ((uint32_t)this->f0xb3_8 >> 1) & 1 : 53;
}
