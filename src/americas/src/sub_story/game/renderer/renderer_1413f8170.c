#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int8_t sub_1413f8170(struct s_145305070_0 *a1, uint32_t a2)
{
    struct s_1413f8170_32 *v1;
    uint8_t v2;

    v1 = (struct s_1413f8170_32 *)sub_145305070(a1, a2);
    if (v1 == NULL || (int8_t)v1->f0x34_8 >= 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}
