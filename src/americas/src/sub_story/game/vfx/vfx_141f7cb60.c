#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7cb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/camera/camera_1407e0d30.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_141f7cb60(struct s_141f7cb60_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v10, v11;
    struct s_141f7cb60_33 *v4;
    uint8_t local_20[16];

    sub_144da3570(local_20);
    v1 = sub_144da3550(*(uint64_u *)&local_20[8]);
    v2 = a1->f0x8c_32;
    if ((uint8_t)v1 != 0) {
        if (v2 != 0) {
            v3 = v2;
        } else {
            v3 = 1;
            a1->f0x8c_32 = v3;
        }
    } else {
        v3 = v2 & 0xfffffffe;
        a1->f0x8c_32 = v3;
    }
    v4 = (struct s_141f7cb60_33 *)sub_144da6540(*(uint32_u *)(a1->f0x68_64 + 156));
    if (v4 == NULL || v4->f0x1a8_32 + 1000 <= *(uint32_u *)&g_14abbef40) {
        v5 = v3 & 0xfffffffd;
    } else {
        v5 = v3 | 2;
    }
    a1->f0x8c_32 = v5;
    v6 = v5 & 8;
    if (v6 != 0) {
        v5 = v5 & 0xfffffff7;
    }
    v7 = v5 & 4;
    if (v7 != 0) {
        v5 = (v5 & 0xfffffff3) | 8;
    }
    v8 = v6 | v7;
    v9 = v5 & 0x80;
    if (v9 != 0) {
        v5 = v5 & 0xffffff7f;
    }
    v10 = v8 | v9;
    v11 = v5 & 0x40;
    if (v11 != 0) {
        v5 = (v5 & 0xffffff3f) | 0x80;
    }
    if ((v10 | v11) != 0) {
        a1->f0x8c_32 = v5;
    }
    return;
}
