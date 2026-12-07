#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140547bc0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/script/script_140aeb560.h"

void sub_140547bc0(struct class_1466d1ac0 *a1)
{
    if (a1 != NULL) {
        sub_140547bd0(a1); return;
    }
    return;
}

uint64_t sub_140547bd0(struct class_1466d1ac0 *a1)
{
    return ((uint64_t)(((struct class_1466d1ac0 *)(a1))->ctor()));
}

void sub_140547be0(struct class_1466d24d0 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_140547bf0(a1, a2); return;
    }
    return;
}

uint64_t sub_140547bf0(struct class_1466d24d0 *a1, void *a2)
{
    return ((uint64_t)(((struct class_1466d24d0 *)(a1))->ctor(a2)));
}

void sub_140547c00(struct class_1466d2390 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_140547c10(a1, a2); return;
    }
    return;
}

uint64_t sub_140547c10(struct class_1466d2390 *a1, void *a2)
{
    return ((uint64_t)(((struct class_1466d2390 *)(a1))->ctor(a2)));
}

struct class_1466d1ac0 *class_1466d1ac0::ctor()
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d1ac0_vtbl *)((void *)&g_1466d1ac0));
    return this;
}

struct class_1466d24d0 *class_1466d24d0::ctor(void *a2)
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d24d0_vtbl *)((void *)&g_1466d24d0));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor(a2);
    return this;
}

struct class_1466d2390 *class_1466d2390::ctor(void *a2)
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d2390_vtbl *)((void *)&g_1466d2390));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 72)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 136)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 200)))->ctor(a2);
    return this;
}
