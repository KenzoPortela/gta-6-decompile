#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1442b3a90.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"
#include "americas/src/sub_story/game/peds/peds_1459e0fc0.h"

void sub_145a2e9c0(uint64_t a1, struct class_1465cfff0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cfff0 *)(a2))->ctor(); return;
}

struct class_1465cfff0 *class_1465cfff0::ctor()
{
    ((struct class_1465cff50 *)((struct class_1465cff50 *)this))->ctor();
    this->vt = ((struct class_1465cfff0_vtbl *)((void *)&g_1465cfff0));
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_8 = 0;
    return this;
}
