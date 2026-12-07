#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411b1900.h"
#include "americas/src/sub_story/game/audio/audio_1401179a0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/audio/audio_141f74390.h"
#include "americas/src/sub_story/game/audio/audio_142459cc0.h"
#include "americas/src/sub_story/game/audio/audio_142459d50.h"
#include "americas/src/sub_story/game/audio/audio_144eddcc0.h"
#include "americas/src/sub_story/game/audio/audio_145103030.h"

int8_t sub_1411b1900(struct s_1411b1900_0 *a1, struct s_1411b1900_1 *a2)
{
    void *v1;
    uint32_t v2;
    struct s_1411b1900_32 *v3;
    double v4, v5, v7;
    uint128_t v6, v8;

    v1 = (void *)a1 - 16;
    a1->f0x125_8 = a2->f0x122_8;
    a1->f0x126_8 = a2->f0x123_8;
    a1->f0x120_32 = a2->f0x11c_32;
    a1->f0x124_8 = a2->f0x124_8;
    if ((uint8_t)sub_142459cc0(v1, a2->f0x128_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_142459d50(v1, a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_142459e10(v1, a2) == 0) {
        v2 = a1->f0x110_32;
        if (v2 == 0) {
            return 0;
        }
        a1->f0x10c_32 = v2;
        a1->f0xc0_64 = a1->f0xc8_64;
        if ((uint8_t)sub_142459e10(v1, a2) == 0) {
            return 0;
        }
    }
    ((void (*)(FD_ANYARGS))sub_141f74390)((void *)a1 + 208, v1,   &v3);
    a1->f0x88_64 = a2->f0x28_64;
    if (!(0.0 > a2->f0x0_f64)) {
        return a1->f0x80_f64 >= 0.0;
    }
    if (a2->f0x121_8 != 1) {
        return a1->f0x80_f64 >= 0.0;
    }
    if (a1->f0x124_8 != 1) {
        v3 = (struct s_1411b1900_32 *)(uint64_t)a1->f0x11c_32;
        v4 = f64_fma((double)(int64_t)v3, -0.001, a2->f0x50_f64);
        if (a2->f0x123_8 == 1) {
            v4 = f64_max_x86(v4, a2->f0x48_f64);
        }
        v5 = v4 - a2->f0x40_f64 + a2->f0x30_f64;
    } else if (a1->f0x125_8 != 1) {
        if (a1->f0x126_8 != 1) {
            return a1->f0x80_f64 >= 0.0;
        }
        v3 = (struct s_1411b1900_32 *)sub_145103030(a1->f0x78_64);
        if (v3 == NULL) {
            return a1->f0x80_f64 >= 0.0;
        }
        v6 = ((double (*)(FD_ANYARGS))sub_1401179a0)(v3,   &v3);
        v5 = as_f64((uint64_t)v6);
    } else {
        v3 = (struct s_1411b1900_32 *)sub_144eddcc0(a1->f0x78_64);
        if (v3 == NULL) {
            return a1->f0x80_f64 >= 0.0;
        }
        v7 = v3->f0x80_f64;
        v8 = ((double (*)(FD_ANYARGS))sub_1401275d0)(a1,   &v3);
        v5 = v7 - as_f64((uint64_t)v8);
    }
    a1->f0x80_f64 = v5;
    return a1->f0x80_f64 >= 0.0;
}
