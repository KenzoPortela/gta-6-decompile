#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbb760.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/peds/peds_1408dc370.h"
#include "americas/src/sub_story/game/task/ai_140fbb810.h"
#include "americas/src/sub_story/game/renderer/renderer_1417754e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"

int32_t class_1465d4050::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v3;
    struct s_140fbb760_32 *v2;
    uint128_t v4;
    uint8_t local_88[41];

    v1 = ((uint64_t)(sub_144e6ea00(a2, 0)));
    if (v1 == 0) {
        return 0;
    }
    if ((uint8_t)((struct class_1465c6a20 *)((struct class_1465c6a20 *)this))->vf4(((struct s_14002dec0_36 *)(a2))) == 0) {
        return 0;
    }
    sub_1450e5730(((struct s_1450e5730_0 *)(local_88)));
    *(uint64_u *)&local_88[16] = v1;
    *(uint32_u *)&local_88[24] = 0x41c80000;
    *(uint8_t *)&local_88[40] = *(uint8_t *)&local_88[40] | 1;
    v2 = (struct s_140fbb760_32 *)sub_141775ab0(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)), ((struct s_140219d90_2 *)(local_88)));
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_1408dc370(v2, 5)));
        if (v3 != 0) {
            v4 = VCALL(v2, 17)(v2);
            if (*(uint32_u *)v3 <= (uint32_t)f64_to_i64_trunc(as_f64((uint64_t)v4) * 1000.0)) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
