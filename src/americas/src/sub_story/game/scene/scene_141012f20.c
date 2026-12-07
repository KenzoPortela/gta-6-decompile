#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141012f20.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/scene/scene_141013030.h"
#include "americas/src/sub_story/game/renderer/renderer_141013050.h"

void sub_141012f20(void)
{
    uint16_t v1;
    void *v2, *v3;
    struct s_141013050_0 *v4;
    struct s_141012f20_32 *v5;
    uint32_t v6, v7, v8, v10, v12;
    uint64_t v9, v11, v13;
    bool v14;

    v1 = *(uint16_u *)&g_14ab76ac8;
    if (v1 == 0) {
        *(uint16_u *)&g_14ab76ac8 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14ab76ac0;
    v3 = v2 + ((uint64_t)v1 << 3);
    do {
        v4 = *(ptr_u *)v2;
        sub_141013050(v4);
        sub_141013030(v4);
        v5 = *(ptr_u *)&g_1492d7d90;
        v6 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
        v7 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0x7f000000) | v6) + 0x1000000;
        v8 = (v7 & 0x7f000000) != 0 ? v7 : (v6 & 0xffffff) | 0x1000000;
        v9 = v5->f0x20_64;
        v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        v11 = v8 & 0xffffff;
        v12 = v8 & 0x7f000000;
        for (;;) {
            *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0xffffff) | v12;
            v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
            v14 = v9 == v13;
            if (v9 != v13) {
                v9 = v14 ? v9 : v13;
            } else {
                break;
            }
        }
        if (v5->f0x18_64 != 0) {
            sub_140189080(v5, v4);
        }
        v2 = v2 + 8;
    } while (v2 != v3);
    *(uint16_u *)&g_14ab76ac8 = 0;
    return;
}
