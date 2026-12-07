#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e8b5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/animation/animation_140fc5030.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

__regs_t sub_145e8b5c0(struct s_145e8b5c0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm0;
    struct s_145e8b5c0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_140fc5030_0 *v4;
    uint8_t local_30[16];

    v1 = (struct s_145e8b5c0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v1 = (struct s_145e8b5c0_32 *)((uint64_t (*)(FD_ANYARGS))sub_140d35050)(local_30,   &xmm0);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_140fc5030_0 *)sub_1400f7490(v3);
    v1 = (struct s_145e8b5c0_32 *)sub_144f1bf10(v3);
    if (v4 != NULL && v1 != NULL) {
        v1 = (struct s_145e8b5c0_32 *)sub_14099b8c0(*(uint32_u *)((void *)v1 + 36), *(uint64_u *)((void *)v1 + 48), a2);
        if (v1 != NULL) {
            sub_140fc5030(v4, 11, 0, 0);
            return __tailcall(sub_1405d24e0(v1, a3));
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}
