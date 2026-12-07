#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b294a0.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/weapons/weapons_142baf120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_145b222b0.h"

int8_t sub_145b294a0(void)
{
    sub_145b294c0(2);
    return 1;
}

void sub_145b294c0(uint32_t a1)
{
    struct class_14633ce78 *v1;

    if (a1 != 2) {
        return;
    }
    if (*(uint64_u *)&g_14a9582c0 == 0) {
        v1 = (struct class_14633ce78 *)sub_144f97130(48);
        if (v1 != NULL) {
            *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v1 = v256(0, 0, 0, 0);
            ((struct class_14633ce88 *)((struct class_14633ce88 *)v1))->ctor();
            v1->vt = ((struct class_14633ce78_vtbl *)((void *)&g_14633ce78));
            *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
        }
        *(ptr_u *)&g_14a9582c0 = v1;
    }
    return;
}
