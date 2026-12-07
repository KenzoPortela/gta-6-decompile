#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417ca7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/frontend/frontend_14207d950.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/system/system_145da4370.h"
#include "americas/src/sub_story/game/system/system_145da43c0.h"

int32_t sub_1417ca7e0(struct class_14652df90 *a1)
{
    struct s_1417ca840_1 *v1;
    uint64_t v2;
    int64_t v3;

    if ((int32_t)a1->f0x74_32 >= 1) {
        v1 = (void *)a1 + 128;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_1417ca840(a1, v1));
            v3 = v3 + 1;
            if (v3 >= (int32_t)a1->f0x74_32) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v1 = (void *)v1 + 464;
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_1417ca840(struct class_14652df90 *a1, struct s_1417ca840_1 *a2)
{
    uint32_t v1, v4, v5, v24, v27;
    uint64_t v2, v8, v9, v19, v20, v21, v22, v23, v25, v26, v29;
    struct s_1417ca840_32 *v3;
    void *v6, *v7, *v13, *v28;
    int64_t v10;
    int32_t v11;
    struct s_1417ca840_33 *v12;
    struct s_1417ca840_34 *v14;
    uint128_t v15, v16, v17;
    float v18;
    struct s_1408b0940_2 *v30;
    struct s_1408b0940_1 *v31;
    struct s_1408b0940_1 *v32;
    struct s_1408b0940_1 *v33;
    struct s_1408b0940_1 *v34;
    uint8_t local_108[48];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2->f0x60_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = v6 + v4 * v3->f0x8_32;
    v8 = sub_144f20050(*(uint32_u *)(v7 + 156));
    if (v8 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v9 = sub_1405514e0(a1->f0x1ef8_16);
    local_68 = *(uint128_t *)(v7 + 112);
    sub_144dc3790(&local_68, &local_78);
    *(uint64_u *)&local_d8[24] = v8;
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(uint64_u *)local_d8 = 0x4cbebc204cbebc20;
    *(uint64_u *)&local_d8[8] = 0x4cbebc204cbebc20;
    if (a1->f0x1f28_16 == 0) {
        v2 = 0;
    } else if ((int32_t)a1->f0x2150_32 < 1) {
        v2 = 0;
    } else {
        *(uint8_t *)&local_108[47] = v9;
        v10 = 0;
        v2 = 0;
        v11 = 0;
        for (;;) {
            v12 = *(ptr_u *)((void *)a1 + (v10 << 3) + 8016);
            if (v12 == NULL) goto continue_b23;
            if ((v12->f0xe4_8 & 2) != 0) goto continue_b23;
            v13 = (void *)VCALL(v12, 22)(v12);
            if (v13 == NULL) goto continue_b23;
            v14 = (struct s_1417ca840_34 *)sub_144ffa120(*(uint64_u *)&local_d8[24], v13);
            if (v14 == NULL || (v14->f0x215_8 & 2) == 0 || (int32_t)v14->f0x208_32 >= 3) {
                local_98 = *(uint128_t *)(v13 + 112);
                sub_144dc3790(&local_98, &local_88);
                v15 = v_fsub32x4(local_88, local_78);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                if (!(*(float_u *)local_d8 > v18)) {
                    if (*(float_u *)&local_d8[4] > v18) {
                        v19 = 1;
                        v20 = (uint64_t)&local_d8[4];
                        v21 = (uint64_t)&local_b8[8];
                    } else {
                        if (!(*(float_u *)&local_d8[8] > v18)) {
                            if (*(float_u *)&local_d8[12] > v18) {
                                v20 = (uint64_t)&local_d8[12];
                                v21 = (uint64_t)&local_b8[24];
                                goto L_b20;
                            }
                            v11 = v11 + 1;
                            goto L_b22;
                        }
                        v19 = 2;
                        v20 = (uint64_t)&local_d8[8];
                        v21 = (uint64_t)&local_b8[16];
                    }
                } else {
                    v19 = 0;
                    v20 = (uint64_t)local_d8;
                    v21 = (uint64_t)local_b8;
                }
                v22 = 3;
                do {
                    v23 = (uint64_t)local_108 + (v22 << 2);
                    v24 = *(uint32_u *)(v23 + 44);
                    v25 = (uint64_t)local_108 + (v22 << 3);
                    *(uint64_u *)(v25 + 80) = *(uint64_u *)(v25 + 72);
                    v22 = v22 - 1;
                    *(uint32_u *)(v23 + 48) = v24;
                } while (v22 > v19);
            L_b20:
                *(float_u *)v20 = v18;
                *(ptr_u *)v21 = v13;
                v11 = v11 + 1;
            } else {
                VCALL(v12, 15)(v12, a1, v7, *(uint8_t *)&local_108[47]);
                v12->f0x60_8 = 1;
                a1->f0x1f28_16 = a1->f0x1f28_16 - 1;
                v26 = sub_145da4370(a1, v12);
                v2 = (v2 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v26 != 0) {
                    sub_145da43c0(a1, v12, a2);
                }
            }
        L_b22:
            if (v11 >= a1->f0x1f28_16) break;
        continue_b23:
            v10 = v10 + 1;
            if (v10 >= (int32_t)a1->f0x2150_32) break;
        }
    }
    v27 = a2->f0x194_32;
    if (v27 != 0) {
        v28 = (void *)a2 + 408;
        v29 = (uint64_t)v27 << 3;
        do {
            sub_1452a2430(v28);
            v28 = v28 + 8;
            v29 = v29 - 8;
        } while (v29 != 0);
    }
    a2->f0x194_32 = 0;
    v30 = *(ptr_u *)&local_d8[24];
    v31 = *(ptr_u *)local_b8;
    if (v31 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    sub_14207d950(a2, v30, v31);
    v32 = *(ptr_u *)&local_b8[8];
    if (v32 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    sub_14207d950(a2, v30, v32);
    v33 = *(ptr_u *)&local_b8[16];
    if (v33 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    sub_14207d950(a2, v30, v33);
    v34 = *(ptr_u *)&local_b8[24];
    if (v34 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    sub_14207d950(a2, v30, v34);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
