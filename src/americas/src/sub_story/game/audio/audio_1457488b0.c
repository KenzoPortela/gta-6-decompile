#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457488b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8c650.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_1457488b0(struct class_1466beb80 *a1, struct s_1457488b0_1 *a2)
{
    struct s_140c8c650_0 *v1;
    struct s_1457488b0_32 *v2;
    uint32_t v3;

    sub_144ecf9d0(a1);
    v1 = (struct s_140c8c650_0 *)sub_144eb34d0(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_140c8c650(v1, 0, 0xffffffff, 0xffffffff, 1, 0, 1);
    }
    v2 = (struct s_1457488b0_32 *)a1->f0x3a8_64;
    v3 = v2->f0x10_32;
    if ((int8_t)v3 >= 0) {
        v2->f0x10_32 = v3 | 0x80;
        if ((v2->f0x30_64 | v2->f0x20_64) != 0) {
            ((fn_t)v2->f0x38_64)((void *)v2 + 32, 7);
        }
    }
    sub_144ecf9b0(); return;
}
