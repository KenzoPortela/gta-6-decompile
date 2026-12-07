#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b44480.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140355b80.h"
#include "americas/src/sub_story/game/script/script_141b44800.h"
#include "americas/src/sub_story/game/script/script_141b44830.h"

struct class_1465c2530 *class_1465c2530::ctor(uint32_t a2, void *a3)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 72;
    this->vt = ((struct class_1465c2530_vtbl *)((void *)&g_1465c2530));
    ((struct class_1465bb8e0 *)((struct class_1465bb8e0 *)this))->ctor(a2, v1);
    this->vt = ((struct class_1465c2530_vtbl *)((void *)&g_1465c2530));
    ((struct class_1465c25b0 *)((struct class_1465c25b0 *)v1))->ctor(((uint64_t)(a3)));
    return this;
}

struct class_1465c25b0 *class_1465c25b0::ctor(uint64_t a2)
{
    ((struct class_1465bd630 *)((struct class_1465bd630 *)this))->ctor(((uint64_t)(&g_1466e1880)), a2);
    this->vt = ((struct class_1465c25b0_vtbl *)((void *)&g_1465c25b0));
    return this;
}
