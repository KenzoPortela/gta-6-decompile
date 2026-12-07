#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140639540.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_140639030.h"

uint64_t sub_140639540(struct s_140639540_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_1406393e0(a1->f0x38_64 + 0x220760, &local_28);
    *(uint128_t *)a2 = local_28;
    return v1;
}
