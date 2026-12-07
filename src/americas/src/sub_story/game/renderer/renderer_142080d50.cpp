#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142080d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/task/ai_143beba50.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"

void class_146340770::vf3(struct s_14000a5e0_0 *a2)
{
    struct s_142080d50_32 *v1;
    uint32_t v2, v3;
    struct s_142080d50_34 *v4;
    uint64_t v5, v7;
    void *v6;

    v1 = (struct s_142080d50_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = this->f0x8_32;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451a3820)(v2, 28)   == 0) {
        v4 = (struct s_142080d50_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 34, 0, 1, 5);
        if (v4 == NULL) {
            return;
        }
        v5 = v4->f0x70_64;
        v6 = (void *)(((uint64_t)v4 + 31) & 0xfffffffffffffff0);
        if (v5 != 0) {
            ((fn_t)v5)(v6);
        }
        if (v6 != NULL) {
            *(uint32_u *)v6 = v3;
            *(ptr_u *)(((char *)(v6)) + 8) = v1;
        }
        v4->f0x60_64 = (uint64_t)sub_143beba50;
        v4->f0x68_64 = (uint64_t)sub_1408d04c0;
        v4->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v7 = ((uint64_t)(((char *)(sub_140a0aa60(v2))) + 520));
        if (*(uint32_u *)v7 != v3) {
            *(uint32_u *)v7 = v3;
        }
    }
    return;
}
