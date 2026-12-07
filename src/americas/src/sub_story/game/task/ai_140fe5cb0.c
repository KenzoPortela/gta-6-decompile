#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fe5cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_1404a98e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406d9590.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"

int32_t sub_140fe5cb0(struct s_140fe5cb0_0 *a1, void *a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v3;
    uint8_t v4;
    struct s_140fe5cb0_32 *v5;
    uint16_t v6;
    uint32_t local_24;

    v1 = (rbx & 0xffffffffffff0000) | 1;
    *(uint8_t *)a2 = 0;
    if (a1 == NULL) {
        return v1;
    }
    v2 = a1->f0x50_64;
    v3 = sub_1451f9a70(v2);
    if ((uint8_t)v3 == 0) {
        return v1;
    }
    if (((uint32_t)v2 & 0x600) != 0) {
        v4 = 1;
    } else {
        sub_1404a9aa0(a1, &local_24);
        v4 = local_24 != 0;
        v1 = (uint64_t)&local_24;
    }
    *(uint8_t *)a2 = v4;
    v5 = (struct s_140fe5cb0_32 *)sub_144e8f430((void *)a1 + 16, *(uint32_u *)&g_1499a6a74);
    if (v5 != NULL) {
        v6 = v5->f0x10_16;
        if (v6 != 0) {
            return (uint64_t)v6;
        }
        v1 = v6;
    }
    return (v1 & 0xffffffffffff0000) | 1;
}
