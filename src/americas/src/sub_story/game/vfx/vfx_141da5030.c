#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141da5030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"

int8_t sub_141da5030(struct s_14073f790_0 *a1)
{
    struct s_141da5030_32 *v1;
    uint8_t v2;

    v1 = (struct s_141da5030_32 *)sub_14073f770(a1);
    if (v1 != NULL) {
        v2 = v1->f0x78_8;
    } else {
        v2 = 0;
    }
    return v2;
}
