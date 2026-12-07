#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457df440.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"

uint64_t sub_1457df440(void *a1, struct s_1457df440_1 *a2, void *a3, void *a4)
{
    void *v1;
    uint64_t v2;
    uint128_t local_18;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        if (a2 != NULL) {
            v1 = (void *)a2->f0x18_64;
            if (v1 != NULL) {
                return VCALL(v1, 13)(v1, a3, a4, a4);
            }
        }
        v2 = 0;
    } else {
        local_18 = *(uint128_t *)a3;
        v2 = VCALL(a1, 27)(a1, &local_18, a4);
    }
    return v2;
}
