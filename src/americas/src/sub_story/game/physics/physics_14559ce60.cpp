#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559ce60.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/weapons/weapons_14460f770.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3950.h"

int8_t class_146643020::vf4()
{
    struct s_14559ce60_32 *v1;
    struct s_14559ce60_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6, v7;
    struct s_14559ce60_34 *v8;
    float v9;

    v1 = (struct s_14559ce60_32 *)sub_144fd3950();
    v2 = (struct s_14559ce60_33 *)sub_14036b6c0(((void *)(v1->f0xa0_64)));
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    v7 = 0;
    do {
        v8 = ((struct s_14559ce60_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        if (v8 == NULL || v8->f0x40_32 != 4) goto continue_b4;
        v9 = *(float_u *)(*(uint64_u *)(v1->f0x8_64 + 488) + v7) - this->f0x10_f32;
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9)) {
            return v8->f0x3e_16 == 0;
        }
    continue_b4:
        v6 = v6 + 8;
        v7 = v7 + 12;
    } while (v5 != v6);
    return 0;
}
