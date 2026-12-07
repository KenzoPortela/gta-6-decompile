#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ebec0.h"
#include "americas/src/sub_story/game/audio/audio_1442ac870.h"
#include "americas/src/sub_story/game/frontend/frontend_1442acea0.h"
#include "americas/src/sub_story/game/audio/audio_1458207d0.h"

void sub_1459ebec0(uint64_t a1, struct class_1465d13d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d13d0 *)(a2))->ctor(); return;
}

struct class_1465d13d0 *class_1465d13d0::ctor()
{
    ((struct class_1465d10c0 *)((struct class_1465d10c0 *)this))->ctor();
    this->vt = ((struct class_1465d13d0_vtbl *)((void *)&g_1465d13d0));
    this->f0x18_8 = 1;
    return this;
}
