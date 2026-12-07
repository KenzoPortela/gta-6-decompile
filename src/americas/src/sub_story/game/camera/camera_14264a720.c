#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14264a720.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"

void sub_14264a720(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    local_38 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a5;
    local_28 = v2;
    local_48 = v3;
    local_58 = v1;
    sub_1405c12f0(&local_68, &local_28, &local_38, &local_48, &local_58);
    v4 = local_68;
    if ((v_fcmp_ugt32x4(u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v4) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v5 = local_68;
    } else {
        v6 = rsqrtps(v4);
        v5 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v4);
    }
    *(uint128_t *)a1 = v5;
    return;
}
