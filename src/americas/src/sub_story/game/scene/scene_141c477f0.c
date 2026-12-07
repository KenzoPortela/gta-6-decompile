#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141c477f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c47850.h"
#include "americas/src/sub_story/game/scene/scene_14231ec30.h"

void *sub_141c477f0(struct s_141c47850_0 *a1, void *a2, void *a3)
{
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[32];

    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = a3;
    local_40 = 0;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_14231ec30;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_141c47850(a1, a2, local_28);
    return (void *)local_40;
}
