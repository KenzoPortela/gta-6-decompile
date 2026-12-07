#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a63ad0.h"
#include "americas/src/sub_story/game/network/network_1416670a0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e293e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29420.h"

void sub_145a63ad0(uint64_t a1, struct class_14655bb60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655bb60 *)(a2))->ctor(); return;
}

struct class_14655bb60 *class_14655bb60::ctor()
{
    this->vt = ((struct class_14655bb60_vtbl *)((void *)&g_14655bb60));
    sub_1416674b0(((struct s_1416674b0_0 *)(((char *)((void *)this)) + 8)));
    sub_141667430(((struct s_1400095e0_35 *)(((char *)((void *)this)) + 72)));
    sub_141667420(((char *)((void *)this)) + 112);
    return this;
}
