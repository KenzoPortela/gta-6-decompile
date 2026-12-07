#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f840.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1da0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ff690.h"
#include "americas/src/sub_story/game/audio/audio_141f895d0.h"

uint64_t sub_14256f840(uint32_t a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (a1 >> 8) & 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a2 == 0));
}

void sub_14256f860(void *a1)
{
    struct s_14256f860_33 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0xdc_8 - 1;
    v1->f0xdc_8 = v2;
    v3 = v1->f0xc4_32;
    if ((uint8_t)sub_14256f840(v3, v2) == 0) {
        VCALL(v1, 0)(v1, 1); return;
    }
    if (!((v3 >> 17) & 1)) {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
        v5 = *(uint64_u *)v4;
        *(uint64_u *)v4 = 0;
        sub_141f895d0(*(uint64_u *)a1);
        sub_1408ff690(*(uint64_u *)a1);
        *(uint64_u *)v4 = v5;
        v1 = *(ptr_u *)a1;
    }
    sub_1405d1da0(v1); return;
}
