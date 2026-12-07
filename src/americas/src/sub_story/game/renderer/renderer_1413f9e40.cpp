#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9e40.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/peds/peds_140e81040.h"
#include "americas/src/sub_story/game/renderer/renderer_141025670.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"

void class_1467065b0::vf40(struct s_1413f9e60_1 *a2, uint32_t a3)
{
    if (a3 != 1) {
        return;
    }
    sub_1413f9e60(((struct s_1403222f0_0 *)(this->f0x98_64)), a2); return;
}

uint64_t sub_1413f9e60(struct s_1451dc190_0 *a1, struct s_1413f9e60_1 *a2)
{
    struct s_1413f9e60_32 *v1;
    float v2;
    struct s_1413f9e60_33 *v3;
    uint64_t v4;

    v1 = (struct s_1413f9e60_32 *)sub_1451dc190(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((a2->f0x495_8 & 2) != 0) {
        return (uint64_t)v1;
    }
    v2 = a2->f0x474_f32 * a2->f0x470_f32;
    if (v2 != 1.0f) {
        v3 = (struct s_1413f9e60_33 *)v1->f0x1c8_64;
        if (v3 == NULL || (v3->f0xa8d_8 & 0x40) != 0) {
            return (uint64_t)v1;
        }
    }
    v4 = sub_1451dc740(v1, 1);
    if ((uint8_t)v4 == 0) {
        return sub_140e81040(v1);
    }
    return v4;
}
