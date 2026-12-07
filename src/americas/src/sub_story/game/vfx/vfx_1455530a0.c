#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1455530a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140428180.h"
#include "americas/src/sub_story/game/camera/camera_140b96aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_145c36440.h"

void sub_1455530a0(struct s_1455530a0_0 *a1, float a2, uint8_t a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t r10;
    uint8_t v1, v2, v7, v8;
    uint32_t v3, v5, v9, v10, v11, v14, v15;
    uint64_t v4, v12, v13, v20, v21, v22;
    int32_t v6;
    int64_t v16, v19;
    float v17;
    uint128_t v18, v23;

    v1 = a5;
    v2 = a6;
    if (a3 != 0) {
        *(uint32_u *)&g_147659800 = 3;
    }
    v3 = a1->f0x23c_32;
    if (v3 != *(uint16_u *)&g_1476597e8) {
        v4 = *(uint64_u *)&g_1476597e0;
        if (v4 != 0) {
            sub_144d9c130(v4);
            v5 = a1->f0x23c_32;
            r10 = __clobbered_r10;
        } else {
            v5 = v3;
        }
        *(uint64_u *)&g_1476597e0 = 0;
        *(uint16_u *)&g_1476597e8 = 0;
        if (v5 != 0) {
            sub_145c36440(v5);
            r10 = __clobbered_r10;
        }
        *(uint32_u *)&g_1476597f0 = 0;
        *(uint32_u *)&g_1476597f8 = 0;
        a4 = (uint32_t)a4;
    }
    a1->f0x250_16 = 0;
    v6 = *(uint32_u *)&g_147659800;
    v7 = v6 < 1;
    if ((v7 | v2) == 0) {
        *(uint32_u *)&g_1476597f0 = 0;
        *(uint32_u *)&g_1476597f8 = 0;
        a1->f0x250_8 = 1;
        a1->f0x258_64 = 0;
        a1->f0x248_64 = 0x3f80000000000000;
        v8 = 1;
    } else {
        v9 = *(uint32_u *)&g_1476597f0;
        v8 = v1;
        a1->f0x258_f32 = (float)(int64_t)(uint64_t)v9;
        if (v1 != 0) {
            v10 = *(uint32_u *)&g_1476597f8;
        } else {
            v11 = v9 + 1;
            v12 = ((uint64_t)*(int32_u *)&g_147659808 ^ 1) << 2;
            v13 = *(uint64_u *)&g_1476597e0 + (uint64_t)v9 * 12;
            *(uint32_u *)v13 = *(uint32_u *)(g_14765980c + v12);
            *(uint32_u *)(v13 + 4) = *(uint32_u *)(g_147659814 + v12);
            *(float_u *)(v13 + 8) = a2;
            v14 = *(uint32_u *)&g_1476597f8;
            v15 = v14 <= v11 ? v11 : v14;
            *(uint32_u *)&g_1476597f8 = v15;
            *(uint32_u *)&g_1476597f0 = v11 % a1->f0x23c_32;
            v10 = v15;
        }
        v16 = v10;
        v17 = (float)v16;
        a1->f0x25c_f32 = v17;
        if (v10 == 0) {
            v18 = 0;
        } else {
            v19 = *(uint64_u *)&g_1476597e0;
            v20 = (v16 << 2) + (v16 << 3);
            v21 = 0;
            v18 = 0;
            do {
                v22 = v19 + v21;
                v21 = v21 + 12;
                v18 = v_fadd32x4(v_shuffle32x4((uint128_t)*(uint32_u *)v22, (uint128_t)*(uint32_u *)(v22 + 8), 0, 4, 2, 3), v18);
            } while (v20 != v21);
        }
        v23 = (uint128_t)as_u32(1.0f / f32_max_x86(v17, 1.0f));
        a1->f0x248_64 = v_fmul32x4(v18, v_shuffle32x4(v23, v23, 0, 0, 0, 0));
    }
    a1->f0x244_8 = v8;
    if ((v7 | (uint8_t)a4) == 0) {
        *(uint32_u *)&g_147659800 = v6 - 1;
    }
    return;
}
