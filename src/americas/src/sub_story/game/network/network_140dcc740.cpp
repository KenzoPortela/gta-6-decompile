#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140dcc740.h"
#include "americas/src/sub_story/game/streaming/streaming_140da0070.h"
#include "americas/src/sub_story/game/network/network_140dcc7f0.h"
#include "americas/src/sub_story/game/peds/peds_145156720.h"

int32_t class_14667fdc0::vf9(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    uint32_t v2, v6, v7;
    void *v3, *v4;
    uint128_t v5;
    uint8_t local_48[16];

    v1 = sub_145156720(this->f0x1c_8, 1);
    if ((uint8_t)v1 != 0) {
        v2 = this->f0x8_32;
        v3 = (void *)a6;
        v4 = (void *)a5;
        sub_140dcc7f0(local_48, ((void *)(*(uint64_u *)a2)), v2);
        *(uint128_t *)(*(uint64_u *)a4 + ((uint64_t)*(uint32_u *)v3 << 4)) = *(uint128_t *)local_48;
        sub_140dcc7f0(local_48, ((void *)(*(uint64_u *)a3)), v2);
        v5 = *(uint128_t *)local_48;
        v6 = *(uint32_u *)v3;
        *(float_u *)(*(uint64_u *)v4 + ((uint64_t)v6 << 2)) = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) + *(float_u *)&local_48[8]) * 0.33333334f;
        v7 = v6 + 1;
        *(uint32_u *)v3 = v7;
        v1 = v7;
    }
    return v1;
}
