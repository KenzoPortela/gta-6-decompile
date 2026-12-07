#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143014350.h"

float sub_143014350(struct s_143014350_0 *a1, struct s_143014350_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    bool v5, v6;

    v1 = a1->f0x10_32;
    if (a1->f0x8_32 == a2->f0x8_32) {
        v2 = 0x3dcccccd;
    } else {
        v2 = 0;
    }
    if (v1 == a2->f0x10_32) {
        v2 = as_u32(as_f32(v2) + 0.1f);
    }
    if (a1->f0x18_32 == a2->f0x18_32) {
        v2 = as_u32(as_f32(v2) + 0.1f);
    }
    if (a1->f0x28_32 == a2->f0x28_32) {
        v2 = as_u32(as_f32(v2) + 0.1f);
    }
    v3 = a1->f0x20_32;
    v4 = a1->f0x24_32;
    v5 = v3 != 0;
    v6 = v4 != 0;
    if (__builtin_expect(!!((v3 | v4) == 0), 0)) {
        if (a2->f0x20_32 != 0) {
            return as_f32(v2);
        }
        if (a2->f0x24_32 != 0) {
            return as_f32(v2);
        }
    } else {
        if (v3 == 0 || v6) {
            if ((v5 & v6) == 0) {
                return as_f32(v2);
            }
            if (v3 == a2->f0x20_32) {
                v2 = as_u32(as_f32(v2) + 0.5f);
            }
            if (v4 != a2->f0x24_32) {
                return as_f32(v2);
            }
            return as_f32(v2) + 0.1f;
        }
        if (__builtin_expect(!!(v3 != a2->f0x20_32), 0)) {
            return as_f32(v2);
        }
        if (__builtin_expect(!!(a2->f0x24_32 != 0), 0)) {
            return as_f32(v2) + 0.5f;
        }
    }
    return as_f32(v2) + 0.6f;
}
