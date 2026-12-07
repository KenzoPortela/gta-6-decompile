#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145724560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140f620a0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145724440.h"

int32_t sub_145724560(struct s_145724560_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint64_t v3, v4;
    struct s_145724440_0 *v5;

    v1 = a1->f0x144_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (uint64_t)v1 << 5;
    v4 = 0;
    for (;;) {
        v5 = (struct s_145724440_0 *)sub_14152eca0(*(uint32_u *)((void *)a1 + v4 + 344));
        if (v5 != NULL) {
            if ((uint8_t)sub_145724440(v5, a2) == 0) {
                v2 = 0;
                break;
            }
        }
        v4 = v4 + 32;
        if (v3 == v4) break;
    }
    return v2;
}
