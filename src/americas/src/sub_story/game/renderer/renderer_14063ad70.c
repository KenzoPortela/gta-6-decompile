#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14063ad70.h"
#include "americas/src/sub_story/game/streaming/streaming_140313550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14063ad70(uint8_t a1)
{
    if (a1 != 0) {
        sub_140313560();
    }
    sub_14063ad90(); return;
}

void sub_14063ad90(void)
{
    if (*(uint32_u *)&g_1471b9098 == 0) {
        do {
        } while ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1455dd9b0)(*(uint64_u *)&g_1471b90a0, 0, 0)   != 0);
    }
    if (*(uint32_u *)&g_1471b909c == 0) {
        do {
        } while ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1455dd9b0)(*(uint64_u *)&g_1471b90a0, 1, 0)   != 0);
    }
    return;
}
