#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142086130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

int8_t sub_142086130(uint32_t a1)
{
    struct s_142086130_32 *v1;
    uint8_t v2;

    v1 = (struct s_142086130_32 *)sub_144e63d10(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x600_8 >> 7;
    }
    return v2;
}
