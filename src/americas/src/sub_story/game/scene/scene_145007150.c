#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145007150.h"
#include "americas/src/sub_story/game/system/system_144e39140.h"

int8_t sub_145007150(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v_fadd32x4(v1, *(uint128_u *)a3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_28 = v_fsub32x4(v1, v2);
    v3 = *(uint128_t *)a1;
    local_48 = *(uint128_t *)(a1 + 16);
    local_38 = v3;
    local_58 = v2;
    sub_144e39d00(&local_18, &local_38, &local_48, &local_58, &local_28);
    return (~local_18 & v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) != 0;
}
