#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14010a330.h"

int8_t sub_14010a330(uint64_t a1, uint64_t a2)
{
    return !(((a1 - a2) >> 55) & 1);
}
