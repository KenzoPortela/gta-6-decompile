#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a2f520.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_1412c76b0.h"

void *sub_141a2f520(void *a1, struct s_141a2f520_1 *a2)
{
    void *v1;
    struct class_146728d00 *v2;
    struct class_146727e80 *v3;
    struct class_146728bc0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_146728d00 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_146728d00 *)(v2))->ctor(a2);
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146727e80 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146727e80 *)(v3))->ctor(a2);
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_146728bc0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_146728bc0 *)(v4))->ctor(v2);
    }
    return a1;
}

struct class_146728bc0 *class_146728bc0::ctor(struct class_146728d00 *a2)
{
    ((struct class_14663e7d0 *)((struct class_14663e7d0 *)this))->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_146728bc0_vtbl *)((void *)&g_146728bc0));
    return this;
}

struct class_146727e80 *class_146727e80::ctor(struct class_14663eae8 *a2)
{
    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146728d68)));
    this->vt = ((struct class_146727e80_vtbl *)((void *)&g_146727e80));
    this->f0x90_32 = 5;
    return this;
}

struct class_146728d00 *class_146728d00::ctor(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146728d68)));
    this->vt = ((struct class_146728d00_vtbl *)((void *)&g_146728d00));
    this->f0x90_32 = 5;
    return this;
}
