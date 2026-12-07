#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7cbe0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/control/control_140a16500.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145a7cbe0(uint64_t a1, struct class_146648100 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146648100 *)(a2))->ctor(); return;
}

struct class_146648100 *class_146648100::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146648100_vtbl *)((void *)&g_146648100));
    this->f0x10_32 = 600;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x35_64 = 0;
    return this;
}
