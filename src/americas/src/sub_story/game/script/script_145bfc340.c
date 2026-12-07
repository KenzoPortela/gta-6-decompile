#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145bfc340.h"
#include "americas/src/sub_story/game/peds/peds_140804940.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/script/script_1409ef0f0.h"
#include "americas/src/sub_story/game/script/script_141df4dc0.h"

void sub_145bfc340(uint8_t a1)
{
    uint64_t v1;
    uint8_t local_10[8];

    if (*(uint8_t *)&g_1475dedc0 != 1) {
        return;
    }
    if (a1 != 1) {
        if (a1 == 2) {
            v1 = *(uint64_u *)&g_146cee300;
            *(uint64_u *)&g_146cee300 = 0xffffffffffffffff;
            *(uint64_u *)&g_146cee308 = v1;
        }
    } else {
        sub_141df4dc0(local_10, 0, 0);
        sub_1409ef0f0(*(uint64_u *)&g_146cee308);
    }
    *(uint8_t *)&g_1475dedc1 = a1;
    return;
}
