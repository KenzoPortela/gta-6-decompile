#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457f3c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1409384c0.h"
#include "americas/src/sub_story/game/control/control_141a20c50.h"
#include "americas/src/sub_story/game/peds/peds_1457b7420.h"

struct class_1465e3470 *class_1465e3470::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 88);
    }
    return this;
}

void class_1465e3470::dtor()
{
    this->vt = ((struct class_1465e3470_vtbl *)((void *)&g_1465e3470));
    ((struct class_1465e1ef0 *)((struct class_1465e1ef0 *)this))->ctor_2(); return;
}
