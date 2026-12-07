#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f7bb10.h"
#include "americas/src/sub_story/game/control/control_1406259c0.h"

void sub_141f7bb10(void *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    uint128_t v1, v2;
    uint128_t local_18;

    v1 = v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), a2, 0, 1, 4, 4);
    v2 = v_fcmp_olt32x4(v1, 0);
    local_18 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v1, v_select32x4(v2, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v2, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v1);
    sub_1406259d0(a1, &local_18, a4);
    return;
}
