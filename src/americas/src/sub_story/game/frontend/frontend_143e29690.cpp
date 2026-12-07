#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29690.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146559860 *class_146559860::vf3()
{
    struct class_146559860 *v1;
    v256_t v2, v3;

    v1 = (struct class_146559860 *)sub_144f97130(104);
    if (v1 != NULL) {
        v1->vt = ((struct class_146559860_vtbl *)((void *)&g_146559860));
        v2 = *(v256_u *)(((char *)((void *)this)) + 40);
        v3 = *(v256_u *)(((char *)((void *)this)) + 72);
        *(v256_u *)(((char *)((void *)v1)) + 8) = *(v256_u *)(((char *)((void *)this)) + 8);
        *(v256_u *)(((char *)((void *)v1)) + 40) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 72) = v3;
    }
    return v1;
}
