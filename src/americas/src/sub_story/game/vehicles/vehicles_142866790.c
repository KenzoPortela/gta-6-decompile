#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866790.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/task/ai_141fc1630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866700.h"

uint64_t sub_142866790(void)
{
    struct s_142866790_32 *v1;
    struct s_142866790_33 *v2;

    v1 = *(ptr_u *)&g_14a4b9c50;
    if (v1 != NULL) {
        if ((uint8_t)sub_142866700() != 0) {
            v2 = *(ptr_u *)((void *)v1 + ((uint64_t)(v1->f0x2b1_8 == 0) << 3) + 656);
            return sub_140e93e80(v2->f0x88_64, v2->f0x19a_8);
        }
    }
    return 0;
}
