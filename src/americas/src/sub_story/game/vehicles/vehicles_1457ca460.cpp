#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ca460.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/task/ai_141b5a8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0e830.h"

uint64_t class_146386070::vf1(struct s_140080cb0_32 *a2)
{
    struct s_1457ca460_32 *v1;
    float v2, v4;
    uint64_t v3, v5;
    uint32_t v6, v7;
    uint8_t local_158[216];

    if ((uint8_t)(a2->f0xfa_8 - 5) > 1) {
        v1 = NULL;
    } else {
        ((struct class_146714218 *)((struct class_146714218 *)local_158))->ctor();
        v2 = this->f0x8_f32;
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (this->f0xc_f32 - v2) * 3.051851e-5f;
        v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        *(float_u *)&local_158[212] = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), v4, v2);
        v1 = (struct s_1457ca460_32 *)((void * (*)(FD_ANYARGS))sub_14130ca10)((uint8_t)v5);
        ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v1))->ctor(((struct s_140fdecc0_1 *)(local_158)), 32, -1.0f, 0xbf800000);
        v6 = v1->f0x140_32;
        if ((v6 >> 17) & 1) {
            v7 = v6 & 0xfffdffff;
        } else {
            if ((v6 >> 23) & 1) {
                return (uint64_t)v1;
            }
            v7 = v6;
        }
        v1->f0x140_32 = v7 | 0x800000;
    }
    return (uint64_t)v1;
}
