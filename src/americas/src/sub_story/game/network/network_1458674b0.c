#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458674b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_14092e9a0.h"

int32_t sub_1458674b0(uint32_t a1)
{
    return sub_1458674d0(sub_14092ea70(a1));
}

int32_t sub_1458674d0(struct s_1458674d0_0 *a1)
{
    void *v1, *v5;
    uint32_t v2, v3, v7;
    struct s_1458674d0_32 *v4;
    uint128_t v6, v8;
    uint64_t v9, v10, v11;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[20];

    if (a1 == NULL) {
        return 0;
    }
    sub_140019da0(a1->f0x88_32, &local_4c);
    v1 = (void *)a1->f0xb0_64;
    v2 = local_4c;
    v3 = a1->f0x100_32;
    v4 = (struct s_1458674d0_32 *)VCALL(v1, 23)(v1, &local_4c);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        *(uint128_t *)local_48 = 0;
        v5 = (void *)a1->f0xb0_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 5))(v5, local_48)   == 0) {
            return 0;
        }
        v6 = *(uint128_t *)local_48;
        v7 = f32_to_i64_trunc(*(float_u *)&local_48[8]);
        v8 = v_ftosi_rtz32x4(v6);
        *(uint64_u *)local_38 = v8 | (v_ftosi_rtz32x4(v_fsub32x4(v6, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v8, 31));
        *(uint32_u *)&local_38[8] = v7;
        *(uint32_u *)&local_38[12] = v2;
        *(uint32_u *)&local_38[16] = v3;
        v9 = (uint64_t)local_38;
        v10 = 5;
    } else {
        *(uint32_u *)local_38 = v4->f0x9c_32 & 0x1ffff;
        *(uint32_u *)&local_38[4] = v2;
        *(uint32_u *)&local_38[8] = v3;
        v9 = (uint64_t)local_38;
        v10 = 3;
    }
    v11 = sub_1401df760(v9, v10);
    return v11;
}
