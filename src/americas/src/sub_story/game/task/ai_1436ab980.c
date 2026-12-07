#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436ab980.h"
#include "americas/src/sub_story/game/control/control_1436aba20.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_1451ac320.h"

int32_t class_1464c1f50__vf50(uint64_t a1, void *a2)
{
    uint64_t v1, v2;

    v1 = sub_1436aba20(*(uint64_u *)a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    if ((uint8_t)sub_1451ac320(*(uint32_u *)(*(uint64_u *)a2 + 156)) == 0) {
        return 884;
    }
    v2 = sub_144ef6280(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 136) & 4) != 0 || (*(uint8_t *)(v2 + 276) & 4) != 0) {
            return 41;
        }
    }
    return 1;
}
