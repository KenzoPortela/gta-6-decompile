#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14594ee20.h"
#include "americas/src/sub_story/game/frontend/frontend_143e285d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e28610.h"

void sub_14594ee20(uint64_t a1, struct class_1465598e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465598e0 *)(a2))->ctor(); return;
}

struct class_1465598e0 *class_1465598e0::ctor()
{
    this->vt = ((struct class_1465598e0_vtbl *)((void *)&g_1465598e0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
