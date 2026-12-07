#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29420.h"
#include "americas/src/sub_story/game/frontend/frontend_143e293e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14655bb60 *class_14655bb60::vf3()
{
    struct class_14655bb60 *v1;
    v256_t v2, v3, v4;

    v1 = (struct class_14655bb60 *)sub_144f97130(128);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655bb60_vtbl *)((void *)&g_14655bb60));
        v2 = *(v256_u *)(((char *)((void *)this)) + 8);
        v3 = *(v256_u *)(((char *)((void *)this)) + 40);
        v4 = *(v256_u *)(((char *)((void *)this)) + 96);
        *(v256_u *)(((char *)((void *)v1)) + 72) = *(v256_u *)(((char *)((void *)this)) + 72);
        *(v256_u *)(((char *)((void *)v1)) + 8) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 40) = v3;
        *(v256_u *)(((char *)((void *)v1)) + 96) = v4;
    }
    return v1;
}
