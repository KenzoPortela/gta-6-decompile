#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14430cd70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/peds/peds_1408dc370.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbb760.h"
#include "americas/src/sub_story/game/task/ai_140fbb810.h"
#include "americas/src/sub_story/game/renderer/renderer_1417754e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14430cd10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"

int8_t class_1465c6a80::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14430cd70_32 *v1, *v3, *v5;
    bool v2, v10;
    uint32_t v4;
    uint64_t v6;
    uint8_t v7;
    int32_t v8;
    uint128_t v9;
    uint8_t local_78[41];

    v1 = (struct s_14430cd70_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = this->f0x20_8 == 0;
        return v2 & 1;
    }
    v3 = (struct s_14430cd70_32 *)((struct class_1465c6a20 *)((struct class_1465c6a20 *)this))->vf4(((struct s_14002dec0_36 *)(a2)));
    if ((uint8_t)(uint64_t)v3 == 0) {
        v1 = v3;
        v2 = this->f0x20_8 == 0;
        return v2 & 1;
    }
    v4 = *(uint32_u *)(((char *)(sub_144e6ea00(a2, 0))) + 156);
    v5 = (struct s_14430cd70_32 *)sub_144dd7510(v4);
    if (v5 == NULL) {
        v1 = v5;
        v2 = this->f0x20_8 == 0;
        return v2 & 1;
    }
    sub_1450e5730(((struct s_1450e5730_0 *)(local_78)));
    *(ptr_u *)&local_78[16] = v1;
    *(uint32_u *)&local_78[24] = 0x41c80000;
    *(uint8_t *)&local_78[40] = *(uint8_t *)&local_78[40] | 1;
    v1 = (struct s_14430cd70_32 *)sub_141775ab0(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)), ((struct s_140219d90_2 *)(local_78)));
    if (v1 == NULL) {
        v2 = this->f0x20_8 == 0;
        return v2 & 1;
    }
    v6 = ((uint64_t)(sub_1408dc370(v1, 5)));
    if (v6 == 0) {
        v7 = this->f0x20_8;
    } else {
        v8 = *(uint32_u *)v6 - 9000;
        v9 = VCALL(v1, 17)(v1);
        v7 = this->f0x20_8;
        if (v8 <= (int32_t)f64_to_i64_trunc(as_f64((uint64_t)v9) * 1000.0)) {
            return v7 & 1;
        }
    }
    v10 = v7 == 0;
    return v10 & 1;
}
