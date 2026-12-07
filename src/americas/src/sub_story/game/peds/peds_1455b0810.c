#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b0810.h"

int8_t sub_1455b0810(uint32_t a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 8) != 0), 1)) {
        return 1;
    }
    return (a1 == 13) | (a1 == 1);
}
