#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d0ae20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"

int8_t sub_143d0ae20(struct s_140830a10_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140830a10(a1);
    v2 = (v1 == (uint64_t)a1) | (v1 == 0);
    if (v2 == 1) {
        *(uint32_u *)a2 = 2;
    }
    return v2;
}
