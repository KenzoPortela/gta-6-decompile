#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d896e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/scene/scene_144f80f00.h"
#include "americas/src/sub_story/game/system/system_1451fbe40.h"

void sub_140d896e0(struct s_140d896e0_0 *a1)
{
    struct s_140d896e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140d896e0_32 *)sub_1451fc050(a1->f0xd0_32);
    if (v1 != NULL && v1->f0x100_64 != 0) {
        v2 = a1->f0xd4_32;
        if (v2 < v1->f0xf4_32) {
            sub_140d89740(v1, v2);
            sub_144f81320(v1, a1->f0xd4_32);
            a1->f0xd0_64 = 0xffffffff;
        }
    }
    return;
}

void sub_140d89740(struct s_140d89740_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = a2;
    v2 = (v1 << 4) + (v1 << 6);
    *(uint32_u *)(a1->f0xf8_64 + v2 + 64) = 0x1ffff;
    v3 = a1->f0xf8_64 + v2 + 68;
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0xf7;
    v4 = a1->f0xf8_64 + v2 + 68;
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xef;
    return;
}
