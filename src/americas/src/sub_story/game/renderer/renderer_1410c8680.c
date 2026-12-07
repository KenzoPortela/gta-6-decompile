#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c8680.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/network/network_14185a720.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/system/system_1454f4d60.h"

int8_t sub_1410c8680(struct s_1454f4d60_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    uint8_t local_5a;
    uint8_t local_59;
    uint8_t local_58[32];
    uint8_t local_38[48];

    v1 = a6;
    local_59 = a4;
    local_5a = 0;
    *(ptr_u *)local_38 = &local_5a;
    *(uint64_u *)&local_38[8] = a2;
    *(uint64_u *)&local_38[16] = a3;
    *(ptr_u *)&local_38[24] = &local_59;
    *(ptr_u *)&local_38[32] = &a5;
    *(ptr_u *)local_58 = local_38;
    *(uint64_u *)&local_38[40] = v1;
    *(ptr_u *)&local_58[8] = (void *)sub_1422f4450;
    *(ptr_u *)&local_58[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_1410c8700(a1, local_58);
    return local_5a;
}

void sub_1410c8700(struct s_1454f4d60_0 *a1, struct s_1454f4d60_1 *a2)
{
    sub_1454f4d60(a1, a2); return;
}
