#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a85e20.h"
#include "americas/src/sub_story/game/task/ai_141cf64f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1eb0.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"
#include "americas/src/sub_story/game/frontend/frontend_145803650.h"

void sub_145a85e20(uint64_t a1, struct class_146719fc0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146719fc0 *)(a2))->ctor(); return;
}

struct class_146719fc0 *class_146719fc0::ctor()
{
    ((struct class_146641b80 *)((struct class_146641b80 *)this))->ctor();
    this->vt = ((struct class_146719fc0_vtbl *)((void *)&g_146719fc0));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x38_32 = 0;
    this->f0x3c_64 = 0x3f4ccccd3f000000;
    return this;
}
