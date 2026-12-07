#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"

int32_t sub_1451fcd90(struct s_1451fcd90_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else if (a1->f0x5_16 <= a2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)((void *)a1 + (uint64_t)a2 * 12 + 7);
    }
    return v1;
}
