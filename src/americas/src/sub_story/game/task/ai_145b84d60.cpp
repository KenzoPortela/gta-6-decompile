#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145b84d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14049bb10.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b84df0.h"

void sub_145b84d60(void)
{
    ((struct class_1466818f0 *)((struct class_1466818f0 *)&g_149e50dc0))->ctor_2();
    *(ptr_u *)&g_149e50dc0 = (void *)&g_146681bb0;
    *(uint128_u *)&g_149e50e00 = 0;
    *(uint64_u *)&g_149e50e10 = 0;
    *(uint32_u *)&g_149e50e10 = 64;
    return;
}

struct class_1466818f0 *class_1466818f0::ctor_2()
{
    this->vt = ((struct class_1466818f0_vtbl *)((void *)&g_1466818f0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->vf1();
    return this;
}
