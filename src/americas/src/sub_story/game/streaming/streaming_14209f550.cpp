#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14209f550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465594a0 *class_1465594a0::vf3()
{
    struct class_1465594a0 *v1;

    v1 = (struct class_1465594a0 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465594a0_vtbl *)((void *)&g_1465594a0));
        *(v256_u *)(((char *)((void *)v1)) + 8) = *(v256_u *)(((char *)((void *)this)) + 8);
    }
    return v1;
}
