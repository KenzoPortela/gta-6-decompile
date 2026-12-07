#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ccc00.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"

int32_t sub_14002c7f0(uint32_t a1)
{
    struct s_1407ccf80_0 *v1;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[24];
    uint8_t local_28[32];

    local_44 = a1;
    v1 = *(ptr_u *)&g_14aad3cd0;
    *(ptr_u *)local_40 = (void *)&g_14926ea00;
    *(ptr_u *)&local_40[8] = &local_44;
    local_48 = 0;
    *(ptr_u *)&local_40[16] = &local_48;
    *(ptr_u *)local_28 = local_40;
    *(ptr_u *)&local_28[8] = (void *)sub_143b6bdb0;
    *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1407ccf80(v1, local_28);
    return local_48;
}
