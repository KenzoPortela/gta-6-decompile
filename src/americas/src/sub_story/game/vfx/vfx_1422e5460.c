#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1422e5460.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e54d0.h"

void sub_1422e5460(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[32];
    uint8_t local_20[32];

    local_44 = a4;
    *(ptr_u *)local_20 = &local_4c;
    *(ptr_u *)&local_20[8] = &local_44;
    local_4c = 0;
    local_48 = a3;
    *(ptr_u *)&local_20[16] = &local_48;
    *(ptr_u *)local_40 = local_20;
    *(ptr_u *)&local_20[24] = a1;
    *(ptr_u *)&local_40[8] = (void *)sub_1422e54d0;
    *(ptr_u *)&local_40[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v1 = *(ptr_u *)a2;
    VTCALL(v1, 3)(a2, local_40, v1, sub_1403a85f0);
    return;
}
