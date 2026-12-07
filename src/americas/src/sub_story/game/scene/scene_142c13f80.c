#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c13f80.h"

int32_t sub_142c13f80(uint8_t a1)
{
    return a1 > 6 ? 0 : (uint32_t)((uint64_t)0x5040302010000 >> ((a1 << 3) & 0x3f));
}
