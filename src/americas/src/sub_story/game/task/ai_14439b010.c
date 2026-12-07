#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14439b010.h"

int8_t sub_14439b010(uint8_t a1, uint128_t a2, void *a3)
{
    if ((a1 & 4) == 0) {
        a2 = 0;
    } else if (!f32_lessgreater(as_f32((uint32_t)a2), 3.4028235e38f) && !f32_unordered(as_f32((uint32_t)a2), 3.4028235e38f)) {
        return 0;
    }
    *(uint32_u *)a3 = a2;
    return 1;
}
