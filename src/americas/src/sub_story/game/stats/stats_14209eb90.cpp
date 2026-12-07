#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14209eb90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146559960 *class_146559960::vf3()
{
    struct class_146559960 *v1;
    v256_t v2;

    v1 = (struct class_146559960 *)sub_144f97130(56);
    if (v1 != NULL) {
        v1->vt = ((struct class_146559960_vtbl *)((void *)&g_146559960));
        v2 = *(v256_u *)(((char *)((void *)this)) + 20);
        *(v256_u *)(((char *)((void *)v1)) + 8) = *(v256_u *)(((char *)((void *)this)) + 8);
        *(v256_u *)(((char *)((void *)v1)) + 20) = v2;
    }
    return v1;
}
