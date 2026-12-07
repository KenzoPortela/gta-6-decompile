#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144949600.h"
#include "americas/src/sub_story/game/renderer/renderer_144946a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1449476c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1449495c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14669dd20 *class_1466a20b0::vf1()
{
    struct class_14669dd20 *v1;
    uint128_t local_18;

    v1 = (struct class_14669dd20 *)sub_144f97130(32);
    if (v1 != NULL) {
        local_18 = *(uint128_t *)(((char *)((void *)this)) + 16);
        sub_144946a70(((char *)((void *)v1)) + 16, &local_18);
        v1->vt = ((struct class_14669dd20_vtbl *)((void *)&g_14669dd20));
    }
    return v1;
}
