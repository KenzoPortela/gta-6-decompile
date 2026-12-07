#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8470.h"
#include "americas/src/sub_story/game/scene/scene_1405767a0.h"

uint64_t sub_1419f8470(uint32_t a1, uint8_t a2)
{
    if (a2 == 0) {
        return 0;
    }
    return sub_1405767a0((uint8_t)(a2 == 1 ? a1 : 0));
}
