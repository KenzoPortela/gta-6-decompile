#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144c92500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/audio/audio_141061cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/peds/peds_1419fefb0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144c92500(struct s_144c92500_0 *a1)
{
    struct s_144c92500_33 *v1;
    struct s_144c92500_34 *v2, *v25;
    struct s_144c92500_35 *v3, *v14, *v22;
    uint128_t v4, v5, v6, v23, v24, v26, v27, v28, v29, v30, v31;
    uint32_t v7, v8, v12, v15, v16, v17;
    struct s_144c92500_36 *v9;
    struct s_145359720_0 *v10;
    struct s_145359720_1 *v11;
    uint64_t v13, v19, v20, v21;
    struct s_144c92500_40 *v18;
    struct s_14128acf0_0 *v32;
    uint8_t local_e8[128];

    v1 = (struct s_144c92500_33 *)a1->f0x10_64;
    v2 = (struct s_144c92500_34 *)a1->f0x0_64;
    v3 = (struct s_144c92500_35 *)v1->f0x8_64;
    v4 = *(uint128_t *)((void *)v2 + 112);
    v5 = *(uint128_t *)((void *)v3 + 96);
    v6 = *(uint128_t *)((void *)v3 + 144);
    v7 = v3->f0x7c_32;
    if (v7 == 0) {
        v8 = 0xffffffff;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 81))(v2)   == 0) {
        v8 = 0xffffffff;
    } else {
        sub_14006e840(VCALL(v2, 21)(v2), local_e8, v7);
        if (*(uint8_t *)local_e8 == 0) {
            v8 = 0xffffffff;
        } else {
            v8 = *(uint32_u *)&local_e8[4];
        }
    }
    sub_145227d00((void *)v1 + 80, local_e8);
    v9 = *(ptr_u *)local_e8;
    v10 = (struct s_145359720_0 *)v9->f0x8_64;
    v11 = (struct s_145359720_1 *)v9->f0x48_64;
    v12 = (uint32_t)(uint8_t)sub_145359720(v10, v11, 7) << 3;
    v13 = sub_145359720(v10, v11, 8);
    v14 = (struct s_144c92500_35 *)v1->f0x8_64;
    if ((uint8_t)v13 != 0 || (v14->f0xa4_8 & 1) != 0) {
        v15 = v12 | 0x41;
    } else {
        v15 = v12;
    }
    if (v14->f0x78_32 == 0) {
        v16 = v14->f0x74_32;
        if (v16 == 0) {
            v17 = 0xffffffff;
        } else {
            v18 = (struct s_144c92500_40 *)a1->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 81))(v18, v11, 8)   == 0) {
                v17 = 0xffffffff;
            } else {
                sub_14006e840(VCALL(v18, 21)(v18, __noarg, 0xffffffff), local_e8, v16);
                if (*(uint8_t *)local_e8 == 0) {
                    v17 = 0xffffffff;
                } else {
                    v17 = *(uint32_u *)&local_e8[4];
                }
            }
            v14 = (struct s_144c92500_35 *)v1->f0x8_64;
        }
        v19 = a1->f0x8_64;
        *(uint32_u *)&local_e8[100] = 0;
        *(uint64_u *)local_e8 = v19;
        *(uint64_u *)&local_e8[8] = 0xffffffff00000000;
        *(uint16_u *)&local_e8[105] = 0;
        *(uint32_u *)&local_e8[96] = v15;
        *(uint32_u *)&local_e8[16] = v17;
        *(uint128_t *)&local_e8[32] = *(uint128_t *)((void *)v14 + 80);
        *(uint128_t *)&local_e8[48] = v5;
        *(uint32_u *)&local_e8[20] = v8;
        *(uint128_t *)&local_e8[64] = *(uint128_t *)((void *)v14 + 128);
        *(uint128_t *)&local_e8[80] = v6;
        *(uint8_t *)&local_e8[104] = v14->f0xa0_8;
        sub_1412854e0(a1->f0x0_64, local_e8);
    } else {
        *(uint16_u *)&local_e8[84] = 1;
        *(uint8_t *)&local_e8[86] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v21 = *(uint64_u *)v20;
        if (v21 == 0) {
            *(uint32_u *)&local_e8[88] = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v21 = *(uint64_u *)v20;
        }
        if (v21 == 0) {
            *(uint32_u *)&local_e8[92] = 0;
        }
        *(uint32_u *)local_e8 = v15;
        v22 = (struct s_144c92500_35 *)v1->f0x8_64;
        v23 = *(uint128_t *)((void *)v22 + 80);
        *(uint128_t *)&local_e8[48] = v5;
        *(uint128_t *)&local_e8[64] = v23;
        *(uint32_u *)&local_e8[80] = v8;
        v24 = *(uint128_t *)((void *)v22 + 128);
        *(uint128_t *)&local_e8[16] = v6;
        *(uint128_t *)&local_e8[32] = v24;
        sub_1419fefb0(a1->f0x0_64, a1->f0x8_64, v22->f0x78_32, 0, local_e8);
    }
    v25 = (struct s_144c92500_34 *)a1->f0x0_64;
    v26 = *(uint128_t *)((void *)v25 + 112);
    *(uint128_t *)&local_e8[112] = v_sub16x8(v26, v4);
    v27 = v_shuffle32x4(v_fsub32x4(v26, v4), *(uint128_u *)&local_e8[112], 0, 1, 2, 7);
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > 9.0f) {
        v32 = (struct s_14128acf0_0 *)sub_144e29d40(v25->f0x9c_32);
        if (v32 != NULL) {
            sub_14128acf0(v32, 1); return;
        }
    }
    return;
}
