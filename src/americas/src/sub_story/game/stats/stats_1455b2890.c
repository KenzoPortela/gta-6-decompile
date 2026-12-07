#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1455b2890.h"

int8_t sub_1455b2890(uint32_t a1, uint8_t a2)
{
    if (a1 != 1) {
        if (a2 <= 44 && ((uint64_t)0x100000002600 >> ((uint64_t)a2 & 0x3f)) & 1) {
            return 0;
        }
        if (a2 == 123) {
            return 0;
        }
    } else if ((a2 <= 44 && ((uint64_t)0x100000002600 >> ((uint64_t)a2 & 0x3f)) & 1) || a2 == 123 || a2 == 91) {
        return 0;
    }
    return 1;
}
