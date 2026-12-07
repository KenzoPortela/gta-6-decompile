#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413cfc20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c420.h"

int8_t class_1465317b0::vf5(void *a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v14;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v5 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128(insert128((uint128_t)(uint32_t)v2, (uint16_t)v3, 16, 16), (uint16_t)v4, 32, 16) & u128(0x7fff7fff7fff7fff, 0x7fff7fff7fff7fff), u128(0x8080010080800504, 0x8080030280800100))), u128(0x3880010038800100, 0x3880010038800100), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
    v11 = v_fcmp_ole32x4(0, v_fadd32x4(v10, u128(0x358637bd358637bd, 0x358637bd358637bd)));
    if ((~(v_fcmp_ole32x4(v_fadd32x4(v10, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v11) & v_eq32x4(v11, v11)) == 0) {
        v12 = 0;
    } else {
        v13 = rcpps(v10);
        v14 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v14;
        v15 = (uint128_t)as_u32((float)(int32_t)((uint32_t)v14 & 0x7fff) * 3.051851e-5f);
        v12 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v5), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13));
    }
    v16 = *(uint128_u *)(((char *)((void *)this)) + 8);
    v17 = this->f0x10_32;
    v18 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(v17, (uint64_t)v16, 64, 64), v16, 0, 2, 5, 7), v17, 0, 1, 2, 4), v12);
    v19 = (uint32_t)v18;
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)(((char *)(a2)) + 48))));
    return 1;
}
