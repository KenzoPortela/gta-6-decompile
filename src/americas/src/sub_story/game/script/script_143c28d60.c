#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c28d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd34a0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b690.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d270.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_143c28d60(struct s_143c28d60_0 *a1)
{
    uint32_t v1, v6, v8, v9, v12;
    void *v2;
    uint64_t v3, v4;
    struct s_143c28d60_32 *v5;
    struct s_143c28d60_33 *v7;
    struct s_143c28d60_34 *v10;
    struct s_141d0b690_0 *v11;
    uint8_t local_40[16];

    if (a1->f0x8_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (void *)a1 + a1->f0x10_32 * v1;
        v3 = *(uint64_u *)(v2 + 40);
        v4 = *(uint64_u *)(v2 + 48);
        *(uint64_u *)local_40 = v3;
        *(uint64_u *)&local_40[8] = v4;
        if (v3 == 0) goto continue_b10;
        v5 = (struct s_143c28d60_32 *)sub_14133bbd0(local_40);
        if (v5 == NULL) goto continue_b10;
        v6 = v5->f0x9c_32;
        v7 = (struct s_143c28d60_33 *)sub_144de6230(v6);
        if (v7 == NULL) goto continue_b10;
        v8 = v7->f0x9c_32;
        if (sub_141f7d270(v8, v5, 0) == 0) {
            v9 = v6;
        } else {
            v10 = (struct s_143c28d60_34 *)sub_144ef6280(v8);
            if (v10 == NULL) {
                v9 = v6;
            } else {
                v10->f0x53_8 = v10->f0x53_8 & 0xbf;
                v9 = v5->f0x9c_32;
            }
        }
        v11 = (struct s_141d0b690_0 *)sub_1450da490(v9);
        if (v11 != NULL) {
            sub_141d0b690(v11, 2);
        }
    continue_b10:
        v12 = v1 + 1;
        v1 = v12;
    } while (v1 < a1->f0x8_32);
    return;
}
