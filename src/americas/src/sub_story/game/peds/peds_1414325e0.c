#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414325e0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/animation/animation_1431aac80.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_1414325e0(struct s_1414325e0_0 *a1, struct s_1414325e0_1 *a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v25;
    struct s_1414325e0_32 *v4;
    int32_t v5, v6, v12, v13, v19, v20;
    int64_t v7, v8, v14, v15, v21, v22;
    uint64_t v9, v10, v16, v17, v23, v24;
    struct s_1414325e0_33 *v11;
    struct s_1414325e0_34 *v18;
    uint8_t local_88[44];

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    if (a2 == NULL) {
        *(uint64_u *)a4 = 0;
        *(uint64_u *)v1 = 0;
        *(uint64_u *)v3 = 0;
    } else {
        *(uint64_u *)local_88 = a2->f0x40_64;
        *(uint64_u *)&local_88[8] = 0xffffffff;
        *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_88[24] = 0;
        *(uint32_u *)&local_88[32] = 0;
        *(float_u *)&local_88[36] = a3;
        *(uint32_u *)&local_88[40] = 0x9196c06f;
        sub_144dd6e40(local_88);
        v4 = *(ptr_u *)local_88;
        v5 = *(uint32_u *)&local_88[8];
        v6 = v4->f0x1c_32 & 0x7fffffff;
        if (((v5 >= *(int32_u *)&local_88[16]) & (v5 < v6)) != 0) {
            v7 = (int32_t)(v5 + *(uint32_u *)&local_88[12]);
            v8 = v7 / (uint32_t)v6;
            if ((int32_t)v8 != v8) __trap("de");
            v9 = v4->f0x20_64;
            v10 = v9 != 1 ? v9 + (uint64_t)v4 + 32 : 0;
            *(uint64_u *)a4 = (uint64_t)(uint32_t)(v7 % (uint32_t)v6) * 80 + v10;
            if (v10 != 0) {
                return;
            }
        } else {
            *(uint64_u *)a4 = 0;
        }
        *(uint64_u *)local_88 = a2->f0x40_64;
        *(uint64_u *)&local_88[8] = 0xffffffff;
        *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_88[24] = 0;
        *(uint32_u *)&local_88[32] = 0;
        *(float_u *)&local_88[36] = a3;
        *(uint32_u *)&local_88[40] = 0xa1980620;
        sub_144dd6e40(local_88);
        v11 = *(ptr_u *)local_88;
        v12 = *(uint32_u *)&local_88[8];
        v13 = v11->f0x1c_32 & 0x7fffffff;
        if (((v12 >= *(int32_u *)&local_88[16]) & (v12 < v13)) != 0) {
            v14 = (int32_t)(v12 + *(uint32_u *)&local_88[12]);
            v15 = v14 / (uint32_t)v13;
            if ((int32_t)v15 != v15) __trap("de");
            v16 = v11->f0x20_64;
            v17 = v16 != 1 ? v16 + (uint64_t)v11 + 32 : 0;
            *(uint64_u *)v1 = (uint64_t)(uint32_t)(v14 % (uint32_t)v13) * 80 + v17;
            if (v17 != 0) goto L_b7;
        } else {
            *(uint64_u *)v1 = 0;
        }
        *(uint64_u *)local_88 = a2->f0x40_64;
        *(uint64_u *)&local_88[8] = 0xffffffff;
        *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_88[24] = 0;
        *(uint32_u *)&local_88[32] = 0;
        *(float_u *)&local_88[36] = a3;
        *(uint32_u *)&local_88[40] = 0xa7bf17b2;
        sub_144dd6e40(local_88);
        v18 = *(ptr_u *)local_88;
        v19 = *(uint32_u *)&local_88[8];
        v20 = v18->f0x1c_32 & 0x7fffffff;
        if (((v19 >= *(int32_u *)&local_88[16]) & (v19 < v20)) != 0) {
            v21 = (int32_t)(v19 + *(uint32_u *)&local_88[12]);
            v22 = v21 / (uint32_t)v20;
            if ((int32_t)v22 != v22) __trap("de");
            v23 = v18->f0x20_64;
            v24 = v23 != 1 ? v23 + (uint64_t)v18 + 32 : 0;
            v25 = (void *)((uint64_t)(uint32_t)(v21 % (uint32_t)v20) * 80 + v24);
            *(ptr_u *)v3 = v25;
            if (v24 != 0) {
                *(uint8_t *)v2 = (uint8_t)sub_1431aac80(v25);
            }
        } else {
            *(uint64_u *)v3 = 0;
        }
    }
L_b7:
    sub_141432870(a1->f0x38_64, a1->f0x40_32, a4, v3, v2, v1);
    return;
}

void sub_141432870(struct s_141432870_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v8;
    int64_t v3;
    struct s_141432870_32 *v4;
    uint128_t v5, v9;
    struct s_141432870_33 *v6;
    uint32_t v7;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (a1 == NULL) {
        return;
    }
    if ((int32_t)a1->f0x1c_32 < 1) {
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(a1->f0x20_64 + (v3 << 3));
        if (v4 != NULL) {
            if (!(0.0f > as_f32((uint32_t)sub_145100b40(v4)))) {
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v4,   &v5);
                if (as_f32((uint32_t)v5) > as_f32((uint32_t)a2)) break;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 71) {
                    v6 = (struct s_141432870_33 *)v4->f0x98_64;
                    if (v6 != NULL) {
                        v7 = v6->f0x78_32;
                        v8 = (void *)v6 + 56;
                        if (v7 == 0x9196c06f) {
                            *(ptr_u *)a3 = v8;
                            break;
                        }
                        if (v7 == 0xa7bf17b2) {
                            *(ptr_u *)a4 = v8;
                            *(uint8_t *)v1 = (uint8_t)sub_1431aac80(v8);
                        } else if (v7 == 0xa1980620) {
                            *(ptr_u *)v2 = v8;
                        }
                    }
                    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v4,   &v9);
                    sub_141432870(v4->f0x38_64, insert128(a2, as_u32(as_f32((uint32_t)a2) - as_f32((uint32_t)v9)), 0, 32), a3, a4, v1, v2);
                    if (*(uint64_u *)a3 != 0) break;
                }
            }
        }
        v3 = v3 + 1;
        if (v3 >= (int32_t)a1->f0x1c_32) break;
    }
    return;
}
