#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141701da0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"

int8_t class_1463985b0__vf21(uint64_t a1, uint64_t a2, struct s_141701da0_2 *a3, void *a4)
{
    int32_t v1, v2;
    uint32_t v3, v6;
    void *v4;
    uint8_t v5;
    struct s_141701da0_32 *v7;

    v1 = a3->f0x35_8;
    v2 = a3->f0x41_8 + (uint32_t)a3->f0x3a_8 + (a3->f0x39_8 + (uint32_t)a3->f0x36_8);
    v3 = v1 - v2;
    if (v1 <= v2) {
        return (int32_t)v3 > 0;
    }
    v4 = (void *)sub_1407f5bc0(a3->f0x20_64);
    v5 = ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 5))(v4, (uint32_t)v2);
    if (__builtin_expect(!!(v5 > 24), 1)) {
        v6 = 24;
    } else {
        v6 = v5;
    }
    if (__builtin_expect(!!(a3->f0x37_8 >= a3->f0x35_8), 0)) {
        v6 = ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4);
    }
    *(uint32_u *)a4 = v6;
    v7 = (struct s_141701da0_32 *)a3->f0x20_64;
    if (v7 != NULL) {
        if ((uint8_t)sub_1408a62e0(v7->f0x4c_32) != 0) {
            *(uint32_u *)a4 = v3 < v6 ? v3 : v6;
        }
    }
    return (int32_t)v3 > 0;
}
