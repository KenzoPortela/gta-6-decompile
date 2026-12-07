#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14501bab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"

int32_t sub_14501bab0(struct s_14014da20_0 *a1, uint8_t a2, uint64_t a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_14501bb20(a1, 0, (a3 & 0xffffffffffffff00) | 1) != 0) {
        return v1;
    }
    if (a2 != 0) {
        v2 = sub_14014da20(a1, 0, (uint8_t)a3, 0);
    } else {
        v2 = sub_14501bb00(a1, 0, (uint8_t)a3);
    }
    if (v2 == 0) {
        v1 = 0;
    }
    return v1;
}
