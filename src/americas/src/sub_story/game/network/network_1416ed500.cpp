#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416ed500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/task/ai_1406ab8d0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/scene/scene_14513e3f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"

int32_t class_1465fa2a0::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v7, v10, v13, v20, v23, v30, v33, v40, v43, v51, v53, v55;
    void *v3;
    uint32_t v4, v5, v9, v19, v29, v39;
    struct s_1416ed500_32 *v6;
    int32_t v8, v11, v12, v17, v18, v21, v22, v27, v28, v31, v32, v37, v38, v41, v42, v47, v54;
    int64_t v14, v15, v16, v24, v25, v26, v34, v35, v36, v44, v45, v46;
    uint16_t v48, v49, v50, v52;

    v1 = a5;
    v2 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    v3 = (void *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff));
    v4 = (uint32_t)sub_144e66270(*(uint32_u *)v3);
    if (v4 != 0xe38fcf16 && v4 != 0) {
        v5 = *(uint32_u *)v3;
        v6 = (struct s_1416ed500_32 *)sub_14528e070((uint8_t)v5, ((struct class_1465f9120 *)(this)), a3, a4, v1);
        if (v6 == NULL) {
            v2 = sub_144ffdfb0(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v5) != 0 ? (uint32_t)1 : 15;
            return v2;
        }
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, v6);
        if ((v6->f0xf9_8 & 1) != 0) {
            if (v6->f0x9e_16 == 0 && v6->f0x8c_16 == 0 && v6->f0x84_32 == 0) {
                sub_144dde560(v6);
            }
        }
    }
    if (*(uint8_t *)(((char *)(v3)) + 57) > 4) {
        v7 = sub_1406abbe0(144, this->f0x7e_8);
        this->f0x150_64 = v7;
        if (v7 == 0) {
            return 6;
        }
        this->f0x1c2_16 = (v7 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8)) / *(uint32_u *)&g_14ab73a88;
    } else {
        this->f0x150_64 = (uint64_t)this + 344;
    }
    v8 = *(uint32_u *)(((char *)(v3)) + 9);
    if (v8 < 0) {
        v9 = v8;
    } else {
        v10 = *(uint64_u *)&g_14ab7ef38;
        v11 = *(uint32_u *)(((char *)(v3)) + 13);
        v12 = v8 < v11 ? v8 : v11;
        v13 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v13;
        v14 = (uint32_t)v13 & 0x7fffffff;
        v15 = (int32_t)(((uint64_t)(uint32_t)v12 << 1) + 1);
        v16 = v14 / v15;
        if ((int32_t)v16 != v16) __trap("de");
        v17 = v8 - v12 + (uint32_t)(v14 % v15);
        v9 = v17 > 99999999 ? 100000000 : v17;
    }
    this->f0x108_32 = v9;
    this->f0x100_64 = this->vt->vf9(this, *(uint32_u *)(((char *)(v3)) + 17), 0, 0);
    v18 = *(uint32_u *)(((char *)(v3)) + 21);
    if (v18 < 0) {
        v19 = v18;
    } else {
        v20 = *(uint64_u *)&g_14ab7ef38;
        v21 = *(uint32_u *)(((char *)(v3)) + 25);
        v22 = v18 < v21 ? v18 : v21;
        v23 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v23;
        v24 = (uint32_t)v23 & 0x7fffffff;
        v25 = (int32_t)(((uint64_t)(uint32_t)v22 << 1) + 1);
        v26 = v24 / v25;
        if ((int32_t)v26 != v26) __trap("de");
        v27 = v18 - v22 + (uint32_t)(v24 % v25);
        v19 = v27 > 99999999 ? 100000000 : v27;
    }
    this->f0x118_32 = v19;
    this->f0x110_64 = this->vt->vf9(this, *(uint32_u *)(((char *)(v3)) + 29), 0, 0);
    v28 = *(uint32_u *)(((char *)(v3)) + 33);
    if (v28 < 0) {
        v29 = v28;
    } else {
        v30 = *(uint64_u *)&g_14ab7ef38;
        v31 = *(uint32_u *)(((char *)(v3)) + 37);
        v32 = v28 < v31 ? v28 : v31;
        v33 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v33;
        v34 = (uint32_t)v33 & 0x7fffffff;
        v35 = (int32_t)(((uint64_t)(uint32_t)v32 << 1) + 1);
        v36 = v34 / v35;
        if ((int32_t)v36 != v36) __trap("de");
        v37 = v28 - v32 + (uint32_t)(v34 % v35);
        v29 = v37 > 99999999 ? 100000000 : v37;
    }
    this->f0x128_32 = v29;
    this->f0x120_64 = this->vt->vf9(this, *(uint32_u *)(((char *)(v3)) + 41), 0, 0);
    v38 = *(uint32_u *)(((char *)(v3)) + 45);
    if (v38 < 0) {
        v39 = v38;
    } else {
        v40 = *(uint64_u *)&g_14ab7ef38;
        v41 = *(uint32_u *)(((char *)(v3)) + 49);
        v42 = v38 < v41 ? v38 : v41;
        v43 = (uint64_t)(uint32_t)v40 * 0x5cdcfaa7 + (v40 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v43;
        v44 = (uint32_t)v43 & 0x7fffffff;
        v45 = (int32_t)(((uint64_t)(uint32_t)v42 << 1) + 1);
        v46 = v44 / v45;
        if ((int32_t)v46 != v46) __trap("de");
        v47 = v38 - v42 + (uint32_t)(v44 % v45);
        v39 = v47 > 99999999 ? 100000000 : v47;
    }
    this->f0x138_32 = v39;
    this->f0x130_64 = this->vt->vf9(this, *(uint32_u *)(((char *)(v3)) + 53), 0, 0);
    v48 = *(uint16_u *)(((char *)(v3)) + 4);
    if ((int16_t)v48 < 0) {
        v49 = v48;
    } else {
        v50 = *(uint16_u *)(((char *)(v3)) + 6);
        v51 = *(uint64_u *)&g_14ab7ef38;
        v52 = v48 >= v50 ? (uint32_t)v50 : (uint32_t)(int16_t)v48;
        v53 = (uint64_t)(uint32_t)v51 * 0x5cdcfaa7 + (v51 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v53;
        v54 = (int16_t)v48 - (uint32_t)v52 + (uint32_t)(((uint32_t)v53 & 0x7fffffff) % (((uint64_t)v52 << 1) + 1));
        v49 = v54 < 65536 ? v54 : 65536;
    }
    this->f0x1c0_16 = v49;
    v55 = this->f0x38_64;
    this->f0x1c8_16 = (uint32_t)((this->f0x1c8_32 & 0xfffffffc) + ((uint64_t)((v55 & 0x30000000000) == 0x10000000000) << 1)) | ((uint8_t)(((uint8_t)(v55 >> 38) & 3) - 1) < 2);
    return sub_1416ed900(this, ((struct s_1405c9a70_37 *)(v3)));
}

int32_t sub_1416ed900(struct class_1465fa2a0 *a1, struct s_1416ed900_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v8, v10, v12;
    struct s_1416ed900_32 *v5;
    void *v6;
    uint32_t v7, v9;
    float v11;
    uint8_t local_e8[56];
    uint8_t local_b0[72];

    *(uint32_u *)&local_b0[48] = 0;
    *(uint128_u *)&local_b0[56] = 0;
    sub_14513ef60(a2, ((struct s_14513ef60_1 *)(local_b0)));
    v1 = *(uint32_u *)&local_b0[48];
    a1->f0x1c6_8 = v1;
    if (a2->f0x39_8 == 0 || v1 < 1) {
        return 0;
    }
    v2 = (uint64_t)(uint32_t)v1 * 3;
    v3 = (uint64_t)local_b0;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_140001550_33 *)(*(ptr_u *)v3));
        v6 = (void *)a1->f0x150_64;
        v7 = v5->f0x4_32;
        if (v7 != 0) {
            v8 = a1->vt->vf9(a1, v7, 1, 0);
            *(uint64_u *)(((char *)(v6)) + (v4 << 3)) = v8;
            if (v8 == 0) {
                v9 = 2;
                break;
            }
        } else {
            *(uint64_u *)(((char *)(v6)) + (v4 << 3)) = 0;
        }
        *(uint32_u *)&local_e8[32] = 0;
        *(uint128_u *)&local_e8[40] = 0;
        sub_14513f000(((struct s_14000e2a0_37 *)(v5)), ((struct s_144ddf260_1 *)(local_e8)));
        if (*(int32_u *)&local_e8[32] >= 3) {
            v10 = *(uint64_u *)&g_14ab7ef38;
            v11 = *(float_u *)*(uint64_u *)&local_e8[16];
            v12 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v12;
            *(float_u *)(((char *)(v6)) + (v4 << 3) + 16) = f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fffff), v11 * 2.3841858e-7f, -v11);
        }
        v4 = v4 + 3;
        v3 = v3 + 8;
        if (v2 == v4) {
            v9 = 0;
            break;
        }
    }
    return v9;
}
