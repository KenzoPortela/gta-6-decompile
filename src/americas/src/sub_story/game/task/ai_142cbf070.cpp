#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbf070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_142cbf010.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

uint64_t class_146368a10::vf19(struct s_14004dc20_0 *a2)
{
    int32_t v1, v5;
    struct s_142cbf070_32 *v2;
    uint64_t v3, v7;
    uint32_t v4, v6;

    v1 = this->f0x10_32;
    if (v1 < (int32_t)this->f0xc_32) {
        v2 = (struct s_142cbf070_32 *)(uint64_t)(uint32_t)v1;
    } else {
        v2 = (struct s_142cbf070_32 *)sub_144e6ea00(a2, this->f0x8_32);
        if (v2 != NULL) {
            v2 = (struct s_142cbf070_32 *)sub_144f3aef0(v2->f0x9c_32);
            if (v2 != NULL) {
                v3 = *(uint64_u *)&g_146df5b88;
                v4 = this->f0xc_32;
                v5 = this->f0x10_32 - v4;
                v6 = v4 + *(uint32_u *)&g_14abbef40;
                v7 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
                *(uint64_u *)&g_146df5b88 = v7;
                return ((int32_t (*)(FD_ANYARGS))sub_145478af0)(((char *)((void *)v2)) + 16, 206, v6 + f32_to_i32_trunc((float)v5 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v7 & 0x7fff)), (uint8_t)v7);
            }
        }
    }
    return (uint64_t)v2;
}
