#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e536b0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_145e536b0(struct s_145e536b0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4;
    struct s_145e536b0_32 *v3;
    uint128_t local_148;
    uint8_t local_138[21];
    uint8_t local_120[32];
    uint8_t local_f8[85];
    uint8_t local_a0[72];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_f8 = v1;
    *(uint64_u *)&local_f8[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_145e536b0_32 *)sub_14526e340(local_f8);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0xe8_32 & 0x380000) == 0x180000) {
        sub_141134ca0(local_f8);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)a3)) & 7) != 0) {
            local_148 = *(uint128_t *)a3;
            sub_14060d1c0(local_138, &local_148);
            v4 = *(uint64_u *)&local_138[13];
            *(uint128_t *)&local_f8[64] = *(uint128_t *)local_138;
            *(uint64_u *)&local_f8[77] = v4;
            sub_1453c60b0(local_a0, local_120);
            *(uint64_u *)&local_a0[24] = *(uint64_u *)&local_120[24];
        }
        *(uint32_u *)&local_a0[64] = 13;
        *(uint32_u *)&local_a0[68] = (uint8_t)a2 != 0 ? (uint32_t)28 : 39;
        sub_141187220(local_f8, v3->f0x9c_32);
    }
    return;
}
