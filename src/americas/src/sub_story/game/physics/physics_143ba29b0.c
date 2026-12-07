#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba29b0.h"

uint64_t sub_143ba29b0(void *a1, uint64_t a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    uint128_t v5;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a5;
    v2 = a6;
    v3 = *(ptr_u *)a1;
    local_78 = (uint64_t)a3;
    local_70 = a2;
    local_60 = v2;
    local_68 = v1;
    v4 = VTCALL(v3, 14)(a1, &local_48, &local_58);
    if ((uint8_t)v4 != 0) {
        local_28 = local_58;
        v5 = local_48;
        local_38 = v5;
        VCALL(a1, 13)(a1, a2, &local_38, &local_28);
        v4 = (uint32_t)v4;
    }
    return v4;
}
