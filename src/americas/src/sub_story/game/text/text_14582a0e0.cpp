#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14582a0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1409384c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/task/ai_14582a140.h"

struct class_1465e27c0 *class_1465e27c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 48);
    }
    return this;
}

void class_1465e27c0::dtor()
{
    this->vt = ((struct class_1465e27c0_vtbl *)((void *)&g_1465e27c0));
    sub_14582a140(((struct class_1465e25e0 *)(this)));
    ((struct class_1465e1ef0 *)((struct class_1465e1ef0 *)this))->ctor_2(); return;
}
