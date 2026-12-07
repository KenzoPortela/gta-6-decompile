#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14469d3e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14144ee20.h"
#include "americas/src/sub_story/game/task/ai_142dddbe0.h"

int8_t sub_14469d3e0(void *a1, uint16_t a2, struct s_14469d3e0_2 *a3)
{
    uint64_t v1, v2, v4, v6;
    void *v3, *v5;

    if (a2 == 0) {
        return 0;
    }
    v1 = (uint32_t)a2 << 5;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if ((*(uint8_t *)(v3 + 24) & 1) == 0 || *(uint64_u *)v3 == 0) goto continue_b7;
        v4 = VCALL(a3, 71)(a3);
        if (*(uint64_u *)v3 != v4) goto continue_b7;
        v5 = v3 + 8;
        if (*(uint32_u *)v5 == 0) goto continue_b7;
        v6 = sub_142de23f0(a3, *(uint64_u *)v5);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    continue_b7:
        v2 = v2 + 32;
    } while (v1 != v2);
    return 0;
}
