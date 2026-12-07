#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14576b040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/peds/peds_141307ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void sub_14576b040(struct s_14576b040_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    struct s_14576b040_32 *v1;
    struct s_14576b040_33 *v2;
    struct s_14576b040_34 *v3;
    uint8_t v4;
    uint64_t local_38;

    if (a1->f0xc3_8 == 1) {
        sub_145227d00(a2 + 80, &local_38);
        v1 = (struct s_14576b040_32 *)local_38;
        if (a1->f0xc4_8 == 1 && a4 == 0) {
            v2 = (struct s_14576b040_33 *)sub_144eae890(v1->f0x110_32);
            if (v2 != NULL) {
                v3 = (struct s_14576b040_34 *)sub_144fbf8e0(v2->f0x9c_32);
                if (v3 != NULL) {
                    v4 = atomic_add8((uint64_t)&v3->f0x40_8, 255);
                }
            }
        }
        if (a3 == 0) {
            sub_141191450(v1, a2);
        }
    }
    a1->f0xc3_16 = 0;
    a1->f0xc5_8 = 0;
    if (a1->f0x114_32 != 0x1ffff) {
        sub_141307ff0((void *)a1 + 276); return;
    }
    return;
}
