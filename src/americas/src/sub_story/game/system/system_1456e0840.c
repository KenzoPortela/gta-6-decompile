#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456e0840.h"

int8_t sub_1456e0840(uint32_t a1)
{
    return (lshr8(32, (uint8_t)a1 & 0x1f) | (a1 > 6)) & 1;
}
