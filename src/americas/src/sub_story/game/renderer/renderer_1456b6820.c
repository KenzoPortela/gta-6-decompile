#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b6820.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"

int8_t sub_1456b6820(struct s_1456b6820_0 *a1)
{
    uint32_t v1, v4;
    void *v2;
    uint8_t v3;

    v1 = a1->f0x68_32;
    if ((uint8_t)sub_140006170(v1) != 0) {
        if ((int32_t)(*(uint32_u *)&g_14a943768 - v1) < (int32_t)a1->f0x74_32) {
            return 0;
        }
        a1->f0x68_32 = 0;
    }
    v2 = (void *)a1 + 72;
    v3 = 1;
    if (*(uint32_u *)(a1->f0xa9_8 != 0 ? (uint64_t)v2 : (uint64_t)a1 + 92) == 0) {
        return v3;
    }
    v4 = *(uint32_u *)&g_14a943768;
    a1->f0x6c_32 = v4 + (v4 == 0);
    return v3;
}
