#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145869010.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"
#include "americas/src/sub_story/game/system/system_14434dd20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_1458690a0.h"

void *sub_145869010(void *a1, void *a2)
{
    struct class_1465e9320 *v1;

    v1 = (struct class_1465e9320 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1465e7ce0 *)((struct class_1465e7ce0 *)v1))->ctor();
        v1->vt = ((struct class_1465e9320_vtbl *)((void *)&g_1465e9320));
    }
    sub_145869070(a1, ((struct class_1465e7ce0 *)(v1)), 4, a2);
    return a1;
}

void *sub_145869070(void *a1, struct class_1465e7ce0 *a2, uint32_t a3, void *a4)
{
    sub_1458690a0(a1, ((struct class_1465e7c60 *)(a2)), a3);
    *(uint128_t *)(*(uint64_u *)a1 + 16) = *(uint128_t *)(((char *)(a4)) + 16);
    return a1;
}
