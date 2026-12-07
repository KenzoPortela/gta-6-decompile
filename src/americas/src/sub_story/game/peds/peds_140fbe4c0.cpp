#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fbe4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe570.h"
#include "americas/src/sub_story/game/scene/scene_140fbe600.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_146368070::vf19(struct s_140fbe4c0_1 *a2)
{
    struct s_140fbe4c0_32 *v1;
    struct s_140fbe580_0 *v2;
    struct s_140996130_0 *v3;
    uint64_t v4, v7;
    uint32_t v5;
    int32_t v6;

    v1 = (struct s_140fbe4c0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140fbe580_0 *)sub_140fbe600(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140996130_0 *)a2->f0x108_64;
    if (v3 != NULL) {
        if (this->f0x14_8 == 1) {
            sub_140996130(v3);
        }
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = this->f0xc_32;
        v6 = this->f0x10_32 - v5;
        v7 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        ((void (*)(FD_ANYARGS))sub_140fbe570)(v2, f32_to_i32_trunc((float)v6 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v7 & 0x7fff)) + v5, (uint8_t)v7); return;
    }
    return;
}
