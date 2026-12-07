#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fde40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/frontend/frontend_143238f60.h"

void sub_1428fde40(void *a1, void *a2)
{
    uint32_t v1, v2;
    uint128_t v3;
    uint64_t v4;
    uint8_t local_38[16];

    v1 = *(uint32_u *)&g_1492d7928;
    v2 = *(uint32_u *)&g_1492d7924;
    sub_143238f60(local_38, v2, v1);
    *(uint128_t *)a1 = v_fmuladd32x4(*(uint128_t *)a1, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)a2 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a2, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v3 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(insert128((uint128_t)v2, v1, 32, 32)));
    v4 = *(uint64_u *)local_38;
    *(uint64_u *)a1 = v_fmax_x86_32x4((uint128_t)*(uint64_u *)a1, v_fmul32x4(v3, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v4) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)))));
    *(uint64_u *)a2 = v_fmin_x86_32x4((uint128_t)*(uint64_u *)a2, v_fmul32x4(v3, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_add32x4((uint128_t)*(uint64_u *)&local_38[8], (uint128_t)v4)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)))));
    *(uint128_t *)a1 = v_fmuladd32x4(*(uint128_t *)a1, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)a2 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)a2, u128(0xbf800000bf800000, 0xbf800000bf800000));
    return;
}
