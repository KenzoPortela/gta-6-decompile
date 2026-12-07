#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420491d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"

int8_t class_1464f2f90::vf11(uint64_t a2, struct s_1420491d0_2 *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1420491d0_32 *v3;
    void *v6;
    uint128_t v7, v8;
    uint128_t local_28;

    if (a3->f0x2b58_32 != 1) {
        return 0;
    }
    v1 = a3->f0xac40_32;
    v2 = sub_140f4d2b0(a3->f0xac3c_32, v1);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    if (this->f0x20_8 != 1) {
        return 1;
    }
    if (v1 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            sub_144fe3470(&local_28, ((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32)), 0);
            v7 = local_28;
            v8 = v_fmul32x4(v7, v7);
            return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.010000001f;
        }
    }
    return 0;
}
