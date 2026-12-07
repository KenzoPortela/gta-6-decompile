#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142bca640.h"

int8_t sub_142bca640(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    return ((a1 ^ a3) | (a2 ^ a4)) == 0;
}
