#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451b530.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/network/network_141bc3e70.h"

void sub_14451b530(uint8_t a1, uint8_t a2)
{
    if ((a2 & 1) != 0) {
        *(uint8_t *)&g_146d31b60 = a1;
    }
    if ((a2 & 2) != 0) {
        *(uint8_t *)&g_146d31b61 = a1;
    }
    if ((a2 & 4) != 0) {
        *(uint8_t *)&g_146d31b62 = a1;
    }
    return;
}
