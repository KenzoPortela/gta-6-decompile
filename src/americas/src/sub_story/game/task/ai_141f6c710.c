#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6c710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/system/system_140b0a5f0.h"
#include "americas/src/sub_story/game/stats/stats_140f9a040.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"

void sub_141f6c710(void *a1, struct s_141f6c710_1 *a2)
{
    uint32_t v1, v5, v6, v7, v9, v10;
    uint64_t v2;
    void *v3, *v4, *v11, *v12, *v13;
    struct s_141f6c710_32 *v8;
    struct s_144ef62d0_0 *v14;
    struct s_141f6c710_33 *v15;
    int32_t v16;

    sub_140004b40(&g_14abcdcf8);
    a2->f0x2000_32 = 0;
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = 0;
    do {
        v3 = a1 + v2;
        v4 = v3 + 12;
        v5 = *(uint32_u *)v4;
        if (v5 == 0) goto continue_b2;
        if (v5 != -1) {
            if (v1 != 0) {
                v6 = v1;
            } else {
                v6 = *(uint32_u *)&g_14abbef40;
            }
            if (v5 <= v6) {
                *(uint32_u *)v4 = 0;
                *(uint64_u *)v3 = 0;
                goto continue_b2;
            }
        }
        v7 = *(uint32_u *)(v3 + 32);
        if (v7 == 0x1ffff) goto continue_b2;
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) goto continue_b2;
        if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b2;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b2;
        v12 = v11 + v9 * v8->f0x8_32;
        v13 = v12 + 156;
        v14 = (struct s_144ef62d0_0 *)sub_144e59150(*(uint32_u *)v13);
        sub_144ef62d0(v14, 0);
        v15 = (struct s_141f6c710_33 *)sub_144ef6380(*(uint32_u *)v13);
        if (v15 != NULL && (v15->f0x18_8 & 0x10) != 0) {
            v16 = a2->f0x2000_32;
            a2->f0x2000_32 = v16 + 1;
            *(ptr_u *)((void *)a2 + ((int64_t)v16 << 3)) = v12;
        }
    continue_b2:
        v2 = v2 + 40;
    } while (v2 != 1280);
    sub_144d9dab0(&g_14abcdcf8); return;
}
