#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1400097f0.h"
#include "americas/src/sub_story/game/audio/audio_1400099f0.h"
#include "americas/src/sub_story/game/audio/audio_140009c30.h"
#include "americas/src/sub_story/game/audio/audio_140009e40.h"
#include "americas/src/sub_story/game/audio/audio_14000a130.h"
#include "americas/src/sub_story/game/audio/audio_14000a370.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/peds/peds_140545f50.h"
#include "americas/src/sub_story/game/task/ai_140cf0960.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/system/system_144e39ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145464120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145eb1d80.h"

uint64_t sub_144dbd6c0(void *a1, uint64_t a2, void *a3, struct s_144dbd6c0_3 *a4, uint16_t a5, uint8_t a6)
{
    uint16_t v1;
    uint8_t v2;
    uint8_t local_8[6];

    v1 = a5;
    v2 = a6;
    *(uint16_u *)&local_8[4] = a4->f0x4_16;
    *(uint32_u *)local_8 = a4->f0x0_32;
    return sub_144dbda30(a1, a2, a3, local_8, v1, v2);
}

void sub_144dbd700(struct s_144dbd700_0 *a1, uint64_t a2, struct s_144dbd700_2 *a3, struct s_144dbd920_2 *a4, uint16_t a5)
{
    uint16_t v1, v2;
    uint32_t v3, v6, v10, v13, v14;
    void *v4, *v7;
    uint64_t v5, v9, v11, v12;
    struct s_144dbd700_32 *v8;
    uint8_t v15;

    v1 = a5;
    v2 = a3->f0x12_16;
    v3 = a1->f0x12194_32;
    v4 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v2 << 3) - 8);
    v5 = (uint64_t)v4 + ((uint64_t)a1->f0x12190_32 << 2) + 80;
    v6 = *(uint32_u *)v5;
    v7 = v4 + ((uint64_t)a1->f0x12300_32 << 3);
    v8 = *(ptr_u *)v7;
    if (v8 != NULL && v6 == v3) {
        sub_144dbd920(v8, a2, a4, v1); return;
    }
    v9 = sub_144dbd8f0(v2);
    v10 = a1->f0x121c0_32;
    v11 = a1->f0x121b0_64;
    v8 = (struct s_144dbd700_32 *)((v10 + v11 + 7) & 0xfffffffffffffff8);
    v12 = (uint64_t)v8 + v9 + 4;
    v13 = a1->f0x121d0_64;
    if (__builtin_expect(!!(v13 > (uint32_t)v12 - (uint32_t)v11), 1)) {
        v14 = (uint32_t)(uint64_t)v8 + ((uint32_t)v9 - (uint32_t)v11);
    } else {
        if (v10 < v13) {
            v15 = 0;
        } else {
            v15 = v12 <= a1->f0x121b8_32 + v11;
        }
        if (v15 == 0) {
            v8 = (struct s_144dbd700_32 *)sub_14000a370((void *)a1 + 0x121b0, v9 + 4);
            v14 = a1->f0x121c0_32 - 4;
        } else {
            v14 = (uint32_t)(uint64_t)v8 + ((uint32_t)v9 - (uint32_t)v11);
        }
    }
    a1->f0x121c0_32 = v14;
    sub_144dbd870(v8, a3);
    *(ptr_u *)v7 = v8;
    if (v6 != v3) {
        *(uint64_u *)(v7 + 40) = 0;
        *(uint32_u *)v5 = v3;
    }
    v8->f0x0_64 = 0;
    *(ptr_u *)a1->f0x12760_64 = v8;
    a1->f0x12760_64 = (uint64_t)v8;
    a2 = (uint8_t)a2;
    sub_144dbd920(v8, a2, a4, v1); return;
}

void sub_144dbd870(struct s_144dbd880_0 *a1, struct s_144dbd880_1 *a2)
{
    sub_144dbd880(a1, a2); return;
}

void sub_144dbd880(struct s_144dbd880_0 *a1, struct s_144dbd880_1 *a2)
{
    uint64_t v1;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = (uint64_t)a2;
    v1 = sub_144dbd8f0(a2->f0x12_16);
    if (__builtin_expect(!!(v1 != 18), 0)) {
        if (v1 == 24) {
            a1->f0x10_64 = 0;
        } else {
            if (v1 != 20) {
                memset((void *)a1 + 16, 0, v1 - 16); return;
            }
            a1->f0x10_32 = 0;
        }
    } else {
        a1->f0x10_16 = 0;
    }
    return;
}

uint64_t sub_144dbd8f0(uint16_t a1)
{
    return (uint64_t)((uint32_t)((uint64_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a1 << 3) - 8) + 128) * 10 + 7) >> 3) + 16;
}

void sub_144dbd920(struct s_144dbd920_0 *a1, uint8_t a2, struct s_144dbd920_2 *a3, uint16_t a4)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v11, v13, v14;
    struct s_144dbe400_1 *v2;
    uint16_t v3;
    uint64_t v10, v12;
    uint8_t local_51;
    uint16_t local_50;
    uint8_t local_4e[6];
    uint8_t local_48[6];

    v1 = a3->f0x0_32;
    local_51 = a2;
    v2 = (struct s_144dbe400_1 *)a1->f0x8_64;
    local_50 = a4;
    *(uint16_u *)&local_48[4] = a3->f0x4_16;
    *(uint32_u *)local_48 = v1;
    sub_144dbe400(local_4e, v2, local_48);
    v3 = *(uint16_u *)&local_4e[2];
    if (__builtin_expect(!!(v3 < 32), 0)) {
        return;
    }
    v4 = (uint32_t)v3 & 0xf;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint16_u *)local_4e;
    v6 = (uint32_t)*(uint16_u *)&local_4e[4] >> 12;
    v8 = ((uint32_t)v3 >> 5) + (v5 >> 5);
    v7 = v5 & 0xf;
    v9 = v4 + v7;
    v10 = (uint16_t)(v5 >> 5) * v6;
    v11 = (uint16_t)(v5 >> 5);
    do {
        v12 = v7;
        do {
            sub_144dbd9e0(a1, (uint32_t)(v10 + v12), local_50, local_51);
            v13 = (uint32_t)v12 + 1;
            v12 = v13;
        } while (v13 < v9);
        v14 = v11 + 1;
        v10 = (uint32_t)v10 + v6;
        v11 = v14;
    } while (v11 < v8);
    return;
}

void sub_144dbd9e0(void *a1, uint32_t a2, uint16_t a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = a2 * 10;
    v2 = ((uint64_t)v1 + 137) >> 3;
    v3 = (uint8_t)(v1 - ((uint32_t)(v2 - 7) << 3)) & 0x3f;
    v4 = (uint64_t)a1 + v2 - 7;
    *(uint64_u *)v4 = shl64(((uint32_t)a4 << 9) | (uint64_t)a3, v3) | (~shl64(1023, v3) & *(uint64_u *)v4);
    return;
}

int32_t sub_144dbda30(struct s_144dbda30_0 *a1, uint8_t a2, struct s_144dbda30_2 *a3, struct s_144dbda30_3 *a4, uint16_t a5, uint8_t a6)
{
    void *v1, *v16, *v17, *v33, *v67;
    uint64_t v2, v7, v15, v19, v20, v23, v24, v27, v28, v30, v32, v35, v39, v42, v43, v45, v47, v48, v60,
        v61, v70, v71, v72, v73, v75, v77, v78;
    uint16_t v3, v11, v12, v14, v52, v56, v68, v69, v74, v76, v80, v82;
    uint8_t v4, v21, v66;
    uint32_t v5, v8, v9, v10, v13, v18, v22, v53, v54, v55, v57, v58, v59, v62, v63, v64, v65, v83, v85;
    struct s_144dbda30_32 *v6;
    struct s_144dbda30_36 *v25;
    struct s_144dbda30_37 *v26;
    struct s_144dbe4b0_1 *v29;
    struct s_144dbda30_39 *v31;
    uint128_t v34, v37;
    v256_t v36, v38, v40, v41, v44, v46, v49, v50;
    struct s_144dbda30_38 *v51;
    struct s_144dbda30_35 *v79;
    struct s_144dbe4b0_1 *v81;
    bool v84;
    uint8_t local_f5;
    uint8_t local_f4[12];
    uint8_t local_e6[42];
    uint8_t local_bc[6];
    uint8_t local_b6[6];
    uint8_t local_b0[6];
    uint8_t local_a8[16];

    v1 = *(ptr_u *)&g_14a943ac0;
    v2 = a3->f0x12_16;
    local_f5 = a2;
    v3 = a5;
    v4 = a1->f0x12295_8;
    v5 = a1->f0x12190_32;
    *(ptr_u *)&local_e6[6] = a1;
    v6 = *(ptr_u *)(v1 + (v2 << 3) - 8);
    v7 = sub_144dbe1a0(v4, v3);
    *(uint32_u *)&local_e6[38] = v7;
    v8 = *(uint32_u *)(g_1461e0760 + ((uint64_t)((uint32_t)v7 & 0x3f) << 2));
    if (__builtin_expect(!!(((uint8_t)v7 & 0x40) != 0), 1)) {
        v9 = ((uint32_t)v7 & 0x100) == 0 ? v8 : v8 | 0x20000000;
        *(uint32_u *)&local_f4[8] = v9;
    } else if (((uint32_t)v7 & 0x100) == 0) {
        v10 = (int8_t)v7 > -1 ? v8 : v8 | 0x30000000;
        *(uint32_u *)&local_f4[8] = v10;
    } else {
        *(uint32_u *)&local_f4[8] = v8 | 0x10000000;
    }
    *(ptr_u *)&local_e6[14] = a3;
    sub_144dbe170(a4, local_b6, a3);
    v11 = *(uint16_u *)&local_b6[2];
    v12 = *(uint16_u *)local_b6;
    *(ptr_u *)&local_e6[22] = a4;
    v13 = ~shl32(0xffffffff, (uint8_t)(((v11 >> 4) & 1) + 1)) << (((uint8_t)v12 >> 4) & 1);
    if (a4->f0x4_16 >= 0xf000) {
        v14 = v6->f0x80_16;
        v15 = (uint64_t)v14 << 3;
        v16 = (void *)v6 + ((uint64_t)(v5 * v14) << 3);
        v17 = v16 + 132;
        if (v14 != 1) {
            v18 = *(uint32_u *)v17;
            v19 = v15 - 16;
            v20 = 0;
            v21 = __clobbered_r11;
            do {
                v22 = *(uint32_u *)(v17 + v20 + 8);
                if (v18 != v22) {
                    v21 = 0;
                } else {
                    v21 = v19 != v20;
                }
                v20 = v20 + 8;
            } while (v21 != 0);
            if (v18 != v22) goto L_144dbdc00;
        }
        if (__builtin_expect(!!(local_f5 != 0), 1)) {
            if (a6 != 0) {
                v23 = 1;
                return (v23 & 0xffffffffffffff00) | ((uint8_t)v23 & 1);
            }
            v23 = v4;
        } else {
            v24 = sub_144dbe690(v4, v13, *(uint32_u *)v17, a5);
            v23 = (uint32_t)v24;
            if ((((uint8_t)v24 ^ 1) | a6) != 0) {
                return (v23 & 0xffffffffffffff00) | ((uint8_t)v23 & 1);
            }
        }
        v25 = *(ptr_u *)&local_e6[22];
        v26 = *(ptr_u *)&local_e6[6];
        *(uint16_u *)&local_a8[4] = v25->f0x4_16;
        *(uint32_u *)local_a8 = v25->f0x0_32;
        v27 = *(uint32_u *)v17;
        v28 = *(uint64_u *)(v26->f0x0_64 + 16);
        if (__builtin_expect(!!(v28 != (uint64_t)class_1461e06a0__vf2), 0)) {
            v29 = *(ptr_u *)&local_e6[14];
            v30 = *(uint32_u *)&local_f4[8];
            if (v28 != (uint64_t)class_1461e0720__vf2) {
                ((fn_t)v28)(v26, v29, v27, v30, local_a8);
            } else {
                v31 = *(ptr_u *)&local_e6[22];
                *(uint16_u *)&local_f4[4] = v31->f0x4_16;
                *(uint32_u *)local_f4 = v31->f0x0_32;
                sub_144dbe480((void *)v26 + 0x12300, v29, v27, v30, local_f4);
            }
        } else {
            v30 = *(uint32_u *)&local_f4[8];
            v29 = *(ptr_u *)&local_e6[14];
            *(uint16_u *)&local_f4[4] = v25->f0x4_16;
            *(uint32_u *)local_f4 = v25->f0x0_32;
            sub_144dbe2c0((void *)v26 + 0x12780, v29, v27, v30, local_f4);
        }
        if (v14 != 0) {
            v32 = v15 - 8;
            v33 = v16 + 188;
            v34 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            v35 = ((v32 >> 3) + 8) & 0xfffffffffffffff8;
            v36 = v_lshr64x4(v_shuffle64x4(zext256_64(v32), zext256_64(v32), 0, 0, 0, 0), 3);
            v37 = trunc128_256(v36) | u128(0x8000000000000000, 0x8000000000000000);
            v38 = or256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v39 = 0;
            do {
                v40 = v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0);
                v41 = or256(v40, v256(0x3, 0x2, 0x1, 0x0));
                v42 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v41) ^ u128(0x8000000000000000, 0x8000000000000000), v37));
                v43 = v_truncsats32to16x4((((uint128_t)v42 << 64) | v42) ^ v34);
                if (((uint8_t)v43 & 1) != 0) {
                    *(uint32_u *)(v33 + (v39 << 3) - 56) = v30;
                }
                if (((uint8_t)(v43 >> 16) & 1) != 0) {
                    *(uint32_u *)(v33 + (v39 << 3) - 48) = v30;
                }
                v44 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v41, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)));
                v45 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128) ^ v34);
                if (((uint8_t)v45 & 1) != 0) {
                    *(uint32_u *)(v33 + (v39 << 3) - 40) = v30;
                }
                if (((uint8_t)(v45 >> 16) & 1) != 0) {
                    *(uint32_u *)(v33 + (v39 << 3) - 32) = v30;
                }
                v46 = or256(v40, v256(0x7, 0x6, 0x5, 0x4));
                v47 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v46) ^ u128(0x8000000000000000, 0x8000000000000000), v37));
                v48 = v_truncsats32to16x4((((uint128_t)v47 << 64) | v47) ^ v34);
                if (((uint8_t)(v48 >> 32) & 1) != 0) {
                    *(uint32_u *)(v33 + (v39 << 3) - 24) = v30;
                }
                if (((uint8_t)(v48 >> 48) & 1) != 0) {
                    *(uint32_u *)(v33 + (v39 << 3) - 16) = v30;
                }
                v49 = v_sgt64x4(xor256(v46, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38);
                v50 = concat256_128(v_truncsats32to16x8(v49), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v34) >> 32) & 1) != 0) {
                    *(uint32_u *)(v33 + (v39 << 3) - 8) = v30;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v49, v49, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v34) >> 48) & 1) != 0) {
                    *(uint32_u *)(v33 + (v39 << 3)) = v30;
                }
                v39 = v39 + 8;
            } while (v35 != v39);
        }
        v23 = (v23 & 0xffffffffffffff00) | 1;
        if (v26->f0x12295_8 != 2) {
            return (v23 & 0xffffffffffffff00) | ((uint8_t)v23 & 1);
        }
        v51 = *(ptr_u *)&local_e6[22];
        v52 = *(uint32_u *)&local_e6[38];
        *(uint16_u *)&local_b0[4] = v51->f0x4_16;
        *(uint32_u *)local_b0 = v51->f0x0_32;
        sub_144dbe2f0(v26, v29, local_b0, v52);
        return (v23 & 0xffffffffffffff00) | ((uint8_t)v23 & 1);
    }
L_144dbdc00:
    if (v11 < 32) {
        v23 = 0;
        return (v23 & 0xffffffffffffff00) | ((uint8_t)v23 & 1);
    }
    v53 = *(uint16_u *)&local_b6[4];
    v54 = (uint32_t)v12 & 0xf;
    v55 = (uint32_t)v11 & 0xf;
    v56 = (uint16_t)((uint32_t)v12 >> 5);
    v57 = v6->f0x80_16;
    v58 = v55 + v54;
    *(uint32_u *)&local_e6[34] = v53 & 0xf000;
    v59 = v53 >> 12;
    *(uint32_u *)&local_e6[22] = v59 - v55;
    *(uint64_u *)&local_a8[8] = *(uint64_u *)&local_e6[6] + 0x12780;
    v60 = (uint64_t)v6 + ((uint64_t)(v5 * v57) << 3) + ((uint64_t)(v59 * v56 + v54) << 3) + 132;
    v61 = v13;
    v23 = 0;
    v62 = v54;
    v63 = ((uint32_t)v11 >> 5) + ((uint32_t)v12 >> 5);
    v64 = v56;
    for (;;) {
        if (local_f5 != 0) {
            v65 = v61;
            if (a6 == 0) goto L_b20;
            v23 = (v23 & 0xffffffffffffff00) | 1;
        } else {
            v65 = v61;
            v66 = (uint8_t)sub_144dbe690(*(uint8_t *)(*(uint64_u *)&local_e6[6] + 0x12295), v61, *(uint32_u *)v60, a5);
            if (((v66 ^ 1) | a6) == 0) goto L_b20;
            v23 = (v23 & 0xffffffffffffff00) | ((uint8_t)v23 | v66);
        }
        v61 = v65;
        goto L_b18;
    L_b20:
        *(uint32_u *)&local_e6[30] = v63;
        v67 = *(ptr_u *)&local_e6[6];
        v68 = *(uint32_u *)&local_e6[34];
        v69 = (v64 << 5) | (v62 & 0xf);
        *(uint16_u *)local_e6 = v69;
        *(uint16_u *)&local_e6[2] = 33;
        *(uint16_u *)&local_e6[4] = v68;
        v70 = *(uint32_u *)v60;
        v71 = *(uint64_u *)(*(uint64_u *)v67 + 16);
        if (__builtin_expect(!!(v71 != (uint64_t)class_1461e06a0__vf2), 1)) {
            v72 = *(uint32_u *)&local_f4[8];
            if (__builtin_expect(!!(v71 != (uint64_t)class_1461e0720__vf2), 1)) {
                ((fn_t)v71)(*(uint64_u *)&local_e6[6], *(uint64_u *)&local_e6[14], v70, v72, local_e6);
            } else {
                v73 = *(uint64_u *)&local_e6[6];
                v74 = *(uint16_u *)&local_e6[4];
                v75 = *(uint64_u *)&local_e6[14];
                *(uint32_u *)local_f4 = *(uint32_u *)local_e6;
                *(uint16_u *)&local_f4[4] = v74;
                sub_144dbe480(v73 + 0x12300, v75, v70, v72, local_f4);
            }
        } else {
            v76 = *(uint16_u *)&local_e6[4];
            v72 = *(uint32_u *)&local_f4[8];
            v77 = *(uint64_u *)&local_a8[8];
            *(uint32_u *)local_f4 = *(uint32_u *)local_e6;
            v78 = *(uint64_u *)&local_e6[14];
            *(uint16_u *)&local_f4[4] = v76;
            sub_144dbe2c0(v77, v78, v70, v72, local_f4);
        }
        v79 = *(ptr_u *)&local_e6[6];
        *(uint32_u *)v60 = v72;
        v23 = (v72 & 0xffffffffffffff00) | 1;
        v61 = v65;
        if (v79->f0x12295_8 == 2) {
            v80 = *(uint32_u *)&local_e6[34];
            v81 = *(ptr_u *)&local_e6[14];
            v82 = *(uint32_u *)&local_e6[38];
            *(uint16_u *)local_bc = v69;
            *(uint16_u *)&local_bc[2] = 33;
            *(uint16_u *)&local_bc[4] = v80;
            sub_144dbe2f0(v79, v81, local_bc, v82);
            v63 = *(uint32_u *)&local_e6[30];
        } else {
            v63 = *(uint32_u *)&local_e6[30];
        }
    L_b18:
        v83 = v62 + 1;
        v84 = v83 == v58;
        v62 = v84 ? v54 : v83;
        v85 = v64 + v84;
        v60 = v60 + ((uint64_t)(v84 ? *(uint32_u *)&local_e6[22] : 0) << 3) + 8;
        if (v85 == v63) {
            return (v23 & 0xffffffffffffff00) | ((uint8_t)v23 & 1);
        }
        v64 = v85;
    }
}

uint64_t sub_144dbe170(struct s_144dbe210_0 *a1, struct s_144dbe190_0 *a2, struct s_144dbe170_2 *a3)
{
    if ((a3->f0x10_16 & 0x1f80) != 2432) {
        return ((uint64_t (*)(FD_ANYARGS))sub_144dbe190)(a2);
    }
    return sub_144dbe210(a1, a2, a3);
}

void sub_144dbe190(struct s_144dbe190_0 *a1)
{
    a1->f0x0_32 = 0x210000;
    a1->f0x4_16 = 4097;
    return;
}

int32_t sub_144dbe1a0(uint8_t a1, uint32_t a2)
{
    uint32_t v1;
    int16_t v2, v3;

    v1 = a2 & 0x3f;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        if ((uint16_t)v1 > 13 || !(((uint32_t)0x3018 >> (a2 & 0x1f)) & 1)) {
            return (uint16_t)v1 | (a2 & 0xffffffc0);
        }
        v2 = v1 - 3;
        v3 = 2;
    } else {
        if (__builtin_expect(!!((uint16_t)v1 > 13 || !(((uint32_t)0x3018 >> (a2 & 0x1f)) & 1)), 1)) {
            return (uint16_t)v1 | (a2 & 0xffffffc0);
        }
        v2 = v1 - 3;
        v3 = 1;
    }
    if (v2 < 2) {
        return v3 | (a2 & 0xffffffc0);
    }
    return (uint16_t)((uint32_t)((uint16_t)v1 == 12) ^ 9) | (a2 & 0xffffffc0);
}

int32_t sub_144dbe210(struct s_144dbe210_0 *a1, struct s_144dbe210_1 *a2, struct s_144dbe210_2 *a3)
{
    uint64_t r10;
    uint32_t v1, v7, v8;
    uint16_t v2, v6;
    uint8_t v3, v4, v5;

    if (__builtin_expect(!!(a1->f0x4_16 < 0xf000), 0)) {
        a2->f0x4_16 = a1->f0x4_16;
        v1 = a1->f0x0_32;
        a2->f0x0_32 = v1;
        return v1;
    }
    v2 = a3->f0x3c_16;
    v3 = a3->f0x42_8;
    v4 = a3->f0x3e_8;
    v5 = a3->f0x3f_8;
    if (v5 <= 55) {
        if (((uint64_t)0x80010000100000 >> ((uint64_t)v5 & 0x3f)) & 1) goto L_144dbe249;
        r10 = 0x80010000100000;
    }
    if (__builtin_expect(!!(v5 == 118), 0)) {
    L_144dbe249:
        v6 = v5 != 20 ? (uint32_t)(v5 != 118) << 4 : 0;
    } else {
        v6 = 16;
    }
    a2->f0x0_16 = 0;
    v7 = v4 != 3 ? (uint32_t)v2 : 1;
    v8 = (v7 << 5) | ((uint32_t)v3 & 0xf);
    a2->f0x2_16 = (v6 | v8) ^ 0x10;
    a2->f0x4_16 = (v7 & 0xfff) | ((uint32_t)v3 << 12);
    return v8;
}

uint64_t sub_144dbe2c0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_144dbe2c0_32 *v1;
    uint8_t local_8[6];

    v1 = (struct s_144dbe2c0_32 *)a5;
    *(uint16_u *)&local_8[4] = v1->f0x4_16;
    *(uint32_u *)local_8 = v1->f0x0_32;
    return sub_144dbf3c0(a1, a2, a3, a4, local_8);
}

uint64_t sub_144dbe2f0(struct s_144dbe2f0_0 *a1, struct s_144dbe4b0_1 *a2, struct s_144dbe340_1 *a3, uint16_t a4)
{
    uint64_t rax;
    uint64_t v1;

    if (a1->f0xd_8 != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v1 = (rax & 0xffffffffffffff00) | (uint8_t)(a1->f0x12295_8 == 1);
    }
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    return sub_144dbe340(sub_144dbe4b0(a1, a2), a3, a4);
}

uint64_t sub_144dbe340(struct s_144dbe340_0 *a1, struct s_144dbe340_1 *a2, uint16_t a3)
{
    struct s_144dbe400_1 *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v10, v12, v14, v15;
    struct s_144dbe400_1 *v3;
    uint16_t v4;
    uint64_t v11, v13;
    uint16_t local_50;
    uint8_t local_4e[6];
    uint8_t local_48[6];

    v1 = (struct s_144dbe400_1 *)a1->f0x8_64;
    v2 = a2->f0x0_32;
    local_50 = a3;
    *(uint32_u *)local_48 = v2;
    *(uint16_u *)&local_48[4] = a2->f0x4_16;
    v3 = (struct s_144dbe400_1 *)sub_144dbe400(local_4e, v1, local_48);
    v4 = *(uint16_u *)&local_4e[2];
    if (v4 < 32) {
        return (uint64_t)v3;
    }
    v5 = (uint32_t)v4 & 0xf;
    if (v5 == 0) {
        return (uint64_t)v3;
    }
    v6 = *(uint16_u *)local_4e;
    v7 = (uint32_t)*(uint16_u *)&local_4e[4] >> 12;
    v8 = v6 & 0xf;
    v9 = ((uint32_t)v4 >> 5) + (v6 >> 5);
    v10 = v5 + v8;
    v11 = (uint16_t)(v6 >> 5) * v7;
    v12 = (uint16_t)(v6 >> 5);
    do {
        v13 = v8;
        do {
            v3 = (struct s_144dbe400_1 *)sub_144dbe440(a1, (uint32_t)(v11 + v13), local_50);
            v14 = (uint32_t)v13 + 1;
            v13 = v14;
        } while (v14 < v10);
        v15 = v12 + 1;
        v11 = (uint32_t)v11 + v7;
        v12 = v15;
    } while (v12 < v9);
    return (uint64_t)v3;
}

struct s_144dbe400_1 *sub_144dbe400(struct s_144dbe400_0 *a1, struct s_144dbe400_1 *a2, struct s_144dbe210_0 *a3)
{
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a2->f0x12_16 << 3) - 8) + 128) != 1), 0)) {
        return sub_144dbe170(a3, a1, a2);
    }
    a1->f0x0_32 = 0x210000;
    a1->f0x4_16 = 4097;
    return a2;
}

uint64_t sub_144dbe440(void *a1, uint64_t a2, uint16_t a3)
{
    int32_t v1;
    uint64_t v2, v4, v5;
    uint8_t v3;

    v1 = a2 * 9;
    v2 = ((uint64_t)v1 + 136) >> 3;
    v3 = (uint8_t)(v1 - ((uint32_t)(v2 - 7) << 3)) & 0x3f;
    v4 = (uint64_t)a1 + v2 - 7;
    v5 = shl64((uint64_t)a3, v3) | (~shl64(511, v3) & *(uint64_u *)v4);
    *(uint64_u *)v4 = v5;
    return v5;
}

uint64_t sub_144dbe480(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_144dbe480_32 *v1;
    uint8_t local_8[6];

    v1 = (struct s_144dbe480_32 *)a5;
    *(uint16_u *)&local_8[4] = v1->f0x4_16;
    *(uint32_u *)local_8 = v1->f0x0_32;
    return sub_144dc0070(a1, a2, a3, a4, local_8);
}

void *sub_144dbe4b0(struct s_144dbe4b0_0 *a1, struct s_144dbe4b0_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v5, v10, v13, v14;
    void *v3, *v6, *v7;
    uint64_t v4, v9, v11, v12;
    struct s_144dbe4b0_32 *v8;
    uint8_t v15;

    v1 = a2->f0x12_16;
    v2 = a1->f0x12194_32;
    v3 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1 << 3) - 8);
    v4 = (uint64_t)v3 + ((uint64_t)a1->f0x12190_32 << 2) + 80;
    v5 = *(uint32_u *)v4;
    v6 = v3 + ((uint64_t)a1->f0x12300_32 << 3);
    v7 = v6 + 40;
    v8 = *(ptr_u *)v7;
    if (v8 != NULL && v5 == v2) {
        return (void *)v8;
    }
    v9 = sub_144dbe660(v1);
    v10 = a1->f0x121c0_32;
    v11 = a1->f0x121b0_64;
    v8 = (struct s_144dbe4b0_32 *)((v10 + v11 + 7) & 0xfffffffffffffff8);
    v12 = (uint64_t)v8 + v9 + 4;
    v13 = a1->f0x121d0_64;
    if (__builtin_expect(!!(v13 > (uint32_t)v12 - (uint32_t)v11), 1)) {
        v14 = (uint32_t)(uint64_t)v8 + ((uint32_t)v9 - (uint32_t)v11);
    } else {
        if (v10 < v13) {
            v15 = 0;
        } else {
            v15 = v12 <= a1->f0x121b8_32 + v11;
        }
        if (v15 == 0) {
            v8 = (struct s_144dbe4b0_32 *)sub_14000a370((void *)a1 + 0x121b0, v9 + 4);
            v14 = a1->f0x121c0_32 - 4;
        } else {
            v14 = (uint32_t)(uint64_t)v8 + ((uint32_t)v9 - (uint32_t)v11);
        }
    }
    a1->f0x121c0_32 = v14;
    sub_144dbe5e0(v8, a2);
    *(ptr_u *)v7 = v8;
    if (v5 != v2) {
        *(uint64_u *)v6 = 0;
        *(uint32_u *)v4 = v2;
    }
    v8->f0x0_64 = 0;
    *(ptr_u *)a1->f0x12768_64 = v8;
    a1->f0x12768_64 = (uint64_t)v8;
    return (void *)v8;
}

void sub_144dbe5e0(struct s_144dbe5f0_0 *a1, struct s_144dbe5f0_1 *a2)
{
    sub_144dbe5f0(a1, a2); return;
}

void sub_144dbe5f0(struct s_144dbe5f0_0 *a1, struct s_144dbe5f0_1 *a2)
{
    uint64_t v1;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = (uint64_t)a2;
    v1 = sub_144dbe660(a2->f0x12_16);
    if (__builtin_expect(!!(v1 != 18), 0)) {
        if (__builtin_expect(!!(v1 == 23), 0)) {
            a1->f0x13_32 = 0;
        } else if (v1 != 20) {
            memset((void *)a1 + 16, 0, v1 - 16); return;
        }
        a1->f0x10_32 = 0;
    } else {
        a1->f0x10_16 = 0;
    }
    return;
}

uint64_t sub_144dbe660(uint16_t a1)
{
    return (uint64_t)((uint32_t)((uint64_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a1 << 3) - 8) + 128) * 9 + 7) >> 3) + 16;
}

int16_t sub_144dbe690(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v7, v8, v9, v11, v15, v16, v17, v20, v23, v24, v26, v30;
    uint8_t v2, v3, v6, v18, v19, v22, v28, v29;
    bool v4, v13, v21;
    uint64_t v5, v12, v14;
    uint16_t v10;
    int32_t v25, v27;

    v1 = ((uint32_t)a3 >> 28) & 3;
    v2 = (((uint32_t)a3 & 0x10000000) == 0) | (((uint8_t)a4 & 0x40) == 0);
    v3 = (int8_t)a4 > -1;
    v4 = v1 == 3;
    if (__builtin_expect(!!(((v1 - 1 < 2) | ((a4 & 0x100) == 0)) != 1), 1)) {
        v5 = ((uint64_t)540 & 0xffffffffffffff00) | v3;
    } else {
        v6 = v3 | v4;
        if (__builtin_expect(!!(v6 == 0), 1)) {
            v5 = ((uint64_t)540 & 0xffffffffffffff00) | v6;
        } else {
            if (__builtin_expect(!!(v2 == 0), 1)) {
                return 513;
            }
            if (*(int32_u *)&g_1475e7e64 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1475e7e64);
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                if (*(uint32_u *)&g_1475e7e64 == -1) {
                    *(uint32_u *)&g_1475e7e60 = 1;
                    sub_1455db934(&g_1475e7e64);
                }
            }
            if (*(int32_u *)&g_1475e7e6c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1475e7e6c);
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                if (*(uint32_u *)&g_1475e7e6c == -1) {
                    *(uint32_u *)&g_1475e7e68 = 2;
                    sub_1455db934(&g_1475e7e6c);
                }
            }
            if (*(int32_u *)&g_1475e7e74 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1475e7e74);
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                if (*(uint32_u *)&g_1475e7e74 == -1) {
                    *(uint32_u *)&g_1475e7e70 = 8;
                    sub_1455db934(&g_1475e7e74);
                }
            }
            if (*(int32_u *)&g_1475e7e7c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1475e7e7c);
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                if (*(uint32_u *)&g_1475e7e7c == -1) {
                    *(uint32_u *)&g_1475e7e78 = 9;
                    sub_1455db934(&g_1475e7e7c);
                }
            }
            if (*(int32_u *)&g_1475e7e84 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1475e7e84);
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                if (*(uint32_u *)&g_1475e7e84 == -1) {
                    *(uint32_u *)&g_1475e7e80 = 10;
                    sub_1455db934(&g_1475e7e84);
                }
            }
            if (*(int32_u *)&g_1475e7e8c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1475e7e8c);
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                if (*(uint32_u *)&g_1475e7e8c == -1) {
                    *(uint32_u *)&g_1475e7e88 = 11;
                    sub_1455db934(&g_1475e7e8c);
                }
            }
            if (*(int32_u *)&g_1475e7e94 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1475e7e94);
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                if (*(uint32_u *)&g_1475e7e94 == -1) {
                    *(uint32_u *)&g_1475e7e90 = 19;
                    sub_1455db934(&g_1475e7e94);
                }
            }
            if (*(int32_u *)&g_1475e7e9c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1475e7e9c);
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                if (*(uint32_u *)&g_1475e7e9c == -1) {
                    *(uint32_u *)&g_1475e7e98 = 20;
                    sub_1455db934(&g_1475e7e9c);
                }
            }
            if (*(int32_u *)&g_1475e7ea4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1475e7ea4);
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                if (*(uint32_u *)&g_1475e7ea4 == -1) {
                    *(uint32_u *)&g_1475e7ea0 = 21;
                    sub_1455db934(&g_1475e7ea4);
                }
            }
            if (*(int32_u *)&g_1475e7eac > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1475e7eac);
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                if (*(uint32_u *)&g_1475e7eac == -1) {
                    *(uint32_u *)&g_1475e7ea8 = 31;
                    sub_1455db934(&g_1475e7eac);
                }
            }
            if (*(int32_u *)&g_1475e7eb4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1475e7eb4);
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                if (*(uint32_u *)&g_1475e7eb4 == -1) {
                    *(uint32_u *)&g_1475e7eb0 = 5;
                    sub_1455db934(&g_1475e7eb4);
                }
            }
            v7 = a4 & 0x3f;
            v8 = (uint32_t)a3 & 0xcfffffff;
            v9 = v7 - 3;
            if (v9 > 28) {
                v10 = v7;
                v11 = v8;
                v12 = v10;
                v13 = v11 == *(uint32_u *)(g_1461e0760 + (v12 << 2));
                return (v12 & 0xffffffffffffff00) | (uint8_t)!v13;
            }
            v14 = *(int32_u *)(g_14674e450 + ((uint64_t)v9 << 2)) + (uint64_t)g_14674e450;
            switch ((uint64_t)v9) {
            case 0:
                v15 = *(uint32_u *)&g_1475e7e60;
                if ((uint8_t)((uint8_t)a1 - 1) <= 1) {
                    v16 = v8;
                    v17 = v15;
                    v12 = 0;
                    goto L_b20;
                }
                if (v8 == v15 || v8 == *(uint32_u *)&g_1475e7e68 || v8 == *(uint32_u *)&g_1475e7e80) {
                    return 0;
                }
                v12 = 0;
                v13 = v8 == *(uint32_u *)&g_1475e7e88;
                return (v12 & 0xffffffffffffff00) | (uint8_t)!v13;
            case 1:
                v18 = v8 == *(uint32_u *)&g_1475e7e60;
                v12 = (v14 & 0xffffffffffffff00) | v18;
                v19 = (v8 == *(uint32_u *)&g_1475e7e80) | ((v8 == *(uint32_u *)&g_1475e7e68) | v18);
                if ((uint8_t)((uint8_t)a1 - 1) >= 2) {
                    if (v19 == 0) {
                        v13 = v8 == *(uint32_u *)&g_1475e7e88;
                        return (v12 & 0xffffffffffffff00) | (uint8_t)!v13;
                    }
                    return 0;
                }
                if ((v19 | (v8 == *(uint32_u *)&g_1475e7e88)) != 0 || v8 == *(uint32_u *)&g_1475e7e90) {
                    return 0;
                }
                if ((uint32_t)a2 != 1 || v8 != *(uint32_u *)&g_1475e7e98) {
                    v13 = (((uint32_t)a2 ^ 2) | (v8 ^ *(uint32_u *)&g_1475e7ea0)) == 0;
                    v12 = 0;
                    return (v12 & 0xffffffffffffff00) | (uint8_t)!v13;
                }
                return 0;
            case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27:
                v10 = v7;
                v11 = v8;
                v12 = v10;
                v13 = v11 == *(uint32_u *)(g_1461e0760 + (v12 << 2));
                return (v12 & 0xffffffffffffff00) | (uint8_t)!v13;
            case 9:
                v20 = v8;
                v22 = v20 != *(uint32_u *)&g_1475e7e70;
                v21 = v20 == *(uint32_u *)&g_1475e7e80;
                return (v14 & 0xffffffffffffff00) | (!v21 & v22);
            case 10:
                v23 = v8;
                v21 = v23 == *(uint32_u *)&g_1475e7e88;
                v22 = v23 != *(uint32_u *)&g_1475e7e78;
                return (v14 & 0xffffffffffffff00) | (!v21 & v22);
            case 28:
                v24 = v8;
                v21 = v24 == *(uint32_u *)&g_1475e7eb0;
                v22 = v24 != *(uint32_u *)&g_1475e7ea8;
                return (v14 & 0xffffffffffffff00) | (!v21 & v22);
            default:
                __unreachable();
            }
        }
    }
    v12 = (v5 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v2 == 0 || ((uint8_t)(a4 >> 8) & (v1 - 3 < 0xfffffffe)) != 0 || (((int8_t)a4 < 0) & (v1 != 3)) != 0), 1)) {
        return v12;
    }
    if (*(int32_u *)&g_1475e7e64 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475e7e64);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_1475e7e64 == -1) {
            *(uint32_u *)&g_1475e7e60 = 1;
            sub_1455db934(&g_1475e7e64);
        }
    }
    if (*(int32_u *)&g_1475e7e6c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475e7e6c);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_1475e7e6c == -1) {
            *(uint32_u *)&g_1475e7e68 = 2;
            sub_1455db934(&g_1475e7e6c);
        }
    }
    if (*(int32_u *)&g_1475e7e74 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475e7e74);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_1475e7e74 == -1) {
            *(uint32_u *)&g_1475e7e70 = 8;
            sub_1455db934(&g_1475e7e74);
        }
    }
    if (*(int32_u *)&g_1475e7e7c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475e7e7c);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_1475e7e7c == -1) {
            *(uint32_u *)&g_1475e7e78 = 9;
            sub_1455db934(&g_1475e7e7c);
        }
    }
    if (*(int32_u *)&g_1475e7e84 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475e7e84);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_1475e7e84 == -1) {
            *(uint32_u *)&g_1475e7e80 = 10;
            sub_1455db934(&g_1475e7e84);
        }
    }
    if (*(int32_u *)&g_1475e7e8c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475e7e8c);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_1475e7e8c == -1) {
            *(uint32_u *)&g_1475e7e88 = 11;
            sub_1455db934(&g_1475e7e8c);
        }
    }
    if (*(int32_u *)&g_1475e7e94 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475e7e94);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_1475e7e94 == -1) {
            *(uint32_u *)&g_1475e7e90 = 19;
            sub_1455db934(&g_1475e7e94);
        }
    }
    if (*(int32_u *)&g_1475e7e9c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475e7e9c);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_1475e7e9c == -1) {
            *(uint32_u *)&g_1475e7e98 = 20;
            sub_1455db934(&g_1475e7e9c);
        }
    }
    if (*(int32_u *)&g_1475e7ea4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475e7ea4);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_1475e7ea4 == -1) {
            *(uint32_u *)&g_1475e7ea0 = 21;
            sub_1455db934(&g_1475e7ea4);
        }
    }
    if (*(int32_u *)&g_1475e7eac > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475e7eac);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_1475e7eac == -1) {
            *(uint32_u *)&g_1475e7ea8 = 31;
            sub_1455db934(&g_1475e7eac);
        }
    }
    v25 = *(uint32_u *)&g_1475e7eb4;
    if (v25 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475e7eb4);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_1475e7eb4 != -1) {
            v14 = __clobbered_rax;
        } else {
            *(uint32_u *)&g_1475e7eb0 = 5;
            v14 = sub_1455db934(&g_1475e7eb4);
        }
    } else {
        v14 = (uint32_t)v25;
    }
    v26 = (uint32_t)a3 & 0xcfffffff;
    v27 = a4 & 0x3f;
    if (v27 > 3) {
        if (v27 > 11) {
            if (__builtin_expect(!!(v27 == 12), 1)) {
                v20 = v26;
                v21 = v20 == *(uint32_u *)&g_1475e7e80;
                v22 = v20 != *(uint32_u *)&g_1475e7e70;
                return (v14 & 0xffffffffffffff00) | (!v21 & v22);
            }
            if (v27 == 13) {
                v23 = v26;
                v21 = v23 == *(uint32_u *)&g_1475e7e88;
                v22 = v23 != *(uint32_u *)&g_1475e7e78;
                return (v14 & 0xffffffffffffff00) | (!v21 & v22);
            }
            if (v27 != 31) {
                v10 = v27;
                v11 = v26;
                v12 = v10;
                v13 = v11 == *(uint32_u *)(g_1461e0760 + (v12 << 2));
                return (v12 & 0xffffffffffffff00) | (uint8_t)!v13;
            }
            v24 = v26;
            v21 = v24 == *(uint32_u *)&g_1475e7eb0;
            v22 = v24 != *(uint32_u *)&g_1475e7ea8;
            return (v14 & 0xffffffffffffff00) | (!v21 & v22);
        }
        if (v27 != 4) {
            v10 = v27;
            v11 = v26;
            v12 = v10;
            v13 = v11 == *(uint32_u *)(g_1461e0760 + (v12 << 2));
            return (v12 & 0xffffffffffffff00) | (uint8_t)!v13;
        }
        v28 = v26 == *(uint32_u *)&g_1475e7e60;
        v12 = (v14 & 0xffffffffffffff00) | v28;
        v29 = (v26 == *(uint32_u *)&g_1475e7e80) | ((v26 == *(uint32_u *)&g_1475e7e68) | v28);
        if ((uint8_t)((uint8_t)a1 - 1) >= 2) {
            if (v29 != 0) {
                return 0;
            }
            v13 = v26 == *(uint32_u *)&g_1475e7e88;
            return (v12 & 0xffffffffffffff00) | (uint8_t)!v13;
        }
        if ((v29 | (v26 == *(uint32_u *)&g_1475e7e88)) != 0 || v26 == *(uint32_u *)&g_1475e7e90) {
            return 0;
        }
        if ((uint32_t)a2 != 1 || v26 != *(uint32_u *)&g_1475e7e98) {
            v13 = (((uint32_t)a2 ^ 2) | (v26 ^ *(uint32_u *)&g_1475e7ea0)) == 0;
            v12 = 0;
            return (v12 & 0xffffffffffffff00) | (uint8_t)!v13;
        }
        return 0;
    }
    if (v27 != 3) {
        v10 = v27;
        v11 = v26;
        v12 = v10;
        v13 = v11 == *(uint32_u *)(g_1461e0760 + (v12 << 2));
        return (v12 & 0xffffffffffffff00) | (uint8_t)!v13;
    }
    v30 = *(uint32_u *)&g_1475e7e60;
    if ((uint8_t)((uint8_t)a1 - 1) >= 2) {
        if (v26 == v30 || v26 == *(uint32_u *)&g_1475e7e68 || v26 == *(uint32_u *)&g_1475e7e80) {
            return 0;
        }
        v13 = v26 == *(uint32_u *)&g_1475e7e88;
        v12 = 0;
        return (v12 & 0xffffffffffffff00) | (uint8_t)!v13;
    }
    v16 = v26;
    v17 = v30;
    v12 = 0;
L_b20:
    if (v16 == v17 || v16 == *(uint32_u *)&g_1475e7e80 || v16 == *(uint32_u *)&g_1475e7e88 || v16 == *(uint32_u *)&g_1475e7e90) {
        return v12;
    }
    if ((uint32_t)a2 != 1 || v16 != *(uint32_u *)&g_1475e7e98) {
        v13 = (((uint32_t)a2 ^ 2) | (v16 ^ *(uint32_u *)&g_1475e7ea0)) == 0;
        return (v12 & 0xffffffffffffff00) | (uint8_t)!v13;
    }
    return 0;
}

uint64_t sub_144dbf3c0(void *a1, struct s_144dbf3c0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t rax;
    uint32_t v1, v6, v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v27, v28, v30, v31, v32, v33,
        v36, v38, v39, v40, v41, v43, v44, v45, v46, v48, v51, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v64, v65, v66, v68, v69, v71, v72, v73, v76, v78, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v90, v91, v93, v97, v98, v101, v104, v106, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v119, v120, v122, v123, v124, v128, v129, v130, v131, v132, v133, v139, v140, v141, v142,
        v143, v144, v149, v151, v152;
    uint8_t v2, v26, v29, v34, v37, v126, v134, v146;
    struct s_144dbd700_0 *v3;
    struct s_144dbf3c0_33 *v4;
    uint64_t v5, v7, v24, v94, v100, v103, v105, v125, v135, v137, v147, v148, v153, v154;
    struct s_144dbf3c0_34 *v8;
    void *v9, *v95;
    struct s_144dbf3c0_35 *v12;
    uint16_t v13, v14, v47, v49, v52, v74, v77, v99, v108, v127, v136, v138, v150;
    struct s_144dbf3c0_38 *v25;
    bool v35, v67, v70, v92, v102, v121;
    struct s_144dbf3c0_42 *v42;
    struct s_144dbd700_0 *v50;
    struct s_144dbf3c0_43 *v53;
    struct s_144dbf3c0_44 *v63;
    struct s_144dbd700_0 *v75;
    struct s_144dbf3c0_39 *v79;
    struct s_144dbf3c0_40 *v89;
    struct s_144dbf3c0_41 *v96;
    struct s_144dbf3c0_36 *v107;
    struct s_144dbf3c0_37 *v118;
    struct s_144dbf3c0_32 *v145;
    uint8_t local_164[20];
    uint8_t local_150[8];
    uint8_t local_148[16];
    uint8_t local_136[70];
    uint8_t local_f0[112];
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_66[38];

    v1 = a4;
    v2 = (uint16_t)a3 == (uint16_t)a4;
    if (__builtin_expect(!!((((uint16_t)a3 != 5) & v2) != 0), 1)) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = (struct s_144dbd700_0 *)((uint64_t)a1 + 0xfffffffffffed880);
    *(uint32_u *)&local_148[12] = a3;
    *(uint32_u *)&local_f0[108] = (uint16_t)a4;
    *(uint32_u *)&local_f0[104] = (uint16_t)a3;
    *(ptr_u *)&local_136[62] = a2;
    if ((uint16_t)a3 == 28 && (a2->f0x10_8 & 4) == 0) {
        v4 = (struct s_144dbf3c0_33 *)a2->f0x30_64;
        if (v4 != NULL) {
            for (;;) {
                v5 = v4->f0x0_64;
                if (((uint32_t)v5 & 7) == 2) break;
                v4 = (struct s_144dbf3c0_33 *)(v5 & 0xfffffffffffffff8);
                if (v4 == NULL) goto L_b2;
            }
            v6 = v4->f0x14_32;
            *(uint64_u *)&local_f0[88] = v6;
            if (v6 != 0) {
                if (*(uint8_t *)(a1 - 1396) == 1) {
                    *(ptr_u *)&local_136[46] = v4;
                    *(ptr_u *)&local_136[6] = a1;
                    *(uint32_u *)&local_136[34] = a4;
                    *(ptr_u *)&local_136[14] = v3;
                    v7 = 0;
                    do {
                        *(uint32_u *)local_136 = 0xffffffff;
                        *(uint16_u *)&local_136[4] = 0xffff;
                        if (*(uint8_t *)(a1 - 1396) != 1) goto continue_b21;
                        v8 = *(ptr_u *)((void *)v4 + (v7 << 3) + 24);
                        v9 = a1 - 1520;
                        v10 = *(uint32_u *)v9;
                        v11 = *(uint32_u *)(a1 - 1516);
                        v12 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v8->f0x12_16 << 3) - 8);
                        v13 = v12->f0x80_16;
                        if (__builtin_expect(!!(v13 != 1), 0)) {
                            *(uint32_u *)&local_164[12] = v11;
                            sub_144dbe210(local_136, local_148, v8);
                            v14 = *(uint16_u *)&local_148[2];
                            if (__builtin_expect(!!(v14 >= 32), 0)) {
                                v15 = *(uint16_u *)local_148;
                                v16 = *(uint16_u *)&local_148[4];
                                *(uint64_u *)&local_66[30] = v10;
                                *(uint32_u *)&local_136[22] = v14;
                                *(ptr_u *)&local_66[22] = (void *)v12 + 132;
                                v17 = (uint32_t)v14 & 0xf;
                                v18 = *(uint32_u *)&local_164[12];
                                *(uint32_u *)&local_136[30] = v16;
                                v19 = v16 >> 12;
                                *(uint32_u *)&local_164[8] = v15;
                                v20 = v15 & 0xf;
                                v21 = v15 >> 5;
                                v22 = ((uint32_t)v14 >> 5) + v21;
                                *(uint32_u *)&local_164[16] = v21;
                                v23 = v19 - v17;
                                v24 = v19 * v21 + v20;
                                v25 = (void *)v12 + ((uint64_t)(v13 * v10) << 3) + 132 + (v24 << 3);
                                *(uint64_u *)&local_66[14] = v24;
                                *(ptr_u *)&local_136[38] = v25;
                                v26 = 0;
                                v27 = v20;
                                v28 = v17 + v20;
                                v29 = 0;
                                v30 = v21;
                                for (;;) {
                                    v31 = v25->f0x4_32;
                                    v32 = v31 == v18 ? 1 : (uint32_t)v26;
                                    v33 = v27 + 1;
                                    v34 = v29 | (v31 != v18);
                                    v35 = v33 == v28;
                                    v36 = v30 + v35;
                                    if (__builtin_expect(!!(v36 != v22), 0)) {
                                        v25 = (void *)v25 + ((uint64_t)(v35 ? v23 : 0) << 3) + 8;
                                        v26 = v32;
                                        v27 = v35 ? v20 : v33;
                                        v28 = v28;
                                        v29 = v34;
                                        v30 = v36;
                                    } else {
                                        break;
                                    }
                                }
                                *(uint32_u *)&local_136[58] = v22;
                                *(uint32_u *)&local_136[26] = v23;
                                *(uint32_u *)&local_148[8] = v20;
                                if ((v34 & 1) != 0) {
                                    v37 = (uint8_t)v32 & 1;
                                    if (__builtin_expect(!!(v37 != 0), 1)) {
                                        v38 = *(uint32_u *)&local_148[8];
                                        v39 = *(uint32_u *)&local_164[16];
                                        v40 = *(uint32_u *)&local_136[26];
                                        v41 = *(uint32_u *)&local_136[58];
                                        v42 = *(ptr_u *)&local_136[38];
                                        v43 = *(uint32_u *)&local_164[8] & 0x10;
                                        v44 = *(uint32_u *)&local_136[22] & 0x10;
                                        *(uint32_u *)&local_164[8] = v38;
                                        v45 = v44 | 0x21;
                                        *(uint32_u *)&local_f0[96] = v43;
                                        *(uint32_u *)&local_136[22] = v45;
                                        v46 = v38;
                                        v47 = v45;
                                        do {
                                            if (v42->f0x4_32 == *(uint32_u *)&local_164[12]) goto continue_b63;
                                            v48 = *(uint32_u *)&local_164[8];
                                            *(ptr_u *)&local_136[38] = v42;
                                            *(uint32_u *)&local_f0[100] = v39;
                                            *(uint16_u *)local_150 = (v39 << 5) | (v48 & 0xf) | *(uint32_u *)&local_f0[96];
                                            v49 = *(uint32_u *)&local_136[30];
                                            *(uint16_u *)&local_150[2] = v47;
                                            *(uint16_u *)&local_150[4] = v49;
                                            *(uint16_u *)&local_f0[4] = v49;
                                            v50 = *(ptr_u *)&local_136[14];
                                            *(uint32_u *)local_f0 = *(uint32_u *)local_150;
                                            sub_144dbd700(v50, 0, v8, local_f0, 284);
                                            v51 = *(uint32_u *)(*(uint64_u *)&local_136[6] - 1520);
                                            *(uint64_u *)&local_66[6] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v8->f0x12_16 << 3) - 8);
                                            sub_144dbe170(local_150, local_164, v8);
                                            v52 = *(uint16_u *)&local_164[2];
                                            if (v52 >= 32) {
                                                v53 = *(ptr_u *)&local_66[6];
                                                v54 = *(uint16_u *)local_164;
                                                v55 = (uint32_t)v52 & 0xf;
                                                v56 = (uint32_t)*(uint16_u *)&local_164[4] >> 12;
                                                v57 = v54 & 0xf;
                                                v58 = v54 >> 5;
                                                v59 = v55 + v57;
                                                v60 = ((uint32_t)v52 >> 5) + v58;
                                                v61 = v56 - v55;
                                                v62 = v57;
                                                v63 = (void *)v53 + ((uint64_t)(v51 * v53->f0x80_16) << 3) + ((uint64_t)(v58 * v56 + v57) << 3) + 132;
                                                v64 = (uint16_t)(v54 >> 5);
                                                do {
                                                    v65 = *(uint32_u *)&local_164[12];
                                                    v66 = v62 + 1;
                                                    v63->f0x0_32 = 0x1000001c;
                                                    v67 = v66 == v59;
                                                    v63->f0x4_32 = v65;
                                                    v68 = v64 + v67;
                                                    v62 = v67 ? v57 : v66;
                                                    v63 = (void *)v63 + ((uint64_t)(v67 ? v61 : 0) << 3) + 8;
                                                    v64 = v68;
                                                } while (v64 != v60);
                                            }
                                            v40 = *(uint32_u *)&local_136[26];
                                            v46 = *(uint32_u *)&local_148[8];
                                            v39 = *(uint32_u *)&local_f0[100];
                                            v42 = *(ptr_u *)&local_136[38];
                                            v47 = *(uint32_u *)&local_136[22];
                                        continue_b63:
                                            v69 = *(uint32_u *)&local_164[8] + 1;
                                            v70 = v69 == v28;
                                            v71 = v39 + v70;
                                            *(uint32_u *)&local_164[8] = v70 ? v46 : v69;
                                            v42 = (void *)v42 + ((uint64_t)(v70 ? v40 : 0) << 3) + 8;
                                            v39 = v71;
                                        } while (v39 != v41);
                                        v72 = v41;
                                    } else {
                                        v73 = *(uint32_u *)local_136;
                                        v74 = *(uint16_u *)&local_136[4];
                                        *(uint32_u *)local_150 = v73;
                                        *(uint32_u *)local_f0 = v73;
                                        v75 = *(ptr_u *)&local_136[14];
                                        *(uint16_u *)&local_150[4] = v74;
                                        *(uint16_u *)&local_f0[4] = v74;
                                        sub_144dbd700(v75, 0, v8, local_f0, 284);
                                        v76 = *(uint32_u *)(*(uint64_u *)&local_136[6] - 1520);
                                        *(uint64_u *)&local_136[38] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v8->f0x12_16 << 3) - 8);
                                        sub_144dbe170(local_150, local_164, v8);
                                        v77 = *(uint16_u *)&local_164[2];
                                        v78 = *(uint32_u *)&local_164[12];
                                        if (v77 >= 32) {
                                            v79 = *(ptr_u *)&local_136[38];
                                            v80 = *(uint16_u *)local_164;
                                            v81 = (uint32_t)v77 & 0xf;
                                            v82 = (uint32_t)*(uint16_u *)&local_164[4] >> 12;
                                            v83 = v80 & 0xf;
                                            v84 = v80 >> 5;
                                            v85 = v81 + v83;
                                            v86 = ((uint32_t)v77 >> 5) + v84;
                                            v87 = v82 - v81;
                                            v88 = v83;
                                            v89 = (void *)v79 + ((uint64_t)(v76 * v79->f0x80_16) << 3) + ((uint64_t)(v84 * v82 + v83) << 3) + 132;
                                            v90 = (uint16_t)(v80 >> 5);
                                            do {
                                                v91 = v88 + 1;
                                                v89->f0x0_32 = 0x1000001c;
                                                v89->f0x4_32 = v78;
                                                v92 = v91 == v85;
                                                v93 = v90 + v92;
                                                v88 = v92 ? v83 : v91;
                                                v89 = (void *)v89 + ((uint64_t)(v92 ? v87 : 0) << 3) + 8;
                                                v90 = v93;
                                            } while (v90 != v86);
                                        }
                                        v46 = *(uint32_u *)&local_148[8];
                                        v72 = *(uint32_u *)&local_136[58];
                                    }
                                    a1 = *(ptr_u *)&local_136[6];
                                    if (v37 != 0) {
                                        v94 = v12->f0x80_16 * *(uint32_u *)&local_66[30];
                                        v95 = *(ptr_u *)&local_66[22];
                                        *(uint32_u *)&local_136[30] = *(uint32_u *)&local_136[30] & 0xf000;
                                        v96 = v95 + (v94 << 3) + (*(uint64_u *)&local_66[14] << 3);
                                        v97 = v46;
                                        do {
                                            v98 = *(uint32_u *)&local_164[16];
                                            if (v96->f0x4_32 == *(uint32_u *)&local_164[12]) {
                                                v99 = *(uint32_u *)&local_136[30];
                                                *(uint16_u *)local_f0 = (v98 << 5) | (v97 & 0xf);
                                                v100 = *(uint64_u *)&local_136[14];
                                                *(uint16_u *)&local_f0[2] = 33;
                                                *(uint16_u *)&local_f0[4] = v99;
                                                sub_144dbd6c0(v100, 0, v8, local_f0, 284, 0);
                                            }
                                            v101 = v97 + 1;
                                            v102 = v101 == v28;
                                            v103 = v102 ? *(uint32_u *)&local_136[26] : 0;
                                            v97 = v102 ? *(uint32_u *)&local_148[8] : v101;
                                            v104 = v98 + v102;
                                            *(uint32_u *)&local_164[16] = v104;
                                            v96 = (void *)v96 + (v103 << 3) + 8;
                                        } while (v104 != v72);
                                    }
                                } else {
                                    a1 = *(ptr_u *)&local_136[6];
                                    if (((uint8_t)v32 & 1) != 0) {
                                        v105 = *(uint64_u *)&local_136[14];
                                        *(uint16_u *)&local_f0[4] = *(uint16_u *)&local_136[4];
                                        *(uint32_u *)local_f0 = *(uint32_u *)local_136;
                                        sub_144dbd6c0(v105, 0, v8, local_f0, 284, 0);
                                    }
                                }
                            }
                            v4 = *(ptr_u *)&local_136[46];
                            v3 = *(ptr_u *)&local_136[14];
                        } else {
                            if (*(uint32_u *)((void *)v12 + ((uint64_t)v10 << 3) + 136) != v11) {
                                *(uint32_u *)local_148 = 0xffffffff;
                                *(uint16_u *)&local_148[4] = 0xffff;
                                *(uint32_u *)local_f0 = 0xffffffff;
                                *(uint16_u *)&local_f0[4] = 0xffff;
                                sub_144dbd700(v3, 0, v8, local_f0, 284);
                                v106 = *(uint32_u *)v9;
                                v107 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v8->f0x12_16 << 3) - 8);
                                sub_144dbe170(local_148, local_164, v8);
                                v108 = *(uint16_u *)&local_164[2];
                                if (v108 >= 32) {
                                    v109 = *(uint16_u *)local_164;
                                    v110 = (uint32_t)v108 & 0xf;
                                    v111 = (uint32_t)*(uint16_u *)&local_164[4] >> 12;
                                    v112 = v109 & 0xf;
                                    v113 = v109 >> 5;
                                    v114 = v110 + v112;
                                    v115 = ((uint32_t)v108 >> 5) + v113;
                                    v116 = v111 - v110;
                                    v117 = v112;
                                    v118 = (void *)v107 + ((uint64_t)(v106 * v107->f0x80_16) << 3) + ((uint64_t)(v113 * v111 + v112) << 3) + 132;
                                    v119 = (uint16_t)(v109 >> 5);
                                    do {
                                        v120 = v117 + 1;
                                        v118->f0x0_32 = 0x1000001c;
                                        v118->f0x4_32 = v11;
                                        v121 = v120 == v114;
                                        if (v120 != v114) {
                                            v122 = 0;
                                            v123 = v120;
                                        } else {
                                            v122 = v116;
                                            v123 = v112;
                                        }
                                        v124 = v119 + v121;
                                        v117 = v123;
                                        v118 = (void *)v118 + ((uint64_t)v122 << 3) + 8;
                                        v119 = v124;
                                    } while (v119 != v115);
                                }
                                a1 = *(ptr_u *)&local_136[6];
                            } else {
                                *(uint32_u *)local_f0 = 0xffffffff;
                                *(uint16_u *)&local_f0[4] = 0xffff;
                                sub_144dbd6c0(v3, 0, v8, local_f0, 284, 0);
                            }
                            v4 = *(ptr_u *)&local_136[46];
                        }
                    continue_b21:
                        a2 = *(ptr_u *)&local_136[62];
                        v1 = *(uint32_u *)&local_136[34];
                        v7 = v7 + 1;
                    } while (v7 != *(uint64_u *)&local_f0[88]);
                }
            }
        }
    }
L_b2:
    if ((a2->f0x10_16 & 0x1f80) != 2432) {
        *(uint16_u *)local_f0 = *(uint32_u *)&local_148[12];
        *(ptr_u *)&local_f0[8] = v3;
        *(uint16_u *)&local_f0[16] = v1;
        *(ptr_u *)&local_f0[24] = a2;
        v125 = sub_144dbff70(a1, local_f0);
    } else {
        v126 = *(uint8_t *)(a1 - 1259);
        v127 = *(uint32_u *)&local_148[12];
        *(ptr_u *)&local_136[6] = a1;
        v128 = (uint32_t)sub_144e3a780(v127, v126, 0);
        *(uint32_u *)local_164 = v128;
        v129 = (uint32_t)sub_144e3a780((uint16_t)v1, v126, 0);
        *(uint32_u *)local_148 = v129;
        v130 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_144e3a820)(v127, 0, 0);
        *(uint32_u *)local_150 = v130;
        v131 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_144e3a820)((uint16_t)v1, 0, 0);
        *(uint32_u *)local_70 = v131;
        v132 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dbffb0)(v127, 0, 0);
        *(uint32_u *)local_78 = v132;
        v133 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dbffb0)((uint16_t)v1, 0, 0);
        *(uint32_u *)local_80 = v133;
        if ((a2->f0xe_8 & 0x40) != 0) {
            v134 = a2->f0x3f_8;
            *(uint32_u *)&local_136[34] = v1;
            if (v134 == 20 || v134 == 118) {
                v135 = sub_144e3a780((uint16_t)*(uint32_u *)&local_148[12], v126, 1);
                v136 = *(uint32_u *)&local_136[34];
                *(uint32_u *)&local_f0[88] = v135;
                *(uint32_u *)&local_164[4] = v135;
                v137 = sub_144e3a780(v136, v126, 1);
                v138 = *(uint32_u *)&local_148[12];
                *(uint32_u *)&local_136[46] = v137;
                *(uint32_u *)&local_148[4] = v137;
                v139 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_144e3a820)(v138, 1, 1);
                *(uint32_u *)&local_136[14] = v139;
                *(uint32_u *)&local_150[4] = v139;
                v140 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_144e3a820)(v136, 1, 1);
                *(uint32_u *)&local_164[16] = v140;
                *(uint32_u *)&local_70[4] = v140;
                v141 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dbffb0)(v138, 1, 1);
                *(uint32_u *)&local_78[4] = v141;
                v142 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dbffb0)(v136, 1, 1);
                *(uint32_u *)&local_80[4] = v142;
                if (v128 != *(uint32_u *)&local_f0[88] || v129 != *(uint32_u *)&local_136[46] || v130 != *(uint32_u *)&local_136[14] || v131 != *(uint32_u *)&local_164[16]) {
                    v143 = 2;
                    v144 = 2;
                } else {
                    v143 = 2;
                    v144 = (uint32_t)(((v133 ^ v142) | (v132 ^ v141)) != 0) + 1;
                }
            } else {
                v143 = 1;
                v144 = 1;
            }
        } else {
            v143 = 1;
            v144 = 1;
        }
        v145 = (struct s_144dbf3c0_32 *)a5;
        v146 = (*(uint32_u *)&local_f0[108] - 31 < 0xfffffffe) & (*(uint32_u *)&local_f0[104] == 28);
        sub_144dbe210(v145, local_66, *(uint64_u *)&local_136[62]);
        if (v144 != 1 || v145->f0x4_16 < 0xf000) {
            v147 = *(uint64_u *)&local_136[6];
            v148 = *(uint64_u *)&local_136[62];
            v149 = 0;
            for (;;) {
                v150 = *(uint16_u *)&local_66[4];
                v151 = *(uint32_u *)local_66;
                *(ptr_u *)local_f0 = local_164;
                *(uint32_u *)&local_f0[8] = v149;
                *(ptr_u *)&local_f0[16] = local_148;
                *(ptr_u *)&local_f0[24] = local_150;
                *(ptr_u *)&local_f0[32] = local_70;
                *(ptr_u *)&local_f0[40] = local_78;
                *(ptr_u *)&local_f0[48] = local_80;
                *(uint64_u *)&local_f0[56] = v148;
                *(uint32_u *)&local_f0[64] = v151;
                *(uint16_u *)&local_f0[68] = v150;
                *(uint32_u *)&local_f0[72] = v144;
                *(uint32_u *)&local_f0[76] = v143;
                *(uint32_u *)&local_f0[80] = v146;
                v125 = sub_144dc0050(v147, local_f0);
                v152 = v149 + 1;
                if (v144 == v152) {
                    return v125;
                }
                v149 = v152;
            }
        }
        *(ptr_u *)local_f0 = local_164;
        *(ptr_u *)&local_f0[8] = local_148;
        *(ptr_u *)&local_f0[16] = local_150;
        *(ptr_u *)&local_f0[24] = local_70;
        *(ptr_u *)&local_f0[32] = local_78;
        v153 = *(uint64_u *)&local_136[62];
        *(ptr_u *)&local_f0[40] = local_80;
        *(uint64_u *)&local_f0[48] = v153;
        v154 = *(uint64_u *)&local_136[6];
        *(uint32_u *)&local_f0[56] = v146;
        v125 = sub_144dbff90(v154, local_f0);
    }
    return v125;
}

uint64_t sub_144dbff70(uint64_t a1, uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    return sub_1400095e0(a1, &local_8);
}

uint64_t sub_144dbff90(uint64_t a1, uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    return sub_1400097f0(a1, &local_8);
}

int32_t sub_144dbffb0(uint16_t a1, uint32_t a2)
{
    int32_t v1;

    v1 = (uint32_t)a1 - 1;
    if (__builtin_expect(!!(v1 > 32), 1)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0: case 1:
        return 6;
    case 2: case 3: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 25: case 26: case 30:
        break;
    case 4:
        return 3;
    case 13: case 28:
        return 2;
    case 14: case 29:
        return 4;
    case 15:
        return 5;
    case 16:
        return (uint32_t)(a2 == 0) + 4;
    case 17:
        return 5 - (uint32_t)(a2 == 0);
    case 18:
        return 19;
    case 19:
        return a2 == 0 ? (uint32_t)19 : 4;
    case 20:
        return a2 == 0 ? (uint32_t)4 : 19;
    case 21:
        return 31;
    case 22:
        return 11;
    case 23:
        return 7;
    case 24:
        return 8;
    case 27:
        return 0xffffffff;
    case 31:
        return 9;
    case 32:
        return 10;
    default:
        __unreachable();
    }
    return 0;
}

uint64_t sub_144dc0050(uint64_t a1, uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    return sub_1400099f0(a1, &local_8);
}

uint64_t sub_144dc0070(void *a1, struct s_144dc0070_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t rax;
    uint8_t v1, v5, v11, v20, v33;
    void *v2, *v10;
    bool v3;
    uint64_t v4, v6, v7, v9, v27, v39, v40, v42;
    uint32_t v8, v12, v13, v14, v15, v16, v17, v19, v21, v22, v23, v24, v25, v26, v28, v29, v30, v32,
        v35, v37, v38, v41;
    struct s_144dc0070_33 *v18;
    struct s_144dc0070_32 *v31;
    struct s_144dbe210_2 *v34;
    uint16_t v36;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint8_t local_d4[8];
    uint8_t local_cc[8];
    uint8_t local_c4[8];
    uint8_t local_bc[8];
    uint8_t local_b4[8];
    uint8_t local_ac[8];
    uint8_t local_a4[6];
    uint8_t local_9e[6];
    uint8_t local_98[84];

    v1 = a3 == a4;
    if (((a3 != 5) & v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (void *)((uint64_t)a1 + 0xfffffffffffedd00);
    v3 = a3 == 28;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = a2->f0x30_64;
        v5 = a2->f0x10_8 & 4;
        local_100 = v4;
        if (__builtin_expect(!!(((v4 == 0) | (v5 >> 2)) == 0), 0)) {
            for (;;) {
                v6 = *(uint64_u *)local_100;
                if (((uint32_t)v6 & 7) == 2) break;
                v7 = v6 & 0xfffffffffffffff8;
                local_100 = v7;
                if (v7 == 0) goto L_b2;
            }
            v8 = *(uint32_u *)(local_100 + 20);
            local_f8 = v8;
            if (v8 != 0) {
                v9 = 0;
                do {
                    v10 = (void *)local_100;
                    *(uint16_u *)&local_9e[4] = 0xffff;
                    *(uint32_u *)local_9e = 0xffffffff;
                    sub_145464120(v2, 0, *(uint64_u *)(v10 + (v9 << 3) + 24), local_9e, 284);
                    v9 = v9 + 1;
                } while (local_f8 != v9);
            }
        }
    }
L_b2:
    if (__builtin_expect(!!((a2->f0x10_16 & 0x1f80) == 2432), 0)) {
        v11 = *(uint8_t *)(a1 - 107);
        local_100 = (uint64_t)a1;
        local_d8 = a4;
        v12 = (uint32_t)sub_144e3a780(a3, v11, 0);
        local_dc = v12;
        *(uint32_u *)local_ac = v12;
        v13 = (uint32_t)sub_144e3a780(a4, v11, 0);
        local_e0 = v13;
        *(uint32_u *)local_b4 = v13;
        v14 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_144e3a820)(a3, 0, 0);
        *(uint32_u *)local_bc = v14;
        v15 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_144e3a820)(a4, 0, 0);
        *(uint32_u *)local_c4 = v15;
        v16 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dbffb0)(a3, 0, 0);
        *(uint32_u *)local_cc = v16;
        v17 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dbffb0)(a4, 0, 0);
        *(uint32_u *)local_d4 = v17;
        local_104 = 1;
        local_f8 = (uint64_t)a2;
        if (__builtin_expect(!!((a2->f0xe_8 & 0x40) != 0), 0)) {
            local_ec = v17;
            v18 = (struct s_144dc0070_33 *)local_f8;
            v19 = local_e0;
            local_e4 = v15;
            local_e8 = v16;
            v20 = v18->f0x3f_8;
            if (v20 != 118) {
                if (v20 != 20) {
                    v21 = 1;
                    goto L_b7;
                }
            }
            v22 = (uint32_t)sub_144e3a780(a3, v11, 1);
            *(uint32_u *)&local_ac[4] = v22;
            v23 = (uint32_t)sub_144e3a780(a4, v11, 1);
            *(uint32_u *)&local_b4[4] = v23;
            v24 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_144e3a820)(a3, 1, 1);
            local_104 = v24;
            *(uint32_u *)&local_bc[4] = v24;
            v25 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_144e3a820)(a4, 1, 1);
            *(uint32_u *)&local_c4[4] = v25;
            v26 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dbffb0)(a3, 1, 1);
            *(uint32_u *)&local_cc[4] = v26;
            v27 = ((int32_t (*)(FD_ANYARGS))sub_144dbffb0)(a4, 1, 1);
            v28 = local_dc;
            v29 = v14 ^ local_104;
            v30 = local_e4;
            *(uint32_u *)&local_d4[4] = v27;
            local_104 = 2;
            if (__builtin_expect(!!(((v30 ^ v25) | (v29 | ((v19 ^ v23) | (v28 ^ v22)))) != 0), 0)) {
                v21 = 2;
            } else {
                v21 = (uint32_t)(((local_ec ^ (uint32_t)v27) | (local_e8 ^ v26)) != 0) + 1;
            }
        } else {
            v21 = 1;
        }
    L_b7:
        v31 = (struct s_144dc0070_32 *)a5;
        v32 = local_d8 - 31;
        if (v3) {
            v33 = v32 < 0xfffffffe;
        } else {
            v33 = 0;
        }
        v34 = (struct s_144dbe210_2 *)local_f8;
        sub_144dbe210(v31, local_a4, v34);
        if (v21 != 1 || v31->f0x4_16 < 0xf000) {
            v35 = 0;
            for (;;) {
                v36 = *(uint16_u *)&local_a4[4];
                v37 = *(uint32_u *)local_a4;
                v38 = local_104;
                *(ptr_u *)local_98 = local_ac;
                *(uint32_u *)&local_98[8] = v35;
                *(ptr_u *)&local_98[16] = local_b4;
                *(ptr_u *)&local_98[24] = local_bc;
                *(ptr_u *)&local_98[32] = local_c4;
                *(ptr_u *)&local_98[40] = local_cc;
                *(ptr_u *)&local_98[48] = local_d4;
                *(ptr_u *)&local_98[56] = v34;
                *(uint32_u *)&local_98[64] = v37;
                *(uint16_u *)&local_98[68] = v36;
                *(uint32_u *)&local_98[72] = v21;
                *(uint32_u *)&local_98[76] = v38;
                v39 = local_100;
                *(uint32_u *)&local_98[80] = v33;
                v40 = sub_144dc0520(v39, local_98);
                v41 = v35 + 1;
                if (v21 == v41) {
                    return v40;
                }
                v35 = v41;
            }
        }
        *(ptr_u *)local_98 = local_ac;
        *(ptr_u *)&local_98[8] = local_b4;
        *(ptr_u *)&local_98[16] = local_bc;
        *(ptr_u *)&local_98[24] = local_c4;
        *(ptr_u *)&local_98[32] = local_cc;
        *(ptr_u *)&local_98[40] = local_d4;
        v42 = local_100;
        *(ptr_u *)&local_98[48] = v34;
        *(uint32_u *)&local_98[56] = v33;
        v40 = sub_144dc0500(v42, local_98);
    } else {
        *(uint16_u *)local_98 = a3;
        *(ptr_u *)&local_98[8] = v2;
        *(uint16_u *)&local_98[16] = a4;
        *(ptr_u *)&local_98[24] = a2;
        v40 = sub_144dc04e0(a1, local_98);
    }
    return v40;
}

uint64_t sub_144dc04e0(uint64_t a1, uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    return sub_140009c30(a1, &local_8);
}

uint64_t sub_144dc0500(uint64_t a1, uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    return sub_140009e40(a1, &local_8);
}

uint64_t sub_144dc0520(uint64_t a1, uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    return sub_14000a130(a1, &local_8);
}
