#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6c9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_145e6c9c0(struct class_146663950 *a1)
{
    struct s_145e6c9c0_32 *v1;
    struct s_145e6c9c0_33 *v2;
    uint64_t v3, v7, v8, v9;
    struct s_145e6c9c0_34 *v4;
    uint8_t v5;
    void *v6;

    v1 = (struct s_145e6c9c0_32 *)sub_1450fb340(a1->f0x140_32);
    v2 = (struct s_145e6c9c0_33 *)sub_1410eabc0(v1->f0x9c_32, a1->f0x318_32, a1->f0x10_64, 0);
    if (v2 == NULL) {
        v3 = 51;
        sub_140ecd880(a1, v3); return;
    }
    v4 = (struct s_145e6c9c0_34 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(v2->f0x9c_32, 51);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (v4->f0x12_8 & 0x20) >> 5;
    }
    v6 = (void *)sub_1450e1790(v1, a1->f0x310_32);
    v7 = sub_1450e1760(v6, 0, a1->f0x314_32);
    v8 = sub_1414e2400(v2, v1->f0x9c_32, (uint32_t)v7);
    v9 = sub_1411d25d0(a1);
    if (v5 == 0 && (uint8_t)v8 == 0) {
        if ((uint8_t)v9 != 0) {
            v3 = 57;
            sub_140ecd880(a1, v3); return;
        }
    }
    return;
}
