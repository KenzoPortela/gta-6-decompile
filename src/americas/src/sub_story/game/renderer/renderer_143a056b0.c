#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a056b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a05700.h"

int8_t sub_143a056b0(struct s_1406f2a00_0 *a1, uint64_t a2)
{
    uint8_t local_39;
    uint8_t local_38[16];
    uint8_t local_28[32];

    *(uint64_u *)local_38 = a2;
    local_39 = 0;
    *(ptr_u *)&local_38[8] = &local_39;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_143a05700;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1406f2a00(a1, local_28);
    return local_39;
}
