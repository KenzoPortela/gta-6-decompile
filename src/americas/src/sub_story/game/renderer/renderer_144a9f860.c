#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a9f860.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_143d6d2b0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

void sub_144a9f860(struct s_144a9f860_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v5, v7, v8;
    struct s_144a9f860_32 *v3;
    struct s_143d6d9b0_0 *v4;
    struct s_144a9f860_33 *v6, *v9;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9f860_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143d6d9b0_0 *)sub_14515d910(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if (a2 == -1) {
        v5 = 0;
    } else {
        v6 = (struct s_144a9f860_33 *)v3->f0x20_64;
        if (v6 == NULL) {
            return;
        }
        v7 = v6->f0x60_64;
        v8 = a2;
        if (v7 == 0x88a1133a093aad || v7 == 0xefb66e4c27a507ed) {
            sub_143d6d9b0(v4, *(uint32_u *)(g_1466cea10 + (v8 << 2)));
            v9 = (struct s_144a9f860_33 *)v3->f0x20_64;
            if (v9 == NULL) {
                return;
            }
            v7 = v9->f0x60_64;
        }
        if (v7 != 0xfda9bea1d416f987) {
            return;
        }
        v5 = *(uint32_u *)(g_1466cea20 + (v8 << 2));
    }
    sub_143d6d9b0(v4, v5); return;
}
