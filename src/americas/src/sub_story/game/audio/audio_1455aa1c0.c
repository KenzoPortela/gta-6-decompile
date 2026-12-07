#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455aa1c0.h"
#include "americas/src/sub_story/game/system/system_142210390.h"

uint64_t sub_1455aa1c0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    bool v1, v6;
    uint64_t v2, v4, v5;
    struct s_1455aa1c0_33 *v3;

    v1 = a2 < 5;
    if (__builtin_expect(!!(v1 || a3 == 0), 0)) {
        if (__builtin_expect(!!(v1), 0)) {
            v2 = 3;
        } else {
            v2 = a2 > 8 ? (a3 != 0 ? a3 - 1 : 15) : 7;
        }
    } else {
        v2 = a2 > 8 ? a3 - 1 : 7;
    }
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v4 = ~v2 & (v3->f0x508_64 + v2);
    v5 = a2 + v4;
    v6 = v5 > v3->f0x510_64;
    if (v6) {
        v5 = v4;
    }
    v3->f0x508_64 = v5;
    if (__builtin_expect(!!(v6), 0)) {
        v4 = 0;
    }
    return v4;
}
