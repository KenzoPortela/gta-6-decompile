#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14354a680.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/peds/peds_144e2e750.h"

int8_t sub_14354a680(struct s_14354a680_0 *a1, void *a2, void *a3, float a4)
{
    uint64_t v1;
    int32_t v2;
    float v3, v4;
    uint128_t v5, v6;
    uint8_t v7;
    bool v8;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;

    local_7c = 0xffffffff;
    local_78 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    local_68 = *(uint128_t *)a2;
    v1 = sub_144e2e750(a1, &local_68, &local_78, &local_80, &local_7c);
    v2 = local_7c;
    if (((v2 > -1) & (uint8_t)v1) != 1) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || a1->f0xa30_8 != 0) {
        return 0;
    }
    v3 = (float)v2 + as_f32(local_80);
    v4 = (float)(int32_t)a1->f0x4_32;
    v5 = sub_140e1b5a0(a1, 0.0f, v3);
    v6 = sub_140e1b5a0(a1, v3, v4);
    if (a4 >= as_f32((uint32_t)v5)) {
        if (a4 >= as_f32((uint32_t)v6)) {
            v7 = as_f32((uint32_t)v6) > as_f32((uint32_t)v5);
            *(uint8_t *)a3 = v7;
            return 1;
        }
    }
    v8 = a4 >= as_f32((uint32_t)v5);
    v7 = v8;
    if (v8) {
        *(uint8_t *)a3 = v7;
        return 1;
    }
    if (a4 >= as_f32((uint32_t)v6)) {
        *(uint8_t *)a3 = v7;
        return 1;
    }
    return 0;
}
