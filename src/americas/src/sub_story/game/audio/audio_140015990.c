#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140015990.h"
#include "americas/src/sub_story/game/vfx/vfx_140015a90.h"

int32_t sub_140015990(uint64_t a1, struct s_140015990_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15;
    uint32_t v9, v10;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    a2->f0x38_64 = v1;
    v3 = a2->f0x18_64;
    a2->f0x48_64 = v3;
    a2->f0x40_32 = 0;
    a2->f0x50_32 = 0;
    v4 = a2->f0x20_64;
    if (v2 == 0 || v4 == 0) {
        v5 = 0;
        v6 = v2;
        v7 = 0;
        v8 = v4;
    } else {
        for (;;) {
            a2->f0x44_32 = 0;
            a2->f0x54_32 = 0;
            v9 = a2->f0x40_32;
            v10 = a2->f0x50_32;
            v11 = ~v9;
            v12 = ~v10;
            v13 = v11 >= v2 ? v2 : v11;
            v14 = v12 >= v4 ? v4 : v12;
            a2->f0x40_32 = v13 + v9;
            a2->f0x50_32 = v14 + v10;
            if ((int32_t)sub_140015a90((void *)a2 + 56, 4) < 0) {
                return 0;
            }
            v15 = a2->f0x54_32;
            v8 = v4 - v14;
            a2->f0x10_64 = a2->f0x10_64 + a2->f0x44_32;
            a2->f0x28_64 = a2->f0x28_64 + v15;
            v6 = v2 - v13;
            if (v2 == v13 || v4 == v14) {
                break;
            } else {
                v2 = v6;
                v4 = v8;
            }
        }
        v5 = a2->f0x40_32;
        rbx = 0;
        v7 = a2->f0x50_32;
        v1 = a2->f0x38_64;
        v3 = a2->f0x48_64;
    }
    a2->f0x8_64 = v5 + v6;
    a2->f0x0_64 = v1;
    a2->f0x20_64 = v7 + v8;
    a2->f0x18_64 = v3;
    a2->f0x40_32 = 0;
    a2->f0x50_32 = 0;
    return (rbx & 0xffffffffffffff00) | 1;
}
