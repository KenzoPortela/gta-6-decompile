#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14361aef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/task/ai_14361afe0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"

int8_t sub_14361aef0(struct s_14361aef0_0 *a1, void *a2, void *a3)
{
    struct s_14361aef0_32 *v1;
    uint64_t v2, v4;
    uint128_t v3;
    uint8_t v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 13))(a1)   == 0) {
        v1 = (struct s_14361aef0_32 *)a1->f0xb8_64;
        v2 = sub_144d9f7c0(v1->f0x9c_32);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0) {
            local_68 = *(uint128_t *)a3;
        } else {
            sub_144fb81a0(sub_144edcb10(v2), &local_68, 1);
        }
        local_58 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_58, &local_38);
        *(uint128_t *)a2 = v_fmuladd32x4(local_68, u128(0x3fc000003fc00000, 0x3fc000003fc00000), local_38);
        ((void (*)(FD_ANYARGS))sub_140d0ce50)(*(uint32_u *)(a1->f0xb8_64 + 156),   &v3);
        local_48 = *(uint128_t *)a2;
        v4 = sub_14361afe0(a1, &local_48, v3 ^ u128(0x8000000080000000, 0x8000000080000000));
        v5 = (uint8_t)v4 ^ 1;
    } else {
        v5 = 0;
    }
    return v5;
}
