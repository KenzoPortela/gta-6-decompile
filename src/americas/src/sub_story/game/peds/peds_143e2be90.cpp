#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e2be90.h"
#include "americas/src/sub_story/game/peds/peds_143e2be50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465597e0 *class_1465597e0::vf3()
{
    struct class_1465597e0 *v1;

    v1 = (struct class_1465597e0 *)sub_144f97130(192);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465597e0_vtbl *)((void *)&g_1465597e0));
        memcpy(((char *)((void *)v1)) + 8, ((char *)((void *)this)) + 8, 181);
    }
    return v1;
}
