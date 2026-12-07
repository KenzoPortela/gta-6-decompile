#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c77850.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/physics/physics_140de80f0.h"
#include "americas/src/sub_story/game/audio/audio_141fd1790.h"
#include "americas/src/sub_story/game/camera/camera_142bca650.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"

void sub_142c77850(struct s_142c77850_0 *a1, struct s_142bca650_0 *a2)
{
    uint32_t v1, v2, v3, v5;
    int32_t v4, v6;
    void *v7;
    uint128_t v8;
    uint64_t v9;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_40[32];

    v1 = a1->f0x128_32;
    if (v1 != 4) {
        v2 = v1;
    } else {
        a1->f0x128_32 = 3;
        v3 = a1->f0x124_32;
        v4 = v3 != 3 ? v3 + 1 : 0;
        a1->f0x124_32 = v4;
        sub_140de8190((void *)a1 + (int64_t)v4 * 72);
        v2 = a1->f0x128_32;
    }
    v5 = a1->f0x120_32;
    v6 = v5 == 3 ? 0 : v5 + 1;
    a1->f0x120_32 = v6;
    a1->f0x128_32 = v2 + 1;
    local_70 = (uint64_t)sub_1403be980;
    v7 = (void *)a1 + (int64_t)v6 * 72;
    sub_144dd57c0(local_40, a1, 0, &local_70, 8);
    *(ptr_u *)&local_40[24] = (void *)sub_1403b4dc0;
    v8 = *(uint128_u *)local_40;
    v9 = *(uint64_u *)&local_40[16];
    *(uint64_u *)&local_68[24] = *(uint64_u *)&local_40[24];
    *(uint64_u *)&local_68[16] = v9;
    *(uint128_u *)local_68 = v8;
    sub_142bca650(a2, v7, 0x98f71ba4, local_68, 0, 1);
    return;
}
