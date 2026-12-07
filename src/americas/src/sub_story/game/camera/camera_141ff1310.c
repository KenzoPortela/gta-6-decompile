#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141ff1310.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"

void sub_141ff1310(struct s_141ff1310_0 *a1, struct s_141ff1310_1 *a2, void *a3)
{
    uint64_t v1;
    int32_t v2;
    uint32_t local_7c;
    uint8_t local_78[40];
    uint8_t local_40[48];

    local_7c = 0;
    a1->f0x24_32 = 0xc9742400;
    v1 = sub_144dd1230(a2->f0x9c_32);
    if (v1 != 0) {
        *(uint128_t *)local_78 = *(uint128_t *)a3;
        *(uint64_u *)&local_78[16] = 0x3e4ccccd00000001;
        *(uint128_u *)&local_78[24] = 0;
        *(ptr_u *)local_40 = &local_7c;
        *(v256_u *)&local_40[8] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_40[40] = 0;
        v2 = (uint32_t)sub_1453325c0(v1 + 16, local_78, local_40);
        if (v2 > 0) {
            a1->f0x24_32 = local_7c;
            a1->f0x28_8 = v2 == 1;
        }
    }
    return;
}
