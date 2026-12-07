#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439eb890.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

int32_t sub_1439eb890(struct s_1439eb890_0 *a1, struct s_1439eb890_1 *a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x14_32;
    v2 = a2->f0x14_32;
    return v1 <= v2 ? (uint32_t)(v1 < v2) : 0xffffffff;
}
