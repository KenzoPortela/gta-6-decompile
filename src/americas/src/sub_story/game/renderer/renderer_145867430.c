#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145867430.h"
#include "americas/src/sub_story/game/renderer/renderer_140661230.h"
#include "americas/src/sub_story/game/task/ai_14092e9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b602e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"

int8_t sub_145867430(uint32_t a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2, v4;
    void *v3;
    uint8_t v5;

    v1 = sub_140661230();
    if (v1 == 0) {
        return 0;
    }
    if (sub_14092ea70(a1) == 0) {
        return 0;
    }
    if (a2 != 0) {
        v2 = sub_141b602e0(a1, v1 + 32, a4);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    if (a3 != 0) {
        v3 = (void *)(v1 + 816);
        v4 = sub_142823860(a1, v3);
        v5 = 1;
        if ((uint8_t)v4 != 0) {
            return v5;
        }
    }
    return 0;
}
