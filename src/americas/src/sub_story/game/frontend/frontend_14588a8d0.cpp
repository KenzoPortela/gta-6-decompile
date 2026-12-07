#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588a8d0.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b95280.h"

struct class_1465bae40 *class_146647c90::vf1()
{
    struct class_1465bae40 *v1;

    v1 = (struct class_1465bae40 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465bae40 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465bae40 *class_1465bae40::ctor(struct class_146647c90 *a2)
{
    ((struct class_1465bf920 *)((struct class_1465bf920 *)this))->ctor(a2);
    this->vt = ((struct class_1465bae40_vtbl *)((void *)&g_1465bae40));
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)this + 112)))->ctor();
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 160)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 188)));
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    this->f0xf0_32 = 0x3f800000;
    return this;
}
