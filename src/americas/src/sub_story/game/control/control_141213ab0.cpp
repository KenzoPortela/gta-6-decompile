#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141213ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_141015bb0.h"
#include "americas/src/sub_story/game/scene/scene_141015d90.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

void *sub_141213ab0(void *a1)
{
    void *v1;
    uint64_t v2;
    uint64_t local_20;

    sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_149fed2b8)));
    v1 = (void *)local_20;
    if (v1 == NULL) {
        ((struct class_1466987a0 *)((struct class_1466987a0 *)8))->ctor(((struct s_140034e90_1 *)(*(uint64_u *)a1)));
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_1466987a0 *)((struct class_1466987a0 *)((uint64_t)v1 + 8)))->ctor(((struct s_140034e90_1 *)(*(uint64_u *)a1)));
        sub_145171ef0((uint32_t)v2);
    }
    return v1;
}
