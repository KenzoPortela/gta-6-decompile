#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbf180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/task/ai_142cbf120.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

void class_146368960::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cbf180_32 *v1;
    struct s_142cbf180_33 *v2;
    uint64_t v3, v4, v9;
    uint32_t v5, v8, v10;
    void *v6;
    int32_t v7;
    uint8_t local_19;

    if ((int32_t)this->f0x14_32 < (int32_t)this->f0x10_32) {
        return;
    }
    v1 = (struct s_142cbf180_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v2 = (struct s_142cbf180_33 *)sub_144e6ea00(a2, this->f0xc_32);
        if (v2 != NULL) {
            v3 = sub_144f3aef0(v1->f0x9c_32);
            if (v3 != 0) {
                v4 = *(uint64_u *)&g_146df5b88;
                v5 = this->f0x10_32;
                v6 = (void *)(v3 + 1192);
                v7 = this->f0x14_32 - v5;
                v8 = v5 + *(uint32_u *)&g_14abbef40;
                v9 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
                *(uint64_u *)&g_146df5b88 = v9;
                v10 = v8 + f32_to_i32_trunc((float)v7 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff));
                ((void (*)(FD_ANYARGS))sub_1453aaed0)(&local_19, v2->f0x9c_32, (uint8_t)v9);
                sub_140733e00(((struct s_140733e00_0 *)(v6)), 50, local_19, v10);
            }
        }
    }
    return;
}
