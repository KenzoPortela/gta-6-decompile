#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402c15c0.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/stats/stats_14026abe0.h"
#include "americas/src/sub_story/game/system/system_140324ef0.h"
#include "americas/src/sub_story/game/physics/physics_1409e33a0.h"

struct class_14667f310 *sub_1402c15c0(void *a1, struct class_14667f310 *a2)
{
    if (a2 == NULL) {
        return a2;
    }
    return ((struct class_14667f310 *)(a2))->ctor(a1);
}

struct class_14667f230 *sub_1402c15e0(void *a1, struct class_14667f230 *a2)
{
    if (a2 == NULL) {
        return a2;
    }
    return ((struct class_14667f230 *)(a2))->ctor(a1);
}

struct class_14667f380 *sub_1402c1600(void *a1, struct class_14667f380 *a2)
{
    if (a2 == NULL) {
        return a2;
    }
    return ((struct class_14667f380 *)(a2))->ctor(a1);
}

struct class_14667f310 *class_14667f310::ctor(void *a2)
{
    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor(a2);
    this->vt = ((struct class_14667f310_vtbl *)((void *)&g_14667f310));
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 32);
    return this;
}

struct class_14667f230 *class_14667f230::ctor(void *a2)
{
    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor(a2);
    this->vt = ((struct class_14667f230_vtbl *)((void *)&g_14667f230));
    return this;
}

struct class_14667f380 *class_14667f380::ctor(void *a2)
{
    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor(a2);
    this->vt = ((struct class_14667f380_vtbl *)((void *)&g_14667f380));
    sub_140324ef0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 32);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 48);
    return this;
}
