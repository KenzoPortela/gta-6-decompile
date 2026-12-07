#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546b7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140ae28a0.h"

void sub_14546b7f0(struct s_14546b7f0_0 *a1, float a2)
{
    void *v1, *v2;
    struct s_14546b7f0_32 *v3;
    uint64_t v4;
    float v5;
    uint128_t v6, v7;

    sub_140ae28a0(a1);
    v1 = (void *)a1 + 344;
    v2 = (void *)a1 + 320;
    v3 = (void *)a1 + 8;
    v4 = 0;
    do {
        v5 = v3->f0x0_f32;
        if (1e-6f > f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) goto continue_b2;
        v6 = ~(uint128_t)(uint32_t)-(int32_t)(v5 < a2) & (uint128_t)as_u32(v5 - a2);
        v3->f0x0_32 = v6;
        ((__regs_t (*)(FD_ANYARGS))sub_140592410)(v3->f0xa_8 != 0 ? (uint64_t)v2 : (uint64_t)v1, v6,   &v7);
        if (v3->f0xa_8 != 0) {
            v7 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v7)), 0, 32);
        }
        v3->f0x4_32 = v7;
        a1->f0x174_32 = a1->f0x174_32 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
    continue_b2:
        v3 = (void *)v3 + 20;
        v4 = v4 + 1;
    } while (v4 != 16);
    return;
}
