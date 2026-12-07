#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432063f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

int32_t sub_1432063f0(struct s_1432063f0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v7, v15, v26, v27;
    uint128_t v2, v3, v4, v5, v21, v22, v24;
    uint32_t v6;
    v256_t v8, v9, v10, v11, v12, v13;
    uint16_t v14;
    struct s_1432063f0_33 *v16, *v18;
    void *v17, *v19;
    struct s_1432063f0_35 *v20;
    struct s_1432063f0_36 *v23;
    struct s_1432063f0_37 *v25;
    uint8_t local_e88[37];
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[16];
    uint8_t local_e18[48];
    uint8_t local_de8[40];
    uint8_t local_dc0[1133];
    uint8_t local_948[400];
    uint8_t local_7b8[572];
    uint8_t local_578[40];
    uint8_t local_550[1224];

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint128_t *)((void *)a1 + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    sub_144fb81a0(sub_144edcb10(v1), local_e28, 1);
    *(uint32_u *)&local_e28[8] = 0;
    local_e38 = *(uint128_t *)local_e28;
    sub_1452445a0(local_e18, &local_e38);
    *(uint64_u *)&local_e88[16] = 0;
    *(uint128_t *)local_e88 = 0;
    *(uint64_u *)&local_e88[24] = 0x20ffffffff;
    *(uint32_u *)&local_e88[32] = 0;
    *(uint8_t *)&local_e88[36] = 0;
    v5 = v_fmuladd32x4(u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3), *(uint128_u *)&local_e18[32], v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3)), *(uint128_u *)&local_e18[16]));
    *(uint32_u *)&local_948[368] = 0;
    *(uint128_u *)&local_948[376] = 0;
    *(ptr_u *)&local_948[392] = local_7b8;
    *(uint32_u *)&local_948[384] = 6;
    *(uint64_u *)&local_7b8[48] = 128;
    *(uint32_u *)&local_7b8[568] = 0;
    sub_1451ae520(local_578);
    if (*(uint8_t *)(*(uint64_u *)local_578 + 30) != 3) {
        memcpy(local_de8, local_578, 1264);
    } else {
        v6 = *(uint32_u *)&local_578[36];
        *(v256_u *)local_de8 = *(v256_u *)local_578;
        *(uint64_u *)&local_de8[32] = 256;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 2;
            if (v6 >= 257) {
                *(uint32_u *)&local_de8[32] = v6;
            }
            memcpy(local_dc0, local_550, v7);
            *(uint32_u *)&local_de8[36] = v6;
        }
        v8 = *(v256_u *)&local_550[1024];
        v9 = *(v256_u *)&local_550[1101];
        v10 = *(v256_u *)&local_550[1088];
        *(v256_u *)&local_dc0[1056] = *(v256_u *)&local_550[1056];
        v11 = *(v256_u *)&local_550[1144];
        *(v256_u *)&local_dc0[1101] = v9;
        *(v256_u *)&local_dc0[1088] = v10;
        *(v256_u *)&local_dc0[1024] = v8;
        v12 = *(v256_u *)&local_550[1176];
        *(v256_u *)local_948 = v11;
        v13 = *(v256_u *)&local_550[1192];
        *(v256_u *)&local_948[32] = v12;
        *(v256_u *)&local_948[48] = v13;
    }
    *(ptr_u *)local_de8 = local_948;
    *(uint64_u *)&local_dc0[1096] = 0x20021c4;
    *(uint64_u *)&local_dc0[1112] = 0x40000;
    sub_1400d0320(local_de8, a1, 0);
    *(ptr_u *)&local_948[376] = local_e88;
    sub_144ec6720();
    v14 = *(uint16_u *)&local_e88[28];
    v15 = (uint32_t)v14 << 6;
    v16 = (struct s_1432063f0_33 *)sub_144f97130(v15);
    if (v14 != 0 && v16 != NULL) {
        v17 = (void *)v16 + v15;
        v18 = v16;
        do {
            *(v256_u *)((void *)v18 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v18 = v256(0, 0, 0, 0);
            v18->f0x20_64 = 0xffffffff00000000;
            v18->f0x28_16 = 0xffff;
            v18 = (void *)v18 + 64;
        } while (v18 != v17);
    }
    *(ptr_u *)local_e88 = v16;
    sub_144ec6670();
    *(uint8_t *)&local_e88[36] = 1;
    sub_144f65500(*(uint64_u *)local_de8, *(uint64_u *)local_e88, *(uint16_u *)&local_e88[28], 0);
    *(ptr_u *)(*(uint64_u *)local_de8 + 16) = local_e88;
    v19 = (void *)sub_144febb80(local_de8);
    local_e58 = v_fmuladd32x4(v5, u128(0x4100000041000000, 0x4100000041000000), v4);
    local_e48 = v4;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v19, &local_e48, &local_e58, 0);
    if ((uint8_t)sub_1400d0610(local_de8, 0) != 0) {
        v20 = *(ptr_u *)local_e88;
        v21 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)v20 + 16), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 0.7f) {
            v23 = (struct s_1432063f0_36 *)sub_144e63d10(a1->f0x9c_32);
            if (v23 == NULL) {
                v24 = 0;
            } else {
                v25 = (struct s_1432063f0_37 *)v23->f0x928_64;
                if (v25 == NULL) {
                    v24 = 0;
                } else {
                    v24 = v25->f0x28_32;
                }
            }
            *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v24, v24, -1, -1, 4, -1), *(uint128_u *)v20);
            *(uint64_u *)a3 = sub_14540d1f0(v20->f0x20_32);
            *(uint64_u *)&local_7b8[48] = 128;
            *(uint32_u *)&local_948[388] = 0;
            v26 = *(uint64_u *)&local_948[392];
            if ((uint64_t)local_7b8 != v26 && v26 != 0) {
                sub_144d9c130(v26);
            }
            *(uint32_u *)&local_948[384] = 6;
            *(uint64_u *)&local_948[392] = 0;
            sub_144f67c80(local_de8);
            sub_144e510e0(local_e88);
            return ((uint64_t)v20 & 0xffffffffffffff00) | 1;
        }
    }
    *(uint64_u *)&local_7b8[48] = 128;
    *(uint32_u *)&local_948[388] = 0;
    v27 = *(uint64_u *)&local_948[392];
    if ((uint64_t)local_7b8 != v27 && v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&local_948[384] = 6;
    *(uint64_u *)&local_948[392] = 0;
    sub_144f67c80(local_de8);
    sub_144e510e0(local_e88);
    return 0;
}
