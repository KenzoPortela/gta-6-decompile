#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420dde60.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/stats/stats_1403504e0.h"
#include "americas/src/sub_story/game/audio/audio_1420dde20.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int8_t class_14661fb10::vf11(struct s_1403504e0_0 *a2)
{
    struct s_1420dde60_32 *v1;
    uint32_t v2;
    struct s_1420dde60_33 *v3;

    v1 = (struct s_1420dde60_32 *)sub_1450e13a0(a2);
    if (v1 != NULL) {
        v2 = this->f0x30_32;
        if (v2 != 0) {
            v3 = (struct s_1420dde60_33 *)v1->f0x10_64;
            return v3->f0x2c_32 == v2;
        }
    }
    return 0;
}
