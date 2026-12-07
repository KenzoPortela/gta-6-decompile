#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14301fe50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/peds/peds_14301feb0.h"

uint64_t sub_14301fe50(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t local_40[32];
    uint8_t local_20[32];

    v1 = a5;
    *(ptr_u *)local_40 = a1;
    *(uint32_u *)&local_40[8] = a2;
    *(uint64_u *)&local_40[16] = a3;
    *(uint32_u *)&local_40[24] = a4;
    *(ptr_u *)local_20 = local_40;
    *(ptr_u *)&local_20[8] = (void *)sub_14301feb0;
    *(ptr_u *)&local_20[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(uint32_u *)&local_40[28] = v1;
    return sub_1402e5b80(4, local_20);
}
