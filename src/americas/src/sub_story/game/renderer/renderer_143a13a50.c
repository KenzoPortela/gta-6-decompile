#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13a50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141180bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13a90.h"

void sub_143a13a50(struct s_141180bc0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_143a13a90;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141180bc0(a1, local_20, a3);
    return;
}
