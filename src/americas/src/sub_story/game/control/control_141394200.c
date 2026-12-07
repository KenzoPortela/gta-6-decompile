#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141394200.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/network/network_145086440.h"

float class_14631e190__vf32(uint64_t a1, struct s_141394200_1 *a2)
{
    struct s_141394200_32 *v1;
    uint32_t v2;
    int32_t v3;
    struct s_141394200_33 *v4;
    uint8_t local_1c[4];

    v1 = (struct s_141394200_32 *)a2->f0x58_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = as_u32((float)(int32_t)(uint32_t)v1->f0x2c_8);
        v3 = 1;
    }
    v4 = (struct s_141394200_33 *)sub_145086440(a2->f0x60_32, local_1c, 239);
    if (v4 != NULL) {
        v3 = v3 + 1;
        v2 = as_u32(as_f32(v2) + v4->f0x48_f32);
    }
    if (v3 != 0) {
        v2 = as_u32(as_f32(v2) / (float)v3);
    }
    return as_f32(v2);
}
