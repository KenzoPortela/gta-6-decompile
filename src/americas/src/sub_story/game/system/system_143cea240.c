#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cea240.h"
#include "americas/src/sub_story/game/system/system_143cea280.h"

int8_t sub_143cea240(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1;
    uint128_t local_28;

    v1 = (void *)sub_143cea280(a1, a2, a3);
    if (v1 != NULL) {
        VCALL(v1, 7)(v1, &local_28);
        *(uint128_t *)a4 = local_28;
    }
    return v1 != NULL;
}
