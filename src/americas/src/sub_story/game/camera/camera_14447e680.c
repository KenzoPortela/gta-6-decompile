#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14447e680.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/renderer/renderer_14447e450.h"
#include "americas/src/sub_story/game/camera/camera_14447e6e0.h"

void sub_14447e680(uint32_t a1, float a2, uint64_t a3, uint64_t a4)
{
    uint32_t local_3c;
    uint8_t local_38[24];
    uint8_t local_20[32];

    *(ptr_u *)local_38 = &local_3c;
    *(uint64_u *)&local_38[8] = a3;
    *(uint64_u *)&local_38[16] = a4;
    local_3c = as_u32(a2);
    *(ptr_u *)local_20 = local_38;
    *(ptr_u *)&local_20[8] = (void *)sub_14447e6e0;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14447e450(1, a1, local_20);
    return;
}
