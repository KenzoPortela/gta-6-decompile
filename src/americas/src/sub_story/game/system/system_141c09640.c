#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c09640.h"
#include "americas/src/sub_story/game/network/network_1440ec4b0.h"

void sub_141c09640(uint8_t a1)
{
    if (*(uint8_t *)&g_14aad5eaa != a1) {
        *(uint8_t *)&g_14aad5eaa = a1;
        if (a1 != 0) {
            sub_1440ec4b0(); return;
        }
    }
    return;
}
