#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae2e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"

int8_t sub_1417ae2e0(uint64_t a1)
{
    if (((uint8_t)a1 & 2) != 0) {
        return 0;
    }
    return (*(uint8_t *)((((uint8_t)a1 & 1) == 0 ? a1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750) + 108) & 0x1c) != 0;
}
