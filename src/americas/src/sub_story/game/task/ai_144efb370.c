#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int8_t sub_144efb370(uint32_t a1)
{
    struct s_144efb370_32 *v1;
    uint8_t v2;

    v1 = (struct s_144efb370_32 *)sub_144f68b80(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (int32_t)v1->f0xcc84_32 > 0;
    }
    return v2;
}
