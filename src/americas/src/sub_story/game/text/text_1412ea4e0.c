#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1412ea4e0.h"

int8_t sub_1412ea4e0(uint8_t a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 2) != 0), 0)) {
        return (a2 & 8) == 0;
    }
    return a1 & 1;
}
