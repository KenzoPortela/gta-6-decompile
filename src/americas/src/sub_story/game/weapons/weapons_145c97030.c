#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145c97030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1461981c0 *class_146199e10__vf6(uint64_t a1, uint64_t a2, void *a3)
{
    struct class_1461981c0 *v1, *v2;

    v1 = (struct class_1461981c0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461981c0;
        v1->f0x8_8 = 0;
    }
    v2 = *(ptr_u *)a3;
    if (v2 != NULL) {
        v2->vt->vf4(v2, 1);
    }
    *(ptr_u *)a3 = v1;
    return v1;
}
