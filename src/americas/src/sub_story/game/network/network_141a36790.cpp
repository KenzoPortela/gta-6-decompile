#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a36790.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"

void *sub_141a36790(void *a1, struct s_141a36790_1 *a2)
{
    void *v1;
    struct class_146728580 *v2;
    struct class_146730420 *v3;
    struct class_1467304a0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_146728580 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_146728580 *)(v2))->ctor_15(a2);
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146730420 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146730420 *)(v3))->ctor(a2);
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_1467304a0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_1467304a0 *)(v4))->ctor(v2);
    }
    return a1;
}

struct class_1467304a0 *class_1467304a0::ctor(struct class_146728580 *a2)
{
    ((struct class_14663e7d0 *)((struct class_14663e7d0 *)this))->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_1467304a0_vtbl *)((void *)&g_1467304a0));
    return this;
}

struct class_146728580 *class_146728580::ctor_15(struct class_14663eae8 *a2)
{
    this->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146730580)));
    this->vt = ((struct class_146728580_vtbl *)((void *)&g_146728580));
    this->f0x90_32 = 13;
    return this;
}

struct class_146730420 *class_146730420::ctor(struct class_14663eae8 *a2)
{
    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146730580)));
    this->vt = ((struct class_146730420_vtbl *)((void *)&g_146730420));
    this->f0x88_8 = this->f0x88_8 | 1;
    this->f0x90_32 = 13;
    return this;
}
