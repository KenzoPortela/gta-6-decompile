#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145714340.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"

void sub_145714340(struct s_145714340_0 *a1)
{
    struct s_145714340_32 *v1;
    uint32_t v2, v3, v5;
    struct s_145714340_33 *v4;
    struct s_145714340_34 *v6;

    a1->f0xcc_32 = 0;
    v1 = (struct s_145714340_32 *)sub_140d914c0(*(uint64_u *)&g_149dc5c30 + 104, a1->f0x70_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x20_32;
        a1->f0xcc_32 = v3;
        v2 = v3;
    }
    v4 = (struct s_145714340_33 *)sub_140d92c70(v1->f0x10_64, v1->f0x18_16, a1->f0x74_32);
    if (v4 != NULL) {
        v5 = v2 | v4->f0x8c_32;
        a1->f0xcc_32 = v5;
        v2 = v5;
    }
    v6 = (struct s_145714340_34 *)a1->f0x60_64;
    if (v6 != NULL) {
        a1->f0xcc_32 = v2 | v6->f0xc_32;
    }
    return;
}
