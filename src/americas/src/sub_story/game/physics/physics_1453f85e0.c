#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f85e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"

void sub_1453f85e0(struct s_1453f85e0_0 *a1, struct s_1453f85e0_1 *a2)
{
    uint8_t v1;
    float v2, v3, v8, v9, v10;
    uint32_t v4;
    void *v5;
    uint64_t v6, v7;
    uint128_t v11;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x1d0_32 != *(uint32_u *)&g_14abbef44), 0)) {
        a1->f0x14_32 = 0;
        a1->f0x1c_32 = 0;
        a1->f0x24_32 = 0;
        a1->f0x2c_32 = 0;
        a1->f0x34_32 = 0;
        a1->f0x3c_32 = 0;
    }
    v1 = a1->f0x0_8;
    if ((v1 & 2) == 0) {
        a1->f0xc_32 = 0x40000000;
    } else {
        if (a2->f0x14_32 == 0) {
            v2 = -100000000.0f;
        } else {
            v2 = a2->f0x1c_f32;
        }
        v3 = *(float_u *)&g_14abbef4c;
        v4 = a1->f0x18c_32;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            a1->f0xc_f32 = f32_min_x86(f32_fma(v3, 0.1f, a1->f0xc_f32), 2.0f);
            return;
        }
        v5 = (void *)a1->f0x190_64;
        v6 = (uint64_t)v4 << 4;
        v7 = 0;
        v8 = -1.0f;
        do {
            v9 = *(float_u *)(v5 + v7 + 12);
            if (v9 == -100000000.0f) goto continue_b9;
            if (v9 != -3.4028235e38f) {
                v10 = v9 - v2;
                v8 = f32_max_x86(v8, f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10));
            }
        continue_b9:
            v7 = v7 + 16;
        } while (v6 != v7);
        if (__builtin_expect(!!(!(0.0f > v8)), 1)) {
            if ((v1 & 4) == 0) {
                a1->f0xc_f32 = v8;
                return;
            }
            v11 = exp2f(v3 * -0.2f);
            a1->f0xc_f32 = f32_max_x86(v8, as_f32((uint32_t)v11) * a1->f0xc_f32);
            return;
        }
        a1->f0xc_f32 = f32_min_x86(f32_fma(v3, 0.1f, a1->f0xc_f32), 2.0f);
    }
    return;
}
