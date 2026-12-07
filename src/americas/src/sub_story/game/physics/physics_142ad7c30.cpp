#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142ad7c30.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e5070.h"
#include "americas/src/sub_story/game/physics/physics_142ad7c00.h"

void class_14632da70::vf1(void *a2)
{
    sub_142ad7c40(((struct s_14008e140_35 *)(*(uint64_u *)a2)), this->f0x8_32); return;
}

void sub_142ad7c40(struct s_142ad7c40_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0xf8_32 != 0), 0)) {
        return;
    }
    a1->f0xf8_32 = a2;
    sub_1425e5070(a2, 0); return;
}
