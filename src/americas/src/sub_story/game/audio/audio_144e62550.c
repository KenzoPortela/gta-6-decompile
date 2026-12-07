#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e62550.h"
#include "americas/src/sub_story/game/system/system_140014650.h"

struct s_144e62550_16 *sub_144e62550(struct s_144e62550_0 *a1, float a2, uint8_t a3)
{
    struct s_144e62550_16 *v1;
    float v2, v3;

    v1 = (struct s_144e62550_16 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = f32_max_x86(a2, 0.0f);
    } else {
        v3 = a1->f0x30_f32;
        if (0.0f > a2 || a2 > v3) {
            if (a1->f0x5c_8 != 1) {
                if ((v1->f0x3c_8 & 1) != 0) {
                    v2 = f32_fma(-v3, f32_round_floor(a2 / v3), a2);
                } else {
                    v2 = as_f32((uint32_t)~(int32_t)-(int32_t)(a2 < 0.0f) & as_u32(f32_min_x86(v3, a2)));
                }
            } else if (a1->f0x5d_8 != 1) {
                v2 = as_f32((uint32_t)~(int32_t)-(int32_t)(a2 < 0.0f) & as_u32(f32_min_x86(v3, a2)));
            } else {
                v2 = f32_fma(-v3, f32_round_floor(a2 / v3), a2);
            }
        } else {
            v2 = a2;
        }
    }
    a1->f0x38_f32 = v2;
    if (a3 != 0) {
        a1->f0x40_f32 = v2;
        a1->f0x5f_8 = 1;
    }
    return v1;
}
