#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14197e0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/script/script_140886620.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/peds/peds_14270f5d0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

void sub_14197e0e0(struct class_14627aff0 *a1)
{
    struct s_14197e0e0_32 *v1;
    struct s_14197e0e0_33 *v2;

    if (a1->f0x135_8 != 1) {
        return;
    }
    v1 = (struct s_14197e0e0_32 *)((struct class_14627aff0 *)(a1))->vf61();
    if (v1 == NULL || v1->f0x30_8 != 4) {
        return;
    }
    if ((uint32_t)sub_141b07b10(a1, ((struct s_1400cb5a0_35 *)(v1))) != 0) {
        return;
    }
    v2 = (struct s_14197e0e0_33 *)sub_140886620(((struct class_1467149b0 *)(a1)));
    if (v2 != NULL) {
        if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
            sub_14270f5d0(v1);
            a1->f0x136_8 = (int32_t)sub_14270f760() < 3;
            return;
        }
    }
    a1->f0x136_8 = 1;
    return;
}
