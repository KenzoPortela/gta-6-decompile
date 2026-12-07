#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140e77590.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008e10.h"
#include "americas/src/sub_story/game/task/ai_1414f3780.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/control/control_14501bdd0.h"

uint64_t sub_140e77590(struct s_140e77590_0 *a1, struct s_140e77590_1 *a2, uint8_t a3)
{
    void *v1;
    struct s_140e77590_32 *v2;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    v2 = (struct s_140e77590_32 *)sub_14501bdd0(a1->f0x48_64, a1->f0x2785_8, a2->f0x0_16, a2->f0x2_8);
    if (v2 != NULL && (v2->f0x158_8 & 2) != 0) {
        sub_1414f3780(a1, v2->f0x4_32, v2->f0x8_64, a3);
    }
    return sub_144d9dab0(v1);
}
