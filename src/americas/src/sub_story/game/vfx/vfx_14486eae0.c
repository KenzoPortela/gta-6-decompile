#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14486eae0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"

void sub_14486eae0(void *a1, struct s_14486eae0_1 *a2)
{
    uint128_t v1, v7, v8, v9;
    uint64_t v2, v3, v4, v5;
    void *v6;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)&g_14ab7ef38;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v5;
        v6 = (void *)a2->f0x20_64;
        v7 = *(uint128_t *)(v6 + 64);
        v8 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fffff), 2.3841858e-7f, -1.0f));
        v9 = *(uint128_t *)(v6 + 48);
        v1 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v3, (uint32_t)v5, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0x3480000034800000, 0x3480000034800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), v_shuffle32x4(v8, v8, 0, 0, 0, 0), 0, 4, 1, 5), v_fsub32x4(v7, v9), v_fadd32x4(v7, v9)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    *(uint128_t *)a1 = v1;
    return;
}
