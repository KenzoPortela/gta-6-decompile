#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1434a79c0.h"

float sub_1434a79c0(uint8_t a1, uint8_t a2)
{
    bool v1, v2;
    uint32_t v3, v4;

    v1 = a1 == 0;
    v2 = a1 != 0;
    if (__builtin_expect(!!(v2), 0)) {
        if (v2) {
            v3 = 0x425c0000;
            v4 = 0x41c80000;
            if (__builtin_expect(!!(a2 == 0), 0)) {
                v3 = v4;
            }
            return as_f32(v3);
        }
        v3 = 0x425c0000;
    } else {
        if (!v1) {
            v3 = 0x42820000;
            v4 = 0x41c80000;
            if (a2 == 0) {
                v3 = v4;
            }
            return as_f32(v3);
        }
        v3 = 0x42820000;
    }
    v4 = 0x420c0000;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v3 = v4;
    }
    return as_f32(v3);
}
