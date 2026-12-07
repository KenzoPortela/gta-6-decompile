#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143546600.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/network/network_141929080.h"

struct class_14641c880 *class_14641c880::ctor(struct s_140007b80_0 *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    ((struct class_14641c4c0 *)((struct class_14641c4c0 *)this))->ctor_2(a2, &local_18);
    this->vt = ((struct class_14641c880_vtbl *)((void *)&g_14641c880));
    sub_143546640(this);
    return this;
}

void sub_143546640(struct class_14641c880 *a1)
{
    a1->f0x310_64 = 0;
    return;
}
