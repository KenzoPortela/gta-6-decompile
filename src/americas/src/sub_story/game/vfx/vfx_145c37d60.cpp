#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c37d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_1404ab570.h"
#include "americas/src/sub_story/game/system/system_141e205b0.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/system/system_141e20a70.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145c37d60(void)
{
    struct class_14655cec0 *v1;

    v1 = (struct class_14655cec0 *)sub_144f97130(4240);
    ((struct class_14655cec0 *)(v1))->ctor();
    *(ptr_u *)&g_14a02dfb8 = v1;
    ((struct class_14655cec0 *)(v1))->sub_141f128f0();
    sub_145c37da0(((struct s_145c37da0_0 *)(*(uint64_u *)&g_149feefc8))); return;
}

void sub_145c37da0(struct s_145c37da0_0 *a1)
{
    struct class_14647b4a0 *v1;

    v1 = (struct class_14647b4a0 *)a1->f0x150_64;
    if (v1 == NULL) {
        v1 = (struct class_14647b4a0 *)sub_144f97130(1576);
        if (v1 != NULL) {
            ((struct class_14647b4a0 *)(v1))->ctor(((char *)((void *)a1)) + 288, ((char *)((void *)a1)) + 320);
        }
        a1->f0x150_64 = (uint64_t)v1;
    }
    sub_141e20720(((struct s_140141730_0 *)(v1))); return;
}
