#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14371af40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14371aeb0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_1464f6e90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371af40_32 *v1;
    struct s_14371af40_33 *v2;
    struct s_14371af40_34 *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (struct s_14371af40_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_14371af40_33 *)sub_144f661b0(v1, 1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144fa4610(((struct s_1401013c0_1 *)(((char *)((void *)v2)) + 368))) == 0 || (v2->f0x180_32 & 0x7f) != 3) {
        return 0;
    }
    v3 = (struct s_14371af40_34 *)sub_144fa4640(v2->f0x198_32);
    if (v3 == NULL || v3->f0x30_8 != 2) {
        return 0;
    }
    v4 = ((uint64_t)(sub_144e587b0(a2, this->f0x14_32)));
    if ((v4 == 0 || (uint64_t)v3 == v4) && v2->f0xaf8_32 == 1) {
        v5 = v2->f0x1a0_32;
        return (v5 == 0x6bdefb0c) | (v5 == 0xb55e9119);
    }
    return 0;
}
