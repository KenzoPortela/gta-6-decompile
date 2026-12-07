#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142723ef0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_142d07610.h"
#include "americas/src/sub_story/game/task/ai_143c551b0.h"
#include "americas/src/sub_story/game/task/ai_143c58a00.h"
#include "americas/src/sub_story/game/streaming/streaming_144d95330.h"

void sub_142723ef0(uint64_t a1, struct s_142723ef0_1 *a2)
{
    int32_t v1;

    v1 = a2->f0x90_32;
    if (__builtin_expect(!!(v1 > 323), 0)) {
        if (__builtin_expect(!!(v1 == 324), 0)) {
            sub_144d95330(a2, &g_1492d8188); return;
        }
        if (__builtin_expect(!!(v1 == 328), 0)) {
            sub_143c58a00(a2); return;
        }
    } else {
        if (__builtin_expect(!!(v1 == 269), 0)) {
            sub_143c58900(a2); return;
        }
        if (v1 == 323) {
            sub_142d07610(a2); return;
        }
    }
    return;
}
