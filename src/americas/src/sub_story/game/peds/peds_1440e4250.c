#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440e4250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/network/network_141a153e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14433ecf0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_1440e4250(struct s_1440e4250_0 *a1)
{
    struct s_1440e4250_32 *v1;
    struct s_1440e4250_33 *v2;
    struct s_1440e4250_34 *v3;
    float v4, v6;
    uint32_t v5;
    uint128_t v7;
    uint128_t local_48;
    uint8_t local_38[12];

    v1 = (struct s_1440e4250_32 *)a1->f0x90_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x40_32 - 1 < 2) {
        return 0;
    }
    v2 = (struct s_1440e4250_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1440e4250_34 *)sub_144f3ea40(v2->f0x668_64, 437);
    if (v3 == NULL || v3->f0x660_32 != 1) {
        return 0;
    }
    v4 = a1->f0x4_f32;
    v5 = v3->f0xa08_32;
    local_48 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_48, local_38);
    v6 = v4 - *(float_u *)&local_38[8];
    if ((v5 & 0xfffffffe) != 2) {
        v7 = ((uint64_t (*)(FD_ANYARGS))sub_14433ecf0)(v1);
    } else {
        ((void (*)(FD_ANYARGS))sub_1415c5b80)(v1,   &v7);
    }
    return v6 >= as_f32((uint32_t)v7);
}
