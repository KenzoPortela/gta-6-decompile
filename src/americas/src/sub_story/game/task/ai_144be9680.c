#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be9680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int32_t sub_144be9680(struct s_144be9680_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = *(uint16_u *)(sub_144eda820(a1->f0x9c_32) + 84);
    }
    return v1;
}
