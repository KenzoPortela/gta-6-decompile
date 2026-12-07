#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ec320.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cd220.h"

void sub_1459ec320(uint64_t a1, struct class_14668efe0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668efe0 *)(a2))->ctor(); return;
}

struct class_14668efe0 *class_14668efe0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668efe0_vtbl *)((void *)&g_14668efe0));
    (*(uint8_t *)((char *)(this) + 0x38)) = 0;
    return this;
}
