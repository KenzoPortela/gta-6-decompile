#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14156dec0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_1417ebe90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2130.h"

void sub_14156dec0(struct s_14156dec0_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4;
    struct s_141bf2130_0 *v7;
    uint32_t local_3c;

    v1 = a1->f0x29f4_32;
    if (v1 == 0) {
        a1->f0x29f4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x29f8_64;
    v3 = (uint64_t)v1 << 4;
    v4 = 0;
    v5 = *(uint32_u *)&g_14a9516a8;
    v6 = *(ptr_u *)&g_14a9516b0;
    for (;;) {
        v7 = (struct s_141bf2130_0 *)sub_1417ebf80(v5, v6, *(uint32_u *)(v2 + v4));
        if (v7 != NULL) {
            local_3c = 0x78f8a670;
            sub_141bf2130(v7, &local_3c);
            v5 = *(uint32_u *)&g_14a9516a8;
            v6 = *(ptr_u *)&g_14a9516b0;
        }
        v4 = v4 + 16;
        if (v3 == v4) break;
    }
    a1->f0x29f4_32 = 0;
    return;
}
