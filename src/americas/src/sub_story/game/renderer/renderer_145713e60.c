#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145713e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d21f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"

int8_t sub_145713e60(struct s_14073f790_0 *a1)
{
    struct s_145713e60_32 *v1;
    uint8_t v2;

    v1 = (struct s_145713e60_32 *)sub_14073f770(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x85_8;
    }
    return v2;
}
