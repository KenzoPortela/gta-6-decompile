#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401e8410.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t sub_1401e8410(uint32_t a1)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 129) & 0x40) != 0 || (*(uint8_t *)(v1 + 269) & 0x40) != 0) goto L_b6;
    }
    if ((uint8_t)sub_144e2c670(0x5f0f7fcd) == 0) {
        return 0;
    }
L_b6:
    v2 = sub_144e72530(a1);
    v3 = 1;
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    return v3;
}
