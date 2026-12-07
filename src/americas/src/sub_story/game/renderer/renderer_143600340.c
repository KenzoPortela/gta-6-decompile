#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143600340.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aeb0.h"

int32_t sub_143600340(uint32_t a1)
{
    struct s_143600340_32 *v1;
    uint32_t v2;

    v1 = (struct s_143600340_32 *)sub_144f3aeb0(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = v1->f0x74_32;
    }
    return v2;
}
