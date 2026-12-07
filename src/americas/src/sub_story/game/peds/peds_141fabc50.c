#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fabc50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb8f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t sub_141fabc50(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    struct s_141fabc50_32 *v2;
    struct s_141fabc50_33 *v3;
    uint32_t v4;
    uint32_t local_14;

    local_14 = 3;
    v1 = sub_1405cbb00(a1, 10, &local_14);
    if (a3 == NULL) {
        return local_14;
    }
    if ((uint8_t)v1 != 0) {
        return local_14;
    }
    if ((uint8_t)sub_1450e1330(a3, 7) == 0) {
        if ((uint8_t)sub_1450e1330(a3, 107) == 0) {
            return local_14;
        }
    }
    v2 = (struct s_141fabc50_32 *)sub_144da6540(a2);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return local_14;
    }
    v3 = (struct s_141fabc50_33 *)v2->f0x10c8_64;
    if (v3 == NULL) {
        return local_14;
    }
    if ((uint8_t)sub_14501bbd0(v3->f0xfc0_32, v3->f0x1010_8) == 0) {
        return local_14;
    }
    v4 = v3->f0x12c0_32;
    if (v4 == 2) {
        local_14 = 2;
    } else if (v4 == 1) {
        local_14 = 1;
    } else {
        local_14 = 0;
    }
    return local_14;
}
