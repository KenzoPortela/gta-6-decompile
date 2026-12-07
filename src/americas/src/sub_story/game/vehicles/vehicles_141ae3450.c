#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3450.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/renderer/renderer_141706d20.h"
#include "americas/src/sub_story/game/physics/physics_1453f8750.h"

uint64_t sub_141ae3450(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1, v3;
    struct s_1453f8750_0 *v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
    }
    v3 = sub_140299090(v2);
    if ((uint8_t)v3 != 0) {
        local_38 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_48 = *(uint128_t *)a3;
        local_58 = *(uint128_t *)a2;
        v3 = sub_141707f00(v2, a1, &local_58, &local_48, &local_38);
    }
    return v3;
}
