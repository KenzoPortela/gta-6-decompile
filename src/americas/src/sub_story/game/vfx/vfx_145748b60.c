#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145748b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"

void sub_145748b60(struct class_1466beb80 *a1, struct s_145748b60_1 *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_145748b60_32 *v4;

    sub_144ecf9d0(a1);
    v1 = a2->f0x9c_32;
    v2 = sub_144dc4490(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_14000a670(v2 + 0x3d38, 1, 5);
        v3 = a2->f0x9c_32;
    }
    if ((uint8_t)sub_144ee7290(v3) != 0) {
        v4 = (struct s_145748b60_32 *)a1->f0x3a8_64;
        v5 = v4->f0x10_32;
        if ((int8_t)v5 <= -1) {
            v4->f0x10_32 = v5 & 0xffffff7f;
            if ((v4->f0x30_64 | v4->f0x20_64) != 0) {
                ((fn_t)v4->f0x38_64)((void *)v4 + 32, 7);
            }
        }
    }
    a1->f0x340_8 = 0;
    a1->f0x365_8 = 0;
    sub_144ecf9b0(); return;
}
