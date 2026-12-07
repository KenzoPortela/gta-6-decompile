#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a810d0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t sub_142a810d0(struct s_142a810d0_0 *a1)
{
    struct s_142a810d0_32 *v1;

    v1 = (struct s_142a810d0_32 *)a1->f0x0_64;
    VCALL(v1, 1)(v1);
    sub_14530d380(v1, a1->f0x8_32, a1->f0xc_8, 0);
    VCALL(v1, 2)(v1);
    return 1;
}
