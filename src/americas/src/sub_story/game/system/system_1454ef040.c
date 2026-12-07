#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454ef040.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/network/network_145086440.h"

uint64_t sub_1454ef040(struct s_1454ef040_0 *a1, void *a2)
{
    uint128_t v1, v2, v8, v9, v12;
    uint64_t v3, v4;
    float v5, v10, v11;
    struct s_1454ef040_32 *v6, *v7;
    uint32_t v13;
    uint8_t local_488[44];
    uint8_t local_45c[4];
    uint128_t local_458;
    uint8_t local_448[1024];

    v1 = *(uint128_t *)a2;
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    v2 = *(uint64_u *)a2;
    local_458 = v_fadd32x4(v_shuffle64x2(v2, v2, 0, 0), u128(0xbf0000003f000000, 0x3f000000bf000000));
    v3 = sub_141069090(&local_458, local_448);
    if ((int32_t)v3 < 1) {
        return v3;
    }
    v4 = 0;
    v5 = 3.4028235e38f;
    v6 = NULL;
    do {
        v7 = (struct s_1454ef040_32 *)sub_145086440(*(uint32_u *)*(uint64_u *)(local_488 + (v4 << 3) + 64), local_45c, 323);
        if (v7 == NULL) goto continue_b4;
        v8 = v_fsub32x4(v1, (uint128_t)v7->f0x1c_64);
        v9 = v_fmul32x4(v8, v8);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        if (!(v5 > v10)) goto continue_b4;
        v11 = v7->f0x18_f32;
        if (v11 * v11 > v10) {
            v5 = v10;
            v6 = v7;
        }
    continue_b4:
        v4 = v4 + 1;
    } while ((uint32_t)v3 != v4);
    if (v6 == NULL) {
        v3 = (uint64_t)v7;
    } else {
        v12 = *(uint128_u *)((void *)v6 + 8);
        *(uint128_u *)((void *)a1 + 4) = v12;
        v13 = v6->f0x4_32 & 3;
        if (v13 == 1) {
            a1->f0x0_32 = (uint32_t)(v12 >> 32);
            v3 = v13;
        } else {
            v3 = v13;
        }
    }
    return v3;
}
