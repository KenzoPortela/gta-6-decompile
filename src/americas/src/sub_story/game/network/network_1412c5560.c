#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412c5560.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/scene/scene_140633ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe6f0.h"

int32_t sub_1412c5560(void)
{
    uint32_t v1;
    struct s_1412c5560_32 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_147665d68;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_147665d80;
    v3 = 0;
    do {
        if (v2->f0x3c_32 != 0) goto continue_b4;
        if ((uint8_t)sub_1412c55c0(v2) != 0) {
            return v3;
        }
    continue_b4:
        v3 = v3 + 1;
        v2 = (void *)v2 + 656;
    } while (v1 != v3);
    return 0xffffffff;
}

int8_t sub_1412c55c0(struct s_1412c55c0_0 *a1)
{
    return *(uint32_u *)&g_14a9437ac - (uint64_t)*(uint32_u *)&g_147665d6c > *(uint32_u *)((void *)a1 + (uint64_t)a1->f0x38_32 * 24 + 16);
}
