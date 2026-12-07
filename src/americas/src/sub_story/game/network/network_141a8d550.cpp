#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a8d550.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void *sub_141a8d550(void *a1, struct s_141a8d550_1 *a2)
{
    void *v1;
    struct class_146727db0 *v2;
    struct class_146727bf0 *v3;
    struct class_146727cd0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_146727db0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_146727db0 *)(v2))->ctor(a2);
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146727bf0 *)VCALL(v1, 10)(v1, 256, 0);
    if (v3 != NULL) {
        ((struct class_146727bf0 *)(v3))->ctor(a2);
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_146727cd0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_146727cd0 *)(v4))->ctor(v2);
    }
    return a1;
}

struct class_146727cd0 *class_146727cd0::ctor(struct class_146727db0 *a2)
{
    ((struct class_14663e7d0 *)((struct class_14663e7d0 *)this))->ctor(a2);
    this->vt = ((struct class_146727cd0_vtbl *)((void *)&g_146727cd0));
    return this;
}

struct class_146727db0 *class_146727db0::ctor(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146727e18)));
    this->vt = ((struct class_146727db0_vtbl *)((void *)&g_146727db0));
    this->f0x90_32 = 6;
    return this;
}

struct class_146727bf0 *class_146727bf0::ctor(struct class_14663eae8 *a2)
{
    void *v1;
    struct class_1467305e0 *v2, *v3;

    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146727e18)));
    this->vt = ((struct class_146727bf0_vtbl *)((void *)&g_146727bf0));
    this->f0xf8_64 = 0;
    this->f0x90_32 = 6;
    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467305e0 *)VCALL(v1, 10)(v1, 32, 0);
    v2->f0x8_32 = 1;
    v2->vt = ((struct class_1467305e0_vtbl *)((void *)&g_1467305e0));
    v2->f0x10_64 = 0;
    v2->f0x18_64 = (uint64_t)this;
    v3 = (struct class_1467305e0 *)this->f0xf8_64;
    if (v3 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v3)));
    }
    this->f0xf8_64 = (uint64_t)v2;
    return this;
}
