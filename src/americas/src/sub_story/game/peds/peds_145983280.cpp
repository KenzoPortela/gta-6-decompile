#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145983280.h"
#include "americas/src/sub_story/game/animation/animation_143184110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t sub_145983280(void)
{
    sub_145983290();
    return 1;
}

void sub_145983290(void)
{
    struct class_1463ce7c0 *v1;

    v1 = (struct class_1463ce7c0 *)sub_144f97130(8);
    if (v1 != NULL) {
        ((struct class_1463ce7c0 *)(v1))->ctor();
    }
    *(ptr_u *)&g_148004808 = v1;
    *(ptr_u *)&g_1480048c0 = v1;
    return;
}

struct class_1463ce7c0 *class_1463ce7c0::ctor()
{
    this->vt = ((struct class_1463ce7c0_vtbl *)((void *)&g_1463ce7c0));
    return this;
}
