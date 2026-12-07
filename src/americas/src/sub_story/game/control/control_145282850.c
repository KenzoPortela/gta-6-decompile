#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145282850.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"

int32_t sub_145282850(struct s_145282850_0 *a1)
{
    sub_14527df40(a1->f0x18_64, a1->f0x29_8, a1->f0x14_32);
    return atomic_xchg32((uint64_t)&a1->f0x14_32, 0);
}
