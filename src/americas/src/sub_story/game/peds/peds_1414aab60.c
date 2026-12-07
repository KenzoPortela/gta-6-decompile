#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414aab60.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t sub_1414aab60(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        v2 = 1;
        if ((*(uint8_t *)(v1 + 112) & 0x20) != 0 || (*(uint8_t *)(v1 + 252) & 0x20) != 0) {
            return v2;
        }
    }
    return 0;
}
