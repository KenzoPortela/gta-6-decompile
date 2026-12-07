#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ddc4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

void sub_142ddc4c0(uint64_t a1, struct s_142ddc4c0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_141743130_3 *v1;
    uint32_t v2;
    struct s_142ddc4c0_32 *v3;

    v1 = (struct s_141743130_3 *)a5;
    if (((a2 == NULL) | (a3 == 0)) != 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144e52850(v2) != 0) {
        if ((uint8_t)sub_14506d5a0(v2) != 0) {
            v3 = (struct s_142ddc4c0_32 *)sub_140871a00();
            if (v3 != NULL) {
                ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v3))->ctor(0, a3, v1, 0, 0xffffffff);
                v3->f0xc4_32 = a4;
                v3->f0xec_8 = 1;
                sub_140871790(a2->f0x9c_32, v3); return;
            }
        }
    }
    return;
}
