#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a77790.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_14060a5a0.h"
#include "americas/src/sub_story/game/physics/physics_14060a8c0.h"
#include "americas/src/sub_story/game/physics/physics_14060a900.h"
#include "americas/src/sub_story/game/scene/scene_14060a940.h"
#include "americas/src/sub_story/game/audio/audio_141f8a570.h"
#include "americas/src/sub_story/game/task/ai_143a76f90.h"

int8_t sub_143a77790(struct s_143a77790_0 *a1, int32_t a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_143a77790_32 *v1;
    int32_t v2, v11;
    uint128_t v3, v4, v22, v24, v25;
    struct s_143a77790_33 *v5;
    void *v6, *v20, *v26;
    int64_t v7, v9;
    struct s_141f8a570_0 *v8, *v10;
    uint64_t v12, v13, v15, v16, v19;
    v256_t v14, v17, v18, v21, v23;
    uint64_t local_b0;
    uint8_t local_a8[36];

    v1 = (struct s_143a77790_32 *)a1->f0x90_64;
    v2 = v1->f0x40e0_32;
    if (v2 <= a2) {
        return v2 > a2;
    }
    v3 = a7;
    v4 = a6;
    v5 = (struct s_143a77790_33 *)a5;
    local_b0 = a4;
    *(uint64_u *)&local_a8[16] = 0;
    *(uint32_u *)&local_a8[32] = 0xffffffff;
    sub_14060a860(local_a8);
    *(uint128_t *)local_a8 = v_shuffle32x4(*(uint128_t *)a3, *(uint128_u *)local_a8, 0, 1, 2, 7);
    sub_14060a940(local_a8, atan2f((uint128_t)v5->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v5->f0x4_32));
    sub_14060a900(local_a8, v4);
    sub_14060a8c0(local_a8, v3);
    v6 = (void *)v1 + 8416;
    v7 = a2;
    v8 = (void *)v1 + ((int64_t)v2 << 6) + 8416;
    v9 = v2;
    do {
        v10 = (void *)v8 - 64;
        v9 = v9 - 1;
        sub_141f8a570(v8, v10);
        v8 = v10;
    } while (v9 > v7);
    v1->f0x40e0_32 = v1->f0x40e0_32 + 1;
    sub_141f8a570(v6 + (v7 << 6), local_a8);
    v11 = a1->f0x498_32;
    if (v11 <= a2) {
        v12 = local_b0;
        v13 = __clobbered_r8;
    } else {
        v12 = local_b0;
        v14 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v15 = v11 - v7;
        v16 = (v15 + 3) & 0xfffffffffffffffc;
        v17 = zext256_64(v15 - 1);
        v18 = xor256(v_shuffle64x4(v17, v17, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v19 = 0;
        v20 = (void *)a1 + ((int64_t)v11 << 3) + 128;
        do {
            v13 = v19 + 4;
            v21 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18), v_eq32x8(v14, v14));
            v22 = ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21));
            v23 = v_sext32to64x4(v_shuffle32x4(v22, v22, 3, 2, 1, 0));
            __unknown("unlifted vpmaskmovq mem=read",   v20,   trunc128_256(v23),   extract128_256(v23, 128),   &v24,   &v25);
            __unknown("unlifted vpmaskmovq mem=rw",   v20,   trunc128_256(v23),   v25,   extract128_256(v23, 128),   v24);
            v19 = v13;
            v20 = v20 - 32;
        } while (v16 != v19);
    }
    a1->f0x498_32 = v11 + 1;
    *(uint64_u *)((void *)a1 + (v7 << 3) + 152) = v12;
    v26 = *(ptr_u *)&local_a8[16];
    if (v26 != NULL) {
        VCALL(v26, 0)(v26, 1, v13, v12);
    }
    return v2 > a2;
}
