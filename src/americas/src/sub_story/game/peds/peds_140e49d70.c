#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e49d70.h"
#include "americas/src/sub_story/game/peds/peds_140e49db0.h"

uint64_t sub_140e49d70(uint32_t a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = (void *)sub_140e49db0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        local_18 = *(uint128_t *)a2;
        v2 = VCALL(v1, 22)(v1, &local_18);
    }
    return v2;
}
