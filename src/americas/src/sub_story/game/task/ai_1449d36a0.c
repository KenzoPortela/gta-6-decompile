#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449d36a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void sub_1449d36a0(struct class_1466a8e70 *a1, struct s_1449d36a0_1 *a2)
{
    uint32_t v1, v3, v6;
    uint64_t v2;
    struct s_141a7d940_0 *v4;
    struct s_1449d36a0_32 *v5;

    v1 = a2->f0x9c_32;
    v2 = sub_144ec2d10(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_140647fe0(v2 + 120);
        v3 = a2->f0x9c_32;
    }
    v4 = (struct s_141a7d940_0 *)sub_144db7a10(v3);
    if (v4 != NULL) {
        sub_141a7d940(v4, 0.0f);
        v3 = a2->f0x9c_32;
    }
    v5 = (struct s_1449d36a0_32 *)sub_144e24670(v3);
    if (v5 != NULL) {
        v6 = v5->f0x14_32;
        if ((v6 >> 29) & 1) {
            v5->f0x14_32 = v6 & 0xdfffffff;
            if ((v5->f0x30_64 | v5->f0x20_64) != 0) {
                ((fn_t)v5->f0x38_64)((void *)v5 + 32, 61);
            }
        }
    }
    sub_141a7d3c0(a1->f0x8ec_32, a2->f0x9c_32); return;
}
