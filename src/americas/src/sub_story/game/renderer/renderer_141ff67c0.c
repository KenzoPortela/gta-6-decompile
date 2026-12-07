#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff67c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec700.h"

int32_t sub_141ff67c0(struct s_141667d80_0 *a1, uint8_t a2, uint32_t a3, struct s_141ff67c0_3 *a4)
{
    struct s_141ff67c0_32 *v1;
    uint128_t v2;
    uint16_t v3, v4;

    v1 = (struct s_141ff67c0_32 *)sub_141667d80(a1);
    if ((((a2 & 1) == 0) & (v1 != NULL)) != 1) {
        return 0;
    }
    if (a3 == 0) {
        if (a4 == NULL) {
            return 0;
        }
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a4->f0x40_64 + 228),   &v2);
        if (0.0f > as_f32((uint32_t)v2)) {
            v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if (!(as_f32((uint32_t)v2) >= 0.1f)) {
            v3 = v1->f0x3c_16;
            if (((uint32_t)v3 & 0x108) == 0) {
                return 0;
            }
            v1 = (struct s_141ff67c0_32 *)(uint64_t)v3;
        }
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    if (a3 == 1 || a3 - 3 <= 1) {
        v4 = v1->f0x3c_16;
        if (((uint8_t)v4 & 8) != 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        return ((uint32_t)v4 >> 8) & 1;
    }
    if (a3 == 5) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | (v1->f0x3d_8 & 1);
    }
    return 0;
}
