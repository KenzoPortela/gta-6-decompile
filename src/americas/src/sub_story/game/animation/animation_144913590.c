#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144913590.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

void sub_144913590(void *a1, struct s_144913590_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a3;
    v2 = a2->f0x8_32;
    v3 = v_fsub32x4(*(uint128_t *)a2, v1);
    v4 = v_fcmp_olt32x4(v3, 0);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fadd32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v3, v_select32x4(v4, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v4, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v3), v1), 4, 5, 2, 3);
    return;
}
