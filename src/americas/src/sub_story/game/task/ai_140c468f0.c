#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c468f0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1454a27d0.h"

void sub_140c468f0(struct s_1451bcb40_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v3;
    uint64_t v2, v4;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = a5;
    if ((v_fcmp_une32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v3 = *(uint128_t *)a3;
        v4 = (uint64_t)local_78;
    } else {
        local_48 = 0;
        local_58 = v1;
        sub_1451bcb40(a1, &local_38, &local_48, &local_58);
        v3 = v_fadd32x4(local_38, *(uint128_u *)a3);
        v4 = (uint64_t)local_68;
    }
    *(uint128_t *)v4 = v3;
    sub_1454a27d0(a1, v4, a4, v2);
    return;
}
