#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f2bd80.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3da0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"

uint64_t sub_140f2bd80(uint64_t a1, struct s_140f2bd90_0 *a2)
{
    return sub_140f2bd90(a2);
}

uint64_t sub_140f2bd90(struct s_140f2bd90_0 *a1)
{
    uint128_t v1, v3;
    float v2, v4, v6;
    int16_t v5;
    uint8_t local_208[504];

    sub_144fab4b0(0x4000);
    *(uint16_u *)local_208 = 0;
    *(v256_u *)&local_208[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[96] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_208[128] = 0x3f000000;
    *(uint128_t *)&local_208[144] = 0;
    *(uint64_u *)&local_208[176] = 0x3f800000;
    *(uint64_u *)&local_208[184] = 0;
    *(uint64_u *)&local_208[192] = 0x3f80000000000000;
    *(uint64_u *)&local_208[200] = 0;
    *(uint64_u *)&local_208[208] = 0;
    *(uint64_u *)&local_208[216] = 0x3f800000;
    *(uint64_u *)&local_208[224] = 0x3f800000;
    *(uint64_u *)&local_208[232] = 0;
    *(uint64_u *)&local_208[240] = 0x3f80000000000000;
    *(uint64_u *)&local_208[248] = 0;
    *(uint64_u *)&local_208[256] = 0;
    *(uint64_u *)&local_208[264] = 0x3f800000;
    *(uint64_u *)&local_208[272] = 0x3f800000;
    *(uint64_u *)&local_208[320] = 0x3f8000003f800000;
    *(uint64_u *)&local_208[328] = 0x3f8000003f800000;
    *(uint64_u *)&local_208[368] = 0x3f8000003f800000;
    *(uint64_u *)&local_208[376] = 0x3f8000003f800000;
    *(uint64_u *)&local_208[388] = 0x3f0000003f800000;
    *(uint32_u *)&local_208[396] = 0x3f800000;
    *(uint32_u *)&local_208[432] = 0x3f800000;
    *(uint128_u *)&local_208[440] = 0;
    *(uint64_u *)&local_208[456] = 0;
    *(uint64_u *)&local_208[464] = 0xffffffff;
    *(uint64_u *)&local_208[472] = 0xffffffff00000000;
    *(uint32_u *)&local_208[480] = 0;
    *(uint128_u *)&local_208[488] = 0;
    *(uint128_t *)&local_208[32] = 0;
    *(uint32_u *)&local_208[48] = 0;
    *(uint128_t *)&local_208[16] = *(uint128_t *)a1;
    v1 = a1->f0x28_32;
    v2 = a1->f0x2c_f32;
    v3 = *(uint128_u *)&a1->f0x28_32;
    *(uint128_t *)&local_208[64] = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v4 = f32_min_x86(v2, 4.0f);
    *(uint32_u *)&local_208[436] = a1->f0x20_32;
    *(float_u *)&local_208[132] = v4;
    *(uint128_t *)&local_208[160] = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
    *(uint32_u *)&local_208[384] = a1->f0x24_32;
    *(uint128_t *)&local_208[288] = v_shuffle32x4(v3, v3, 2, 3, 2, 2);
    *(uint32_u *)&local_208[304] = a1->f0x38_32;
    *(uint128_t *)&local_208[352] = 0;
    *(uint128_t *)&local_208[336] = *(uint128_t *)((void *)a1 + 16);
    *(uint32_u *)&local_208[460] = a1->f0x3c_32;
    *(uint32_u *)&local_208[400] = a1->f0x40_32;
    *(uint128_t *)&local_208[416] = *(uint128_t *)((void *)a1 + 80);
    *(uint32_u *)&local_208[452] = 0x3f800000;
    v5 = a1->f0x44_16;
    if (v5 > -1) {
        v6 = a1->f0x48_f32;
        if (v6 > 0.0f) {
            *(uint32_u *)&local_208[476] = v5;
            *(float_u *)&local_208[480] = v6;
        }
    }
    sub_140f2bfb0(local_208);
    return sub_144da28d0(0x4000);
}

void sub_140f2bfb0(struct s_140f2bfb0_0 *a1)
{
    uint128_t v1, v2, v3, v9;
    float v4, v5, v6, v7, v8, v10, v11, v12;
    uint64_t v13, v14, v15, v17, v20;
    uint32_t v16, v18;
    bool v19;
    void *v21, *v22;
    uint128_t local_68;
    uint128_t local_58;

    sub_1451fccf0(&local_58);
    v1 = v_fadd32x4(*(uint128_t *)((void *)a1 + 16), *(uint128_u *)((void *)a1 + 32));
    sub_144f2b0e0(&local_68);
    v2 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, local_68), local_58), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = f32_max_x86(a1->f0x40_f32, f32_max_x86(a1->f0x44_f32, a1->f0x48_f32));
    if (a1->f0x0_8 == 0) {
        v5 = v4;
    } else {
        v6 = v4 * v4;
        v5 = f32_sqrt(v6 + v6);
    }
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v8 = v7 - v5;
    ((void (*)(FD_ANYARGS))sub_1450cd350)(  &v9);
    if (!(as_f32((uint32_t)v9) > v8)) {
        return;
    }
    v10 = f32_max_x86(a1->f0x40_f32, f32_max_x86(a1->f0x44_f32, a1->f0x48_f32));
    if (a1->f0x0_8 == 0) {
        v11 = v10;
    } else {
        v12 = v10 * v10;
        v11 = f32_sqrt(v12 + v12);
    }
    if (!(v11 + v7 > 0.0f)) {
        return;
    }
    v13 = (uint64_t)(uint32_t)sub_14533ad50() * 0x368e0;
    v14 = v13 + (uint64_t)g_148421250;
    v15 = v13 + (uint64_t)g_148421254;
    v16 = *(uint32_u *)v14;
    v17 = *(uint32_u *)v15;
    for (;;) {
        if ((uint32_t)v17 == v16) {
            return;
        }
        v18 = atomic_cas32(v15, (uint32_t)v17, (uint32_t)(v17 + 1));
        v19 = (uint32_t)v17 == v18;
        v20 = v19 ? (uint64_t)(uint32_t)v17 : (uint64_t)v18;
        if ((uint32_t)v17 != v18) {
            v17 = v20;
        } else {
            break;
        }
    }
    v21 = (void *)(v14 + (v20 << 9));
    v22 = v21 + 16;
    memcpy(v22, a1, 512);
    if ((uint32_t)v20 != v16) {
        sub_1452f3da0(v22, v21 + 240, v21 + 192, v21 + 516); return;
    }
    return;
}
