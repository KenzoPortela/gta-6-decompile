#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e5a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/frontend/frontend_140623b80.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"

uint64_t class_146635500::vf24(uint128_t a2)
{
    struct s_1412e5a20_32 *v1;
    struct s_1412e5a20_33 *v2;
    uint128_t v3;
    double v4;
    uint64_t v5;
    uint8_t local_48[32];

    if ((((~(uint64_t)a2 & 0x7ff0000000000000) == 0) & ((uint64_t)a2 << 12 != 0)) != 0) {
        return a2;
    }
    if (((uint64_t)a2 & 0x7fffffffffffffff) == 0x7ff0000000000000) {
        a2 = 0;
    }
    this->vt->vf54(this, 0);
    v1 = (struct s_1412e5a20_32 *)this->vt->vf3(this);
    *(uint128_t *)local_48 = *(uint128_t *)v1;
    *(uint64_u *)&local_48[16] = v1->f0x10_64;
    *(uint32_u *)&local_48[24] = v1->f0x18_32;
    v2 = (struct s_1412e5a20_33 *)this->f0x50_64;
    v3 = sub_14534a100(a2);
    v4 = f64_round_floor(as_f64((uint64_t)v3));
    v2->f0x4_32 = f64_to_i32_trunc(v4);
    *(uint32_u *)&local_48[28] = v_sitof32x4((uint128_t)v_ftosi_rtz64to32x2(insert128(v3, as_u64(v4), 0, 64)));
    v5 = sub_140623b80(((struct s_1405951c0_1 *)(local_48)));
    if ((uint8_t)v5 != 0) {
        v5 = this->vt->vf4(this, local_48);
    }
    return v5;
}
