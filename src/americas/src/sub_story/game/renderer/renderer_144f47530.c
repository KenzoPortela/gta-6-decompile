#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47560.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47600.h"

int8_t sub_144f47530(uint32_t a1)
{
    if ((uint8_t)sub_144f47560(a1) != 0) {
        return 1;
    }
    return sub_144f47600(a1, 1, 0, 0);
}
