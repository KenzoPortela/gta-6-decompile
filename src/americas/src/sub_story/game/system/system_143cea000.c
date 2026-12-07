#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cea000.h"
#include "americas/src/sub_story/game/system/system_143ce9ec0.h"

int8_t sub_143cea000(uint32_t a1, uint32_t a2, void *a3)
{
    void *v1;
    uint128_t local_28;

    v1 = (void *)sub_143ce9ec0(a1, a2);
    if (v1 != NULL) {
        VCALL(v1, 10)(v1, &local_28);
        *(uint128_u *)a3 = local_28;
    }
    return v1 != NULL;
}
