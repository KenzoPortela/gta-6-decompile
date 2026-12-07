#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1401953e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/renderer/renderer_14117e460.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4760.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"

void sub_1401953e0(struct s_1401953e0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v11, v12, v13, v17, v18, v19, v21, v22, v28, v30, v31;
    struct s_1401953e0_33 *v2;
    struct s_1401953e0_32 *v3;
    uint64_t v8, v14, v27;
    struct s_145025b00_1 *v9;
    struct s_1401953e0_34 *v10;
    struct s_1401953e0_36 *v15;
    struct s_1401953e0_35 *v16;
    uint128_t v20, v34, v35, v36, v37, v40;
    struct s_1401953e0_37 *v23;
    uint8_t v24, v25, v26, v29;
    float v32, v33, v38, v39;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[81];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe940;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = NULL;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = NULL;
            } else {
                v2 = (struct s_1401953e0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    }
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_145025b00_1 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    v13 = a1->f0x8_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        v15 = NULL;
    } else {
        v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
        if (v16 == NULL) {
            v15 = NULL;
        } else {
            v17 = v16->f0x30_32;
            v18 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
            v15 = (struct s_1401953e0_36 *)((((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v14 + v16->f0x0_64 : 0);
        }
    }
    if (v9 == NULL) {
        return;
    }
    v19 = a1->f0x20_32;
    if (v19 == -1) {
        return;
    }
    v20 = *(uint128_t *)((void *)a1 + 16);
    v21 = a1->f0x28_32;
    v22 = a1->f0x24_32;
    v23 = (struct s_1401953e0_37 *)sub_14117e830(v2->f0x1128_32);
    if (v23 == NULL) {
        return;
    }
    if (v15 == NULL) {
        v24 = 0;
    } else {
        v25 = v15->f0x30_8;
        if (v25 != 3) {
            if (v25 != 2) {
                v24 = 0;
            } else {
                v24 = *(uint64_u *)&g_14ab760c8 == (uint64_t)v15;
            }
        } else if ((uint8_t)sub_144da28f0(v15->f0x9c_32) == 0) {
            v24 = 0;
        } else {
            v24 = 1;
        }
    }
    v26 = (uint8_t)sub_145073ad0(1, 1, 0) & v24;
    v27 = sub_14117f370();
    v28 = v23->f0x0_32;
    v29 = (uint8_t)v27 & v24;
    if (v26 == 1) {
        v30 = v23->f0x4_32;
        v31 = v30 != 0 ? v30 : v28;
    } else {
        v31 = v28;
    }
    if ((v29 | (v31 == 0)) == 0) {
        sub_145025b00(local_118, v9, v19, 0, 0, 1);
        v32 = v23->f0x18_f32;
        v33 = v32 * v32;
        local_128 = *(uint128_t *)&local_118[48];
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_128, 0,   &v34);
        if (!(as_f32((uint32_t)v34) >= v33)) {
            local_138 = *(uint128_t *)&local_118[48];
            sub_144fe4760(local_d8, &local_138, 5);
            v35 = *(uint128_t *)local_d8;
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
            v39 = as_f32(rsqrtss(as_u32(v38)));
            v40 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v38), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v39 * v39 * v38, -0.5f, 0.5f), v39, v39) * v38), 0, 32), v23->f0x28_32, v23->f0x2c_32);
            *(uint64_u *)local_d8 = 0x1ffff;
            *(ptr_u *)&local_d8[8] = v2;
            *(uint64_u *)&local_d8[16] = v22 + 34;
            *(uint32_u *)&local_d8[24] = v31;
            *(uint32_u *)&local_d8[40] = v19;
            *(uint128_t *)&local_d8[48] = v20;
            *(ptr_u *)&local_d8[32] = v9;
            *(uint32_u *)&local_d8[64] = v21;
            *(uint32_u *)&local_d8[68] = v23->f0x20_32;
            *(uint32_u *)&local_d8[72] = v40;
            *(uint32_u *)&local_d8[76] = v23->f0x1c_32;
            *(uint8_t *)&local_d8[80] = v26;
            sub_140195780(local_d8);
        }
    }
    return;
}

void sub_140195780(struct s_140195780_0 *a1)
{
    uint64_t v1;
    struct s_140195780_32 *v2;
    uint32_t v3, v4;
    float v5;
    uint8_t local_39;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_140195780_32 *)sub_140058310(local_28, v1, &local_39, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
    local_38 = *(uint128_t *)((void *)a1 + 48);
    sub_140d507d0(v2, &local_38);
    v3 = v2->f0x3bc_32;
    if (a1->f0x50_8 == 1) {
        v4 = v3 | 0x10002000;
    } else {
        v4 = v3 & 0xefffdfff;
    }
    v2->f0x3bc_32 = v4;
    v5 = a1->f0x4c_f32;
    v2->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(50.0f, v5));
    sub_144e90390(v2, 0xb19506b0, a1->f0x40_32);
    sub_144e90390(v2, 0xfdafb23b, a1->f0x44_32);
    sub_144e90390(v2, 0x35369828, a1->f0x48_32);
    if (local_39 == 1) {
        sub_140b6c9d0(v2); return;
    }
    return;
}
