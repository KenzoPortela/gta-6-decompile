#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144860c30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_140d80cf0.h"

void sub_144860c30(uint64_t a1, struct s_144860c30_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3;

    *(uint64_u *)&g_14aa4baf0 = a1;
    if ((void *)a2 != g_14aa4ba90) {
        v1 = a2->f0x50_32;
        *(uint32_u *)&g_14aa4bae0 = v1;
        if (v1 != 0) {
            v2 = (int64_t)v1 << 3;
            v3 = 0;
            do {
                *(uint64_u *)(g_14aa4ba90 + v3) = *(uint64_u *)((void *)a2 + v3);
                v3 = v3 + 8;
            } while (v2 != v3);
        }
    }
    *(uint32_u *)&g_14aa4bae8 = a2->f0x58_32;
    return;
}
