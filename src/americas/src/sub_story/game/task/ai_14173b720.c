#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14173b720.h"

int8_t sub_14173b720(uint8_t a1, uint32_t a2)
{
    if (__builtin_expect(!!((a1 & 1) != 0), 0)) {
        return a2 == 9;
    }
    return 0;
}
