#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d28ad0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/script/script_14074a300.h"
#include "americas/src/sub_story/game/task/ai_142d289a0.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf80.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

struct s_1401a1ca0_37 *class_14636c920::vf5(struct s_1401a1ca0_37 *a2)
{
    uint128_t v1;
    struct s_142d28ad0_32 *v2;
    uint64_t v3;

    v1 = *(uint128_u *)(((char *)((void *)this)) + 32);
    if (v1 != 0) {
        v2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
        v3 = ((uint64_t)(sub_14074a300(v2->f0x0_32, ((void *)(v2->f0x8_64)), (uint64_t)v1)));
        if (v3 != 0) {
            sub_144f92060(v3, a2);
            return a2;
        }
    }
    *(uint128_t *)a2 = 0;
    return a2;
}
