#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14534bd30.h"
#include "americas/src/sub_story/game/renderer/renderer_14037c520.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

uint64_t sub_14534bd30(uint32_t a1)
{
    if ((~a1 & 0xfffffff) == 0) {
        return 0;
    }
    return sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, a1);
}
