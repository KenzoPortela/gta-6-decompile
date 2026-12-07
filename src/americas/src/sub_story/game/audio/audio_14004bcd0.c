#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14004bcd0.h"

int8_t sub_14004bcd0(struct s_14004bcd0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v7;
    void *v6;
    uint32_t v8, v9;

    v1 = a1->f0x7d_8;
    if (v1 != 0) {
        return v1;
    }
    v2 = a1->f0x8_64;
    v3 = (a1->f0x78_8 & 1) == 0 ? (uint64_t)1 : 8;
    if (v2 != 0) {
        v4 = sub_14004bcd0(v2);
        v3 = v3 <= v4 ? v4 : v3;
    }
    if (a1->f0x28_16 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(a1->f0x20_64 + (v5 << 3));
            v7 = VCALL(v6, 5)(v6);
            v3 = v3 > v7 ? v3 : v7;
            v5 = v5 + 1;
        } while (v5 < a1->f0x28_16);
    }
    v8 = a1->f0x7c_32;
    v9 = (uint8_t)v8 != 0 ? v8 : (uint32_t)v3;
    a1->f0x7d_8 = v9;
    return v9;
}
