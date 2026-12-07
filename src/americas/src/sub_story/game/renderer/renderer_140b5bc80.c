#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bc80.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_140435d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5be50.h"

int8_t sub_140b5bc80(void)
{
    sub_140b5bc90();
    return 1;
}

void sub_140b5bc90(void)
{
    struct s_140b5bc90_32 *v1;
    uint64_t v2, v15;
    uint32_t v3, v4;
    float v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = (struct s_140b5bc90_32 *)sub_140b5be50();
    v2 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&g_149588660);
    v3 = *(uint32_u *)&g_14a951450;
    v4 = *(uint32_u *)&g_14a02cff8;
    if ((uint8_t)v2 != 0) {
        v5 = *(float_u *)&g_149588a70 * *(float_u *)&g_14abbef54;
        v6 = exp2f(as_f32((uint32_t)((uint128_t)*(uint32_u *)&g_14abbef4c ^ u128(0x8000000080000000, 0x8000000080000000))) / *(float_u *)&g_149588a74);
        v7 = v_fsub32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)v4, 0, 4, 2, 3), (uint128_t)*(uint64_u *)&g_149588ac4);
        v8 = v_select32x4(v_fcmp_ole32x4(0, v7), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v9 = v_fadd32x4(v8, v7);
        v10 = fmodf(v9, 6.2831855f);
        v11 = fmodf(v_shuffle32x4(v9, v9, 1, 1, 3, 3), 6.2831855f);
        v12 = (uint32_t)v6;
        v13 = v_fsub32x4(v_shuffle32x4(v10, v11, 0, 4, 2, 3), v8);
        v14 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v_select32x4(v_fcmp_ole32x4(v13, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v13));
        v15 = v_fmuladd32x4(v_fsub32x4((uint128_t)*(uint64_u *)&g_149588abc, v14), v_shuffle32x4(v12, v12, 0, 0, 0, 0), v14);
        v1->f0x0_64 = v15;
        *(uint64_u *)&g_149588abc = v15;
        v2 = (uint32_t)v2;
    }
    *(uint32_u *)&g_149588ac4 = v3;
    *(uint32_u *)&g_149588ac8 = v4;
    v1->f0x8_8 = v2;
    return;
}
