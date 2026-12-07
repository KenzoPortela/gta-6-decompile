#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1430c5030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c50e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"

void sub_1430c5030(struct s_1430c5030_0 *a1)
{
    uint8_t v1;
    struct s_1430c5030_32 *v2;
    uint128_t v3;
    uint64_t v4;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = a1->f0xd0_8;
    if ((v1 & 2) == 0) {
        a1->f0xd0_8 = (v1 & 0xf5) | 2;
        v2 = (struct s_1430c5030_32 *)a1->f0x80_64;
        local_60 = (uint64_t)sub_1430c50e0;
        sub_144dd57c0(local_38, a1, 0, &local_60, 8);
        *(ptr_u *)&local_38[24] = (void *)sub_1403b4dc0;
        v3 = *(uint128_u *)local_38;
        v4 = *(uint64_u *)&local_38[24];
        *(uint64_u *)&local_58[16] = *(uint64_u *)&local_38[16];
        *(uint64_u *)&local_58[24] = v4;
        *(uint128_u *)local_58 = v3;
        sub_140a53010(v2->f0x50_64, (void *)a1 + 160, *(uint32_u *)a1->f0x8_64, local_58, 1);
    }
    return;
}
