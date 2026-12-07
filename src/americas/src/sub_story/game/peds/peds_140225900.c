#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140225900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int8_t sub_140225900(struct s_145305070_0 *a1, uint32_t a2)
{
    struct s_140225900_32 *v1;
    uint8_t v2;

    v1 = (struct s_140225900_32 *)sub_145305070(a1, a2);
    if (v1 == NULL || (v1->f0x30_32 & 0x6000) != 8192) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}
