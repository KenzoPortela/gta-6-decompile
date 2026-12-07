#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196a0c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/script/script_14196a080.h"
#include "americas/src/sub_story/game/peds/peds_1427d2840.h"
#include "americas/src/sub_story/game/physics/physics_142a80270.h"

void sub_14196a0c0(struct s_14196a0c0_0 *a1, struct s_14050c330_0 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t local_88[15];
    uint8_t local_79[89];

    if (a1->f0x124_8 == 1) {
        sub_14196a080(a2);
        a1->f0x124_8 = 0;
    }
    sub_14066b310(a1, a2);
    a1->f0x121_16 = 1;
    a1->f0x124_8 = 1;
    v1 = (uint64_t)local_79 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = a1;
        *(uint32_u *)(v1 + 8) = a3;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_1427d40e0;
    *(ptr_u *)&local_79[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    sub_142a80270(a2, local_88);
    v2 = *(uint64_u *)&local_79[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    return;
}
