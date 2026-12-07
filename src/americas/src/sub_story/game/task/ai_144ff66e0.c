#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ff66e0.h"

int8_t sub_144ff66e0(uint8_t a1, uint8_t a2)
{
    if (__builtin_expect(!!((a1 & 1) != 0), 1)) {
        return 1;
    }
    return a2 & 1;
}
