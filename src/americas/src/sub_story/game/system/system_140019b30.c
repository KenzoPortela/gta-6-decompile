#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140019b30.h"

uint64_t sub_140019b30(void)
{
    uint64_t v1;

    v1 = GetCurrentThreadId();
    return OpenThread(0x1fffff, 0, (uint32_t)v1);
}
