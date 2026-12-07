#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866700.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/task/ai_141fc1630.h"

int8_t sub_142866700(void)
{
    struct s_142866700_32 *v1;
    struct s_142866700_33 *v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_14a4b9c50;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)((void *)v1 + ((uint64_t)(v1->f0x2b1_8 == 0) << 3) + 656);
    if (v2 != NULL && v2->f0x8_32 == 6) {
        if (sub_140e93e80(v2->f0x88_64, v2->f0x19a_8) != 0) {
            if (*(uint64_u *)(sub_140e93e80(v2->f0x88_64, v2->f0x19a_8) + 40) != 0) {
                v3 = v2->f0x194_16;
                return *(uint32_u *)((void *)v1 + ((uint64_t)(v1->f0x2b1_8 != 0) << 2) + 680) == v3;
            }
        }
    }
    return 0;
}
