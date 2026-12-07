#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14483b890.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_144f828d0.h"
#include "americas/src/sub_story/game/task/ai_14524b350.h"
#include "americas/src/sub_story/game/task/ai_14524b9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456cffc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456dee10.h"

void sub_14483b890(struct s_14483b890_0 *a1, uint64_t a2, struct s_14524ba40_1 *a3)
{
    struct s_14524b9a0_1 *v1;
    uint32_t v2;
    uint8_t local_48[16];
    uint8_t local_38[16];

    if (a3 == NULL) {
        return;
    }
    sub_1400fd6e0(a1);
    v1 = (struct s_14524b9a0_1 *)sub_1456cffc0(a1->f0x28_32, a1->f0x30_64, a2, 0x2400000000000000);
    if (v1 == NULL) {
        v2 = (uint32_t)sub_144f828d0((void *)a1 + 56, 16);
        *(uint128_u *)(a1->f0x48_64 + v2) = 0;
        *(uint64_u *)local_48 = a2;
        *(uint64_u *)&local_48[8] = (uint64_t)(v2 & 0x3ffffff) | 0xe7fffc0000000000;
        sub_1456dee10((void *)a1 + 40, local_38, local_48);
        v1 = (struct s_14524b9a0_1 *)(((uint64_t)*(uint32_u *)&local_38[12] << 4) + *(uint64_u *)local_38);
    }
    sub_14524b9a0((void *)a1 + 40, v1, a3);
    sub_140522430(a1); return;
}
