#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eb730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140dc57f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a01820.h"

int32_t sub_1413eb730(struct s_141a01820_0 *a1, uint32_t a2, uint32_t a3)
{
    return sub_1413eb740(a1, a2, a3);
}

int32_t sub_1413eb740(struct s_141a01820_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2;
    uint32_t local_1c;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        if (a3 == -1) {
            v2 = 0;
            v1 = (rsi & 0xffffffffffffff00) | 1;
        } else {
            sub_140dc57f0(&local_1c, a3);
            v3 = local_1c;
            v1 = ((uint64_t)&local_1c & 0xffffffffffffff00) | (uint8_t)(v3 != 0);
            if (__builtin_expect(!!(v3 == 0), 1)) {
                return v1;
            }
            a2 = (uint32_t)a2;
            v2 = v3;
        }
        sub_141a01820(a1, a2, v2, 1);
    }
    return v1;
}
