#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d296c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t sub_145d296c0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        v2 = 1;
        if ((*(uint8_t *)(v1 + 107) & 1) != 0 || (*(uint8_t *)(v1 + 247) & 1) != 0) {
            return v2;
        }
    }
    return 0;
}
