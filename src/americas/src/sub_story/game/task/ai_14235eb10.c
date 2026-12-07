#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14235eb10.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_140fc77a0.h"
#include "americas/src/sub_story/game/task/ai_14235eb90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14235eb10(void)
{
    uint64_t v1, v2, v3;

    if (*(uint16_u *)&g_14a020662 != 0) {
        v1 = *(uint64_u *)&g_14a020658;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_14a020562 != 0) {
        v2 = *(uint64_u *)&g_14a020558;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_14235eb90(&g_14a020540);
    v3 = *(uint64_u *)&g_14a020548;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_14a020540 = 0;
    *(uint64_u *)&g_14a020548 = 0;
    return;
}
