#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143987ab0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void sub_143987ab0(struct s_143987ab0_0 *a1, uint32_t a2)
{
    struct s_14048ab40_0 *v1;
    void *v2;
    struct s_143987ab0_32 *v3;

    if (a2 != 1) {
        v1 = (struct s_14048ab40_0 *)a1->f0x10_64;
        v2 = (void *)a1 + 16;
    } else {
        v1 = (struct s_14048ab40_0 *)a1->f0x18_64;
        v2 = (void *)a1 + 24;
    }
    if (v1 != NULL) {
        sub_14048aae0(v1);
        v3 = *(ptr_u *)&g_14a02df88;
        sub_1455060a0(v3, v1);
        if (v3->f0x18_64 != 0) {
            sub_140189080(v3, v1);
        }
    }
    *(uint64_u *)v2 = 0;
    return;
}
