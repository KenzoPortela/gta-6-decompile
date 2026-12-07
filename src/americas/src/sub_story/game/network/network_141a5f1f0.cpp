#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5f1f0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/network/network_141a2f520.h"

void *sub_141a5f1f0(void *a1, struct s_141a5f1f0_1 *a2)
{
    void *v1;
    struct class_146728190 *v2;
    struct class_146727e80 *v3;
    struct class_146728030 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_146728190 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_146728190 *)(v2))->ctor(a2);
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146727e80 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146727e80 *)(v3))->ctor_5(a2);
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_146728030 *)VCALL(v1, 10)(v1, 120, 0);
    if (v4 != NULL) {
        ((struct class_146728030 *)(v4))->ctor(v2);
    }
    return a1;
}

struct class_146727e80 *class_146727e80::ctor_5(struct class_14663eae8 *a2)
{
    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_1467281f8)));
    this->vt = ((struct class_146727e80_vtbl *)((void *)&g_146727e80));
    this->f0x90_32 = 4;
    return this;
}

struct class_146728190 *class_146728190::ctor(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_1467281f8)));
    this->vt = ((struct class_146728190_vtbl *)((void *)&g_146728190));
    this->f0x90_32 = 4;
    return this;
}

struct class_146728030 *class_146728030::ctor(struct class_146728190 *a2)
{
    ((struct class_14663e7d0 *)((struct class_14663e7d0 *)this))->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_146728030_vtbl *)((void *)&g_146728030));
    this->f0x50_64 = 0xfff8000000000000;
    this->f0x58_64 = 0xfff0000000000000;
    this->f0x60_64 = 0x7ff0000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x10000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x7fefffffffffffff;
    return this;
}
