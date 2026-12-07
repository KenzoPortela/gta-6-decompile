#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f71d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417873f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417874e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7970.h"
#include "americas/src/sub_story/game/task/ai_145d22d90.h"

void class_1466e5670::sub_142f71d50()
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    if (((this == NULL) | (uint8_t)sub_1417874e0()) == 0) {
        v1 = *(uint32_u *)&g_147efe954;
        if (v1 == *(uint32_u *)&g_147efe950) {
            v2 = v1 >> 1;
            ((void (*)(FD_ANYARGS))sub_145d22d90)((v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
            v3 = *(uint32_u *)&g_147efe954;
        } else {
            v3 = v1;
        }
        v4 = *(ptr_u *)&g_147efe958;
        *(uint32_u *)&g_147efe954 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = this;
    }
    return;
}
