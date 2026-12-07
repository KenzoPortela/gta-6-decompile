#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb390.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad9860.h"
#include "americas/src/sub_story/game/renderer/renderer_14578fc40.h"

void sub_1459eb390(uint64_t a1, struct class_146324c40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146324c40 *)(a2))->ctor(); return;
}

struct class_146324c40 *class_146324c40::ctor()
{
    this->vt = ((struct class_146324c40_vtbl *)((void *)&g_146324c40));
    sub_14578fc40(((struct s_140057970_32 *)(((char *)((void *)this)) + 8)));
    return this;
}
