#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e70be0.h"
#include "americas/src/sub_story/game/physics/physics_1413b79e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5cb70.h"
#include "americas/src/sub_story/game/text/text_1447a5670.h"

uint64_t sub_145e70be0(struct s_141b5cb70_0 *a1)
{
    uint64_t v1;
    uint64_t local_10;

    sub_141b5cb70(a1, &local_10, 0xfa4f2d2e, 0, 0, 0x3f7d70a4);
    v1 = local_10;
    *(uint64_u *)&g_149e49698 = v1;
    return v1;
}
