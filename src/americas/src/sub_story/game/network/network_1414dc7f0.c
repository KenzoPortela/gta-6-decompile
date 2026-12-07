#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414dc7f0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414dc8d0.h"

void *sub_1414dc7f0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint32_u *)&g_146dd5298;
    local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_28 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    local_48 = *(uint128_t *)a3;
    local_38 = v2;
    return (void *)sub_1414dc850(a1, &local_38, &local_48, &local_28, &local_18);
}

void *sub_1414dc850(void *a1, struct s_1414dc850_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a3;
    local_48 = *(uint128_t *)v1;
    local_58 = *(uint128_t *)a4;
    local_68 = v2;
    sub_1414dc8d0(&local_38, &local_68, &local_58, &local_48);
    v3 = a2->f0x8_32;
    *(uint128_t *)a1 = v_shuffle32x4(v_fsub32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a4), v_fadd32x4(local_38, *(uint128_u *)a2), 4, 5, 2, 3);
    return v1;
}
