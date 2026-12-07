#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1452685b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_145268610.h"

int32_t sub_1452685b0(uint64_t a1)
{
    if ((uint8_t)a1 != 255) {
        if ((uint8_t)a1 != 254) {
            if ((uint8_t)a1 > 3) {
                return 0;
            }
            return (uint32_t)*(uint8_t *)(g_147134a94 + (uint8_t)a1);
        }
        if (*(uint8_t *)g_147134a94 != 0 || *(uint8_t *)&g_147134a95 != 0 || *(uint8_t *)&g_147134a96 != 0 || *(uint8_t *)&g_147134a97 != 0) {
            return 1;
        }
        return 0;
    }
    a1 = (uint32_t)sub_145268610();
    if ((uint8_t)a1 > 3) {
        return 0;
    }
    return (uint32_t)*(uint8_t *)(g_147134a94 + (uint8_t)a1);
}
