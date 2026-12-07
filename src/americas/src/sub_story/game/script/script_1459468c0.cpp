#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459468c0.h"
#include "americas/src/sub_story/game/task/ai_14201b930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463ff130 *class_1463ff130::vf6()
{
    struct class_1463ff130 *v1;

    v1 = (struct class_1463ff130 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1463ff130 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463ff130 *class_1463ff130::ctor(struct class_1463ff130 *a2)
{
    this->vt = ((struct class_1463ff130_vtbl *)((void *)&g_1463ff130));
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    return this;
}
