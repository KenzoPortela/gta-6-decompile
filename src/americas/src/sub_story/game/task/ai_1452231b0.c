#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452231b0.h"
#include "americas/src/sub_story/game/scene/scene_1452232e0.h"

int8_t sub_1452231b0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a5;
    local_18 = *(uint128_t *)a6;
    local_28 = *(uint128_t *)v1;
    local_38 = *(uint128_t *)a4;
    local_48 = *(uint128_t *)a3;
    return sub_145223220(a1, a2, &local_48, &local_38, &local_28, &local_18);
}

int8_t sub_145223220(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v4, v5;
    uint64_t v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a6;
    local_28 = *(uint128_t *)a5;
    v2 = *(uint128_t *)a4;
    local_38 = *(uint128_t *)a3;
    local_48 = v2;
    local_58 = v1;
    v3 = sub_1452232e0(a1, a2, &local_38, &local_48, &local_28, &local_58);
    if ((uint8_t)v3 != 0) {
        v4 = *(uint128_t *)a1;
        if (((v_fcmp_ugt32x4(0, v4) | v_fcmp_ugt32x4(v4, u128(0x3f8000003f800000, 0x3f8000003f800000))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v5 = *(uint128_t *)a2;
            if ((v_fcmp_ugt32x4(0, v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return (v_fcmp_ugt32x4(v5, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            }
        }
    }
    return 0;
}
