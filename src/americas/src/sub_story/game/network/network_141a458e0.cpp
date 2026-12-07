#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a458e0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"

void *sub_141a458e0(void *a1, struct s_141a458e0_1 *a2)
{
    void *v1;
    struct class_146728580 *v2;
    struct class_146731440 *v3;
    struct class_1467314c0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_146728580 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_146728580 *)(v2))->ctor_17(a2);
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146731440 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146731440 *)(v3))->ctor(a2);
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_1467314c0 *)VCALL(v1, 10)(v1, 104, 0);
    if (v4 != NULL) {
        ((struct class_1467314c0 *)(v4))->ctor(v2);
    }
    return a1;
}

struct class_146728580 *class_146728580::ctor_17(struct class_14663eae8 *a2)
{
    this->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146731678)));
    this->vt = ((struct class_146728580_vtbl *)((void *)&g_146728580));
    this->f0x90_32 = 7;
    return this;
}

struct class_1467314c0 *class_1467314c0::ctor(struct class_146728580 *a2)
{
    ((struct class_14663e7d0 *)((struct class_14663e7d0 *)this))->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_1467314c0_vtbl *)((void *)&g_1467314c0));
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x200000001;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x800000004;
    this->f0x60_32 = 16;
    return this;
}

struct class_146731440 *class_146731440::ctor(struct class_14663eae8 *a2)
{
    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146731678)));
    this->vt = ((struct class_146731440_vtbl *)((void *)&g_146731440));
    this->f0x88_8 = this->f0x88_8 | 1;
    this->f0x90_32 = 7;
    return this;
}
