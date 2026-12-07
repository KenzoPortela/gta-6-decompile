#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142318720.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/frontend/frontend_141a32780.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void sub_142318720(struct s_142318720_0 *a1, struct s_142318720_1 *a2)
{
    uint64_t v1;
    struct s_142318720_32 *v2;
    uint8_t local_28[24];

    if ((uint8_t)sub_14530d6f0(a1) == 0) {
        return;
    }
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_142318720_32 *)a2->f0x8_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x14_32;
        }
    }
    ((struct class_1461aced0 *)((struct class_1461aced0 *)local_28))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), v1);
    sub_1406c5270(a1);
    return;
}

struct class_1461aced0 *class_1461aced0::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_1461adb50 *)((struct class_1461adb50 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1461aced0_vtbl *)((void *)&g_1461aced0));
    return this;
}
