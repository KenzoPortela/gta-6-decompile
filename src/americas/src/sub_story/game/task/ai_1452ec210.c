#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ec210.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/vfx/vfx_140523030.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_1452ec210(struct class_146501de0 *a1)
{
    struct s_1452ec210_32 *v1;
    uint8_t v2;
    struct s_1452ec210_33 *v3;
    uint64_t v4;

    if (sub_144e4c850(a1->f0x58_32, a1->f0x84_8) != 0) {
        a1->f0x9b_8 = a1->f0x9b_8 & 0xf7;
        return;
    }
    if ((a1->f0x9a_8 & 0x7f) == 4) {
        a1->f0x9b_8 = a1->f0x9b_8 & 0xf7;
        return;
    }
    v1 = (struct s_1452ec210_32 *)sub_144e91330(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1452ec210_33 *)v1->f0x10_64;
        v4 = sub_1405234a0(v3->f0x10_64, v3->f0x18_16);
        v2 = (v4 != 0) << 3;
    }
    a1->f0x9b_8 = (a1->f0x9b_8 & 0xf7) | v2;
    return;
}
