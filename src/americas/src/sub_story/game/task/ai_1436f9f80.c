#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436f9f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/task/ai_1436fa470.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"

uint64_t class_1464c4870__vf63(uint64_t a1, struct s_1436f9f80_1 *a2)
{
    uint32_t v1, v5;
    struct s_1436f9f80_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1451a3890(v1) == 0) {
        v2 = (struct s_1436f9f80_32 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a2, 33, 0, 1, 5);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v3 = *(uint64_u *)((void *)v2 + 112);
        v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
        if (v3 != 0) {
            ((fn_t)v3)(v4);
        }
        if (v4 != NULL) {
            *(ptr_u *)(v4 + 8) = a2;
        }
        *(ptr_u *)((void *)v2 + 96) = (void *)sub_1436fa470;
        *(ptr_u *)((void *)v2 + 104) = (void *)sub_1408d04c0;
        *(ptr_u *)((void *)v2 + 112) = (void *)sub_140004380;
        v2 = (struct s_1436f9f80_32 *)sub_1436fa470;
    } else {
        v2 = (struct s_1436f9f80_32 *)sub_1450da490(v1);
        v5 = v2->f0x14_32;
        if (((uint8_t)v5 & 0x10) == 0) {
            v2->f0x14_32 = v5 | 0x10;
            if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                return ((fn_t)v2->f0x30_64)((void *)v2 + 24, 36);
            }
        }
    }
    return (uint64_t)v2;
}
