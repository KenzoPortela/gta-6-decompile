#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c29040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd34a0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b690.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_143c29040(struct s_143c29040_0 *a1)
{
    uint64_t v1, v2, v8;
    struct s_143c29040_32 *v3;
    uint32_t v4, v7;
    struct s_143c29040_33 *v5;
    struct s_143c29040_34 *v6;
    struct s_143c29040_35 *v9;
    struct s_141d0b690_0 *v10;
    uint8_t local_68[32];
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c29040_32 *)sub_14526e340(local_48);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_143c29040_33 *)sub_144f3e9a0(v4, 0, 0xffffffff);
    if (v5 != NULL) {
        if ((uint8_t)sub_14308bdf0(v5->f0xd0_32, v5->f0x518_64) != 0) {
            v6 = (struct s_143c29040_34 *)sub_144ef6280(v4);
            if (v6 != NULL) {
                v6->f0x53_8 = v6->f0x53_8 & 0xbf;
            }
        }
    }
    v7 = (uint32_t)sub_14522cfb0(v3, local_48, 6);
    if (v7 == 0) {
        return;
    }
    v8 = 0;
    do {
        v9 = *(ptr_u *)(local_68 + (v8 << 3) + 32);
        if (v9 == NULL || v9->f0x30_8 != 4) goto continue_b12;
        v10 = (struct s_141d0b690_0 *)sub_1450da490(v9->f0x9c_32);
        if (v10 != NULL) {
            sub_141d0b690(v10, 2);
        }
    continue_b12:
        v8 = v8 + 1;
    } while (v7 != v8);
    return;
}
