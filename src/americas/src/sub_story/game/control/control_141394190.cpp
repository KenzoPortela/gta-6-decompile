#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141394190.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/network/network_145086440.h"

float class_14631d910::vf32(struct s_141394190_1 *a2)
{
    float v1, v2;
    struct s_141394190_32 *v3;
    int32_t v4;
    struct s_141394190_33 *v5;
    uint8_t local_1c[4];

    v1 = (float)(int32_t)(uint32_t)this->f0x118_8;
    v2 = v1;
    v3 = (struct s_141394190_32 *)a2->f0x58_64;
    if (v3 == NULL) {
        v4 = 1;
    } else {
        v2 = (float)(int32_t)(uint32_t)v3->f0x2c_8 + v1;
        v4 = 2;
    }
    v5 = (struct s_141394190_33 *)sub_145086440(a2->f0x60_32, local_1c, 239);
    if (v5 != NULL) {
        v4 = v4 + 1;
        v2 = v2 + v5->f0x48_f32;
    }
    return v2 / (float)v4;
}
