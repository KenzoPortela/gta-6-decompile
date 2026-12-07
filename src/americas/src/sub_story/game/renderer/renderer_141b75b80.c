#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b75b80.h"

int8_t sub_141b75b80(uint32_t a1)
{
    return lshr8(199, (uint8_t)a1 & 0x1f) & (a1 < 8);
}
