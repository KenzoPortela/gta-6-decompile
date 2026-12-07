#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145801690.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9300.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f31f0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void sub_145801690(struct s_145801690_0 *a1, struct class_1461a5950 *a2)
{
    uint8_t local_30[24];

    if ((uint8_t)sub_14530d6f0(a1) != 0) {
        ((struct class_1461ad650 *)((struct class_1461ad650 *)local_30))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2);
        sub_1406c5270(a1);
    }
    return;
}

struct class_1461ad650 *class_1461ad650::ctor(uint32_t a2, struct class_1461a5950 *a3)
{
    ((struct class_1461ad520 *)((struct class_1461ad520 *)this))->ctor_2(a2);
    this->vt = ((struct class_1461ad650_vtbl *)((void *)&g_1461ad650));
    this->f0x10_64 = (uint64_t)a3;
    return this;
}
