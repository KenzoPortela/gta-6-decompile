#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1444814a0.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/scene/scene_14100f000.h"
#include "americas/src/sub_story/game/weapons/weapons_14201e770.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f4640.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"

void sub_1444814a0(void *a1, uint128_t a2)
{
    uint128_t v1, v2;
    uint8_t local_158[48];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[52];

    v1 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, *(uint128_u *)&g_14a9d6090) & v_fcmp_ole32x4(*(uint128_t *)&g_14a9d6080, v1)) & 7) != 0) {
        return;
    }
    ((struct class_1465283f0 *)((struct class_1465283f0 *)local_108))->ctor_5();
    v2 = (uint32_t)a2;
    *(uint32_u *)&local_108[32] = 1;
    local_118 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(uint64_u *)&local_108[40] = 0;
    *(uint32_u *)&local_108[48] = 0;
    *(uint8_t *)&local_108[36] = 1;
    *(ptr_u *)local_108 = (void *)&g_146719470;
    *(uint64_u *)local_158 = 0x3f800000;
    *(uint64_u *)&local_158[8] = 0;
    *(uint64_u *)&local_158[16] = 0x3f80000000000000;
    *(uint64_u *)&local_158[24] = 0;
    *(uint64_u *)&local_158[32] = 0;
    *(uint64_u *)&local_158[40] = 0x3f800000;
    local_128 = *(uint128_t *)a1;
    sub_144ea6fe0(((struct class_1466d3c90 *)(local_108)), &local_128, local_158, &local_118);
    *(uint32_u *)local_158 = 0;
    *(uint64_u *)&local_158[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_158)));
    sub_1433f4640(local_108);
    sub_14201e770(local_108, 0);
    while (*(uint32_u *)local_158 != 0) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_158)));
    }
    ((struct class_146719690 *)((struct class_146719690 *)local_108))->dtor();
    return;
}
