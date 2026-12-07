#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140456630.h"

struct s_140456630_16 *sub_140456630(struct s_140456630_0 *a1, void *a2)
{
    struct s_140456630_16 *v1;
    uint32_t v2;
    float v3;

    v1 = (struct s_140456630_16 *)VCALL(a2, 2)(a2);
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1);
    if (v2 > 6) {
        return v1;
    }
    switch ((uint64_t)v2) {
    case 0:
        *(uint128_t *)&v1->f0x10_32 = v_fmul32x4(*(uint128_t *)&v1->f0x10_32, *(uint128_u *)&a1->f0x20_32);
        break;
    case 1:
        v1->f0x8_f32 = f32_max_x86(f32_max_x86(a1->f0x20_f32, a1->f0x24_f32), a1->f0x28_f32) * v1->f0x8_f32;
        break;
    case 2: case 4: case 5:
        v1->f0x8_f32 = f32_max_x86(a1->f0x20_f32, a1->f0x24_f32) * v1->f0x8_f32;
        v1->f0xc_f32 = v1->f0xc_f32 * a1->f0x28_f32;
        break;
    case 3: case 6:
        v3 = v1->f0xc_f32;
        v1->f0x8_f32 = v1->f0x8_f32 * a1->f0x20_f32;
        v1->f0xc_f32 = v3 * a1->f0x24_f32;
        v1->f0x10_f32 = v1->f0x10_f32 * a1->f0x28_f32;
        break;
    default:
        __unreachable();
    }
    return v1;
}
