#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27a80.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14655bba0 *class_14655bba0::vf3()
{
    struct class_14655bba0 *v1;
    void *v2;

    v1 = (struct class_14655bba0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655bba0_vtbl *)((void *)&g_14655bba0));
        v2 = ((char *)((void *)v1)) + 8;
        *(uint128_u *)v2 = 0;
        sub_142f68450(((struct s_1400598b0_0 *)(v2)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 8)));
    }
    return v1;
}
