#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420595a0.h"
#include "americas/src/sub_story/game/system/system_14047ce80.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_141347ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142eb20.h"

int32_t sub_1420595a0(struct class_14650a060 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v5;
    uint64_t v4;
    struct s_1420595a0_32 *v6;

    v1 = a1->f0x88_32;
    if (v1 != 0) {
        if ((uint32_t)sub_140b8fe70(v1, 3) != 1) {
            return 0;
        }
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(*(uint8_t *)&g_148fe3b02 != 1), 1)) {
        return v2;
    }
    v3 = a1->f0x74_32;
    if (v3 == 0) {
        return v2;
    }
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)((void *)a1 + (v4 << 2) + 120);
        if (v5 != -1) {
            v6 = (struct s_1420595a0_32 *)sub_14142ec90(v5);
            if (v6 == NULL || v6->f0x1315_8 != 4) {
                return 0;
            }
        }
        v4 = v4 + 1;
        if (v4 >= v3) {
            return v2;
        }
    }
}
