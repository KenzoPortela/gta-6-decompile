#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c293f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd34a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d270.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_143c293f0(struct s_143c293f0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v5;
    struct s_143c293f0_32 *v3;
    uint32_t v4, v7;
    struct s_143c293f0_33 *v6;
    struct s_141bd34a0_0 *v8;
    struct s_143c293f0_34 *v9;
    uint8_t local_88[32];
    uint8_t local_68[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c293f0_32 *)sub_14526e340(local_68);
    if (v3 == NULL) {
        return;
    }
    v4 = (uint32_t)sub_14522cfb0(v3, local_68, 6);
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    do {
        v6 = *(ptr_u *)(local_88 + (v5 << 3) + 32);
        if (v6 == NULL || v6->f0x30_8 != 4) goto continue_b11;
        v7 = v3->f0x9c_32;
        if (sub_141f7d270(v7, v6, 0) == 0) {
            v8 = (struct s_141bd34a0_0 *)sub_1450da490(v6->f0x9c_32);
            if (v8 != NULL) {
                sub_141bd34a0(v8, a2, 2);
            }
        } else {
            v9 = (struct s_143c293f0_34 *)sub_144ef6280(v7);
            if (v9 != NULL) {
                v9->f0x53_8 = v9->f0x53_8 | 0x40;
            }
        }
    continue_b11:
        v5 = v5 + 1;
    } while (v4 != v5);
    return;
}
