#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d674f0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/script/script_1421c3b60.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e2c0.h"

struct s_141c86590_16 *sub_141d674f0(void *a1, struct s_145c8e2c0_0 *a2, uint32_t a3)
{
    struct s_141c86590_16 *v1;
    uint64_t v2;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_38[32];

    local_60 = (uint64_t)a2;
    *(ptr_u *)local_38 = &local_60;
    *(ptr_u *)&local_38[8] = (void *)sub_1421c3b60;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_38, a3, 0);
    v2 = sub_1412ec210();
    *(v256_u *)local_58 = *(v256_u *)a1;
    sub_145c8e2c0(a2, local_58, v2, v1);
    return v1;
}
