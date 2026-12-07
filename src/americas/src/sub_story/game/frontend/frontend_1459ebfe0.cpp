#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ebfe0.h"
#include "americas/src/sub_story/game/network/network_141912220.h"
#include "americas/src/sub_story/game/frontend/frontend_14432afe0.h"

void sub_1459ebfe0(uint64_t a1, struct class_1465c51c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c51c0 *)(a2))->ctor(); return;
}

struct class_1465c51c0 *class_1465c51c0::ctor()
{
    ((struct class_14647cdb0 *)((struct class_14647cdb0 *)this))->ctor();
    this->vt = ((struct class_1465c51c0_vtbl *)((void *)&g_1465c51c0));
    this->f0x28_8 = 0;
    return this;
}
