#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa19c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_144aa19c0(struct s_144aa19c0_0 *a1, uint32_t a2, uint32_t a3, int32_t a4)
{
    uint64_t v1, v2;
    struct s_144aa19c0_32 *v3;
    struct s_144aa19c0_33 *v4;
    int32_t v5, v6;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa19c0_32 *)sub_140d35050(local_28);
    if (v3 != NULL) {
        v4 = (struct s_144aa19c0_33 *)sub_144f56f90(v3->f0x28_64);
        if (v4 != NULL) {
            if ((a3 | a2 | a4) <= 255) {
                v5 = f32_to_i32_trunc((float)a4 + 0.5f);
                v6 = v5 < 255 ? v5 : 255;
                v4->f0x154_64 = v_fmul32x4(v_sitof32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fadd32x4(v_sitof32x4(insert128((uint128_t)a2, a3, 32, 32)), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                v4->f0x15c_f32 = (float)(int32_t)((uint32_t)(~(v6 >> 31) & v6) & 0xff) * 0.003921569f;
                ((int8_t (*)(FD_ANYARGS))sub_1450b6bd0)(v4, (uint8_t)v6); return;
            }
        }
    }
    return;
}
