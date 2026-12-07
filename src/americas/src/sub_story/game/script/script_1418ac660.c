#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1418ac660.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142983bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b39d0.h"

void *sub_1418ac660(uint32_t a1)
{
    void *v1;
    uint32_t local_44;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[32];

    local_44 = a1;
    if (a1 == 0) {
        v1 = NULL;
    } else {
        *(ptr_u *)local_38 = &local_44;
        *(ptr_u *)&local_38[8] = &local_40;
        *(ptr_u *)local_28 = local_38;
        local_40 = 0;
        *(ptr_u *)&local_28[8] = (void *)sub_142983bd0;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1455b39d0(local_28);
        v1 = (void *)local_40;
    }
    return v1;
}
