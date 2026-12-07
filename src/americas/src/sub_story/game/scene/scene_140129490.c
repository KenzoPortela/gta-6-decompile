#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140129490.h"

int32_t sub_140129490(uint32_t a1, uint32_t a2, uint8_t a3)
{
    return (((uint8_t)(a3 - 15) > 249 ? a2 : (a1 <= a2 ? a2 : a1)) + 63) >> 6;
}
