#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b56080.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"

struct s_145b56080_0 *sub_145b56080(struct s_145b56080_0 *a1, uint32_t a2, uint16_t a3)
{
    struct s_145b56080_32 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    a1->f0x8_32 = 0xff030000;
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 4;
    v1 = (struct s_145b56080_32 *)sub_144e929d0(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_1451e8820(a1);
    } else {
        a1->f0x8_8 = ((v1->f0x264_32 != 0xf6a70676) << 4) | 4;
        v2 = sub_145b56120(a2, a3);
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v3 = a1->f0x0_32;
        } else {
            v4 = *(uint32_u *)v2;
            a1->f0x0_32 = v4;
            a1->f0x4_32 = v1->f0x21c_32;
            v3 = v4;
        }
        if (__builtin_expect(!!(v3 == 0), 0)) {
            sub_1451e8820(a1);
        }
        sub_1407a0e70(a1);
    }
    return a1;
}

uint64_t sub_145b56120(uint32_t a1, uint16_t a2)
{
    struct s_145b56120_32 *v1;

    v1 = (struct s_145b56120_32 *)sub_144e929d0(a1);
    if (v1 == NULL || (v1->f0x99_8 & 7) != 6) {
        return 0;
    }
    return sub_141d6fce0(v1->f0x60_64, a2);
}
