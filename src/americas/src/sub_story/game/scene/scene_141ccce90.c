#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141ccce90.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1402252c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_141fe3f70.h"

void sub_141ccce90(void)
{
    uint32_t v1;
    struct s_141ccce90_34 *v2;
    void *v3;
    uint64_t v4, v5;
    struct s_141ccce90_32 *v6;
    struct s_141ccce90_33 *v7;

    v1 = *(uint32_u *)&g_148fe0ddc;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_1492d7da8;
        sub_141fe3f70(v2->f0x1c_32, v2->f0x20_64); return;
    }
    v3 = *(ptr_u *)&g_148fe0de0;
    v4 = (uint64_t)v1 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6->f0x10_32 != 1) goto continue_b5;
        v7 = (struct s_141ccce90_33 *)sub_1400bf810(v6->f0x18_64, 0, 0);
        if (v7 != NULL) {
            v7->f0x9b_8 = v7->f0x9b_8 | 4;
        }
    continue_b5:
        v5 = v5 + 8;
    } while (v4 != v5);
    v2 = *(ptr_u *)&g_1492d7da8;
    sub_141fe3f70(v2->f0x1c_32, v2->f0x20_64); return;
}
