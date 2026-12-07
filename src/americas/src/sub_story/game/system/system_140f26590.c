#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f26590.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"

void sub_140f26590(struct s_140f26590_0 *a1, struct s_140f26590_1 *a2, struct s_140f26590_2 *a3)
{
    uint128_t v1, v3;
    uint8_t v2;
    float v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_8;
    local_38 = a3->f0x0_32;
    local_28 = v1;
    sub_140f26610(a1, &local_28, v2, &local_38);
    v3 = a2->f0x8_64;
    a1->f0x8_64 = v_fmuladd32x4(v_fsub32x4((uint128_t)a3->f0x8_64, v3), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v3);
    v4 = a2->f0x10_f32;
    a1->f0x10_f32 = f32_fma(a3->f0x10_f32 - v4, 0.1f, v4);
    return;
}

void sub_140f26610(struct s_140f26610_0 *a1, void *a2, uint8_t a3, void *a4)
{
    uint32_t v1, v2;
    uint128_t v3, v4;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a4;
    v3 = v_fmul32x4(v_shuffle32x4(v_sitof32x4(v_sext8to32x4(v1)), v_sitof32x4(v_zext8to32x4(v1)), 4, 5, 2, 3), u128(0x3c0102043c010204, 0x3b8080813b808081));
    v4 = pshufb(v_ftosi_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbc010204bc010204, 0xbb808081bb808081), v_shuffle32x4(v_sitof32x4(v_sext8to32x4(v2)), v_sitof32x4(v_zext8to32x4(v2)), 4, 5, 2, 3), v3), u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), v3), u128(0x42fe000042fe0000, 0x437f0000437f0000))), 0xc080400);
    a1->f0x0_32 = v_shuffle16x8(v4, v4, 8, 1, 2, 3, 4, 5, 6, 7);
    a1->f0x4_8 = a3;
    return;
}
