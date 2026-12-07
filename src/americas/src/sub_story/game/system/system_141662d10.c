#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141662d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c46860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c46980.h"
#include "americas/src/sub_story/game/task/ai_140c46d30.h"
#include "americas/src/sub_story/game/task/ai_140c46e70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

int32_t sub_141662d10(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t v3, v4;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[96];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144dc7960(local_d8);
    v1 = sub_140c46980(*(uint32_u *)a2, *(uint32_u *)a3, local_d8, 0);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    local_48 = *(uint128_t *)a1;
    sub_140c46860(local_d8, &local_f8, &local_48);
    v2 = local_f8;
    if ((v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        sub_140c46e70(local_e8, *(uint32_u *)a2, *(uint32_u *)a3);
        v3 = *(uint32_u *)local_e8;
        if ((uint8_t)sub_140c46980(*(uint32_u *)a3, v3, local_d8, 0) != 0) {
            local_58 = *(uint128_t *)a1;
            sub_140c46860(local_d8, &local_f8, &local_58);
            *(uint32_u *)a2 = *(uint32_u *)a3;
            *(uint32_u *)a3 = v3;
        }
    } else if ((v_fcmp_ugt32x4(v2, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        sub_140c46d30(local_e8, *(uint32_u *)a2, *(uint32_u *)a3);
        v4 = *(uint32_u *)local_e8;
        if ((uint8_t)sub_140c46980(v4, *(uint32_u *)a2, local_d8, 0) != 0) {
            local_68 = *(uint128_t *)a1;
            sub_140c46860(local_d8, &local_f8, &local_68);
            *(uint32_u *)a3 = *(uint32_u *)a2;
            *(uint32_u *)a2 = v4;
        }
    }
    local_78 = local_f8;
    sub_1451bccc0(local_d8, local_e8, &local_78);
    *(uint128_t *)a4 = *(uint128_t *)local_e8;
    return v1;
}
