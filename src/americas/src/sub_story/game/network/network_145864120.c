#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145864120.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5a870.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

void sub_145864120(struct class_14666e750 *a1, uint32_t a2)
{
    struct s_145864120_32 *v1;
    uint32_t v2;

    v1 = (struct s_145864120_32 *)sub_144dd7510(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)(uint8_t)sub_14506c670(v1->f0x20_64, v1->f0x9c_32) ^ 0xb;
    sub_141b5a870(a1, v2); return;
}
