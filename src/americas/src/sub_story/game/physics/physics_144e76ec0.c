#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e76ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140054120.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/camera/camera_14045f4a0.h"
#include "americas/src/sub_story/game/physics/physics_141012b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_144e76ec0(struct s_144e76ec0_0 *a1, struct s_144e76ec0_1 *a2)
{
    uint32_t v1, v10, v12, v13, v14, v17, v19, v23, v28, v31, v32, v33, v35, v37, v40, v41, v43, v44,
        v71, v73;
    uint128_t v2, v3, v4, v52, v53, v57, v62, v68;
    float v5;
    uint64_t v6, v15, v16, v18, v25, v29, v34, v36, v38, v39, v42, v45, v46, v49, v54, v55, v60, v63,
        v64, v72, v74;
    struct s_144e76ec0_32 *v7;
    struct s_144e76ec0_33 *v8;
    uint8_t v9, v11, v20, v21, v24;
    void *v22, *v30, *v69, *v75, *v76;
    struct s_144e76ec0_34 *v26, *v70;
    bool v27;
    v256_t v47, v48, v50, v51, v56, v58, v59, v61, v65, v66, v67;

    v1 = a1->f0x8_32;
    if (v1 == 0x3afe93e || v1 == 0x67a92bf0) {
        return 0;
    }
    if ((uint8_t)sub_144ded180(a1->f0xa0_32, a1->f0xc4_8) != 0) {
        return 0;
    }
    v2 = v_fsub32x4(*(uint128_t *)((void *)a2 + 48), *(uint128_u *)((void *)a1 + 144));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)sub_144e773b0(a1, 0));
    if (v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
        if (((uint32_t)a1->f0xb0_16 & 0x1ff) == 0) {
            v6 = 0;
        } else if (a2->f0x10_64 != 0) {
            v6 = 1;
        } else {
            v6 = (uint32_t)sub_14045f4a0(__noarg);
        }
    } else {
        v6 = 0;
    }
    v7 = (struct s_144e76ec0_32 *)a2->f0x50_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = (struct s_144e76ec0_33 *)v7->f0xc8_64;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v10 = v8->f0x198_32;
            v9 = v10 == a1->f0x8_32;
        }
    } else {
        v9 = 0;
    }
    v11 = (uint8_t)v6 | v9;
    if (__builtin_expect(!!(v11 != 1), 1)) {
        v12 = (v6 & 0xffffffffffffff00) | (v11 | (uint8_t)sub_140054120(a1->f0x8_32));
        return v12;
    }
    v13 = a1->f0x8_32;
    v14 = *(uint32_u *)&g_1476d5148;
    if (v14 == 0 || v13 == 0) {
        v15 = v14;
    } else {
        v16 = *(uint64_u *)&g_1476d5150;
        v17 = v14 - 1;
        v18 = v17 & v13;
        v19 = *(uint32_u *)(v16 + (v18 << 3));
        v20 = v19 != 0;
        v21 = v20;
        if (__builtin_expect(!!(((v19 != v13) & v20) == 1), 1)) {
            v22 = (void *)(v16 + 8);
            for (;;) {
                v18 = (uint32_t)(((uint64_t)v22 + (v18 << 3) - v16) >> 3) & v17;
                v23 = *(uint32_u *)(v16 + (v18 << 3));
                v24 = v23 != 0;
                v21 = v24;
                if ((v24 & (v23 != v13)) == 0) break;
            }
        }
        if (__builtin_expect(!!(v21 != 0), 0)) {
            v25 = v16 + (v18 << 3) + 4;
            *(uint8_t *)v25 = 1;
            v12 = (v6 & 0xffffffffffffff00) | (v11 | (uint8_t)sub_140054120(a1->f0x8_32));
            return v12;
        }
        v15 = v14;
    }
    for (;;) {
        v26 = *(ptr_u *)&g_1476d5150;
        v27 = (uint32_t)v15 == 0;
        if (!v27) {
            v28 = v15 - 1;
            v29 = v13 & v28;
            v30 = (void *)v26 + (v29 << 3);
            v31 = *(uint32_u *)v30;
            if (v31 != v13) {
                v32 = v31;
                while (v32 != 0) {
                    v29 = v28 & (uint32_t)(((uint64_t)v30 - (uint64_t)v26 + 8) >> 3);
                    v30 = (void *)v26 + (v29 << 3);
                    v33 = *(uint32_u *)v30;
                    if (v33 == v13) goto L_b57;
                    v32 = v33;
                }
                if (*(uint32_u *)&g_1476d514c == (uint32_t)v15 * 75 / 100) goto L_b26;
                *(uint32_u *)v30 = v13;
                *(uint32_u *)&g_1476d514c = *(uint32_u *)&g_1476d514c + 1;
                v34 = *(uint64_u *)&g_1476d5150;
                v35 = *(uint32_u *)&g_1476d5148;
                v36 = (uint64_t)v30 - v34;
                v37 = v36 >> 3;
                if (v35 == (uint32_t)(v36 >> 3)) {
                    v38 = v34 + ((uint64_t)v37 << 3) + 4;
                    *(uint8_t *)v38 = 1;
                    v12 = (v6 & 0xffffffffffffff00) | (v11 | (uint8_t)sub_140054120(a1->f0x8_32));
                    return v12;
                }
                do {
                    if (*(uint32_u *)(v34 + ((uint64_t)v37 << 3)) == 0) goto continue_144e7735d;
                    v39 = v34 + ((uint64_t)v37 << 3) + 4;
                    *(uint8_t *)v39 = 1;
                    v12 = (v6 & 0xffffffffffffff00) | (v11 | (uint8_t)sub_140054120(a1->f0x8_32));
                    return v12;
                continue_144e7735d:
                    v40 = v37 + 1;
                    v37 = v40;
                } while (v35 != v37);
                v41 = v35;
                v42 = v34 + ((uint64_t)v41 << 3) + 4;
                *(uint8_t *)v42 = 1;
                v12 = (v6 & 0xffffffffffffff00) | (v11 | (uint8_t)sub_140054120(a1->f0x8_32));
                return v12;
            }
        L_b57:
            if (__builtin_expect(!!((uint32_t)v15 == (uint32_t)v29), 0)) {
                v12 = (v6 & 0xffffffffffffff00) | (v11 | (uint8_t)sub_140054120(a1->f0x8_32));
                return v12;
            }
            for (;;) {
                if (*(uint32_u *)((void *)v26 + ((uint64_t)(uint32_t)v29 << 3)) != 0) {
                    v12 = (v6 & 0xffffffffffffff00) | (v11 | (uint8_t)sub_140054120(a1->f0x8_32));
                    return v12;
                }
                if (v28 != (uint32_t)v29) {
                    v29 = (uint32_t)(v29 + 1);
                } else {
                    break;
                }
            }
            v12 = (v6 & 0xffffffffffffff00) | (v11 | (uint8_t)sub_140054120(a1->f0x8_32));
            return v12;
        }
    L_b26:
        v43 = v15 << 1;
        v44 = v43 > 32 ? v43 : 32;
        v45 = sub_144d9c140(4, (uint64_t)v44 << 3);
        *(uint64_u *)&g_1476d5150 = v45;
        *(uint32_u *)&g_1476d5148 = v44;
        v46 = ((uint64_t)v44 + 7) & 0xfffffffffffffff8;
        v47 = zext256_64((uint64_t)v44 - 1);
        v48 = v_shuffle64x4(v47, v47, 0, 0, 0, 0);
        v49 = 0;
        do {
            v50 = v_shuffle64x4(zext256_64(v49), zext256_64(v49), 0, 0, 0, 0);
            v51 = or256(v50, *(v256_u *)&g_145f43780);
            v52 = trunc128_256(v48) ^ u128(0x8000000000000000, 0x8000000000000000);
            v53 = v_sgt64x2(trunc128_256(v51) ^ u128(0x8000000000000000, 0x8000000000000000), v52);
            v54 = v_truncsats32to16x4(v53);
            v55 = v_truncsats32to16x4((((uint128_t)v54 << 64) | v54) ^ v_eq32x4(v53, v53));
            if (((uint8_t)v55 & 1) != 0) {
                *(uint32_u *)(v45 + (v49 << 3)) = 0;
            }
            if (((uint8_t)(v55 >> 16) & 1) != 0) {
                *(uint32_u *)(v45 + (v49 << 3) + 8) = 0;
            }
            v56 = xor256(v48, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v57 = v_truncsats32to16x8(v48);
            v58 = concat256_128(v57, v_truncsats32to16x8(v_sgt64x4(xor256(v51, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v56)));
            v59 = v_shuffle64x4(v58, v58, 0, 2, 1, 3);
            v60 = v_truncsats32to16x4(extract128_256(v59, 128) ^ v_eq32x4(trunc128_256(v59), trunc128_256(v59)));
            if (((uint8_t)v60 & 1) != 0) {
                *(uint32_u *)(v45 + (v49 << 3) + 16) = 0;
            }
            if (((uint8_t)(v60 >> 16) & 1) != 0) {
                *(uint32_u *)(v45 + (v49 << 3) + 24) = 0;
            }
            v61 = or256(v50, *(v256_u *)&g_145f437a0);
            v62 = v_sgt64x2(trunc128_256(v61) ^ u128(0x8000000000000000, 0x8000000000000000), v52);
            v63 = v_truncsats32to16x4(v62);
            v64 = v_truncsats32to16x4((((uint128_t)v63 << 64) | v63) ^ v_eq32x4(v62, v62));
            if (((uint8_t)(v64 >> 32) & 1) != 0) {
                *(uint32_u *)(v45 + (v49 << 3) + 32) = 0;
            }
            if (((uint8_t)(v64 >> 48) & 1) != 0) {
                *(uint32_u *)(v45 + (v49 << 3) + 40) = 0;
            }
            v65 = v_sgt64x4(xor256(v61, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v56);
            v66 = concat256_128(v_truncsats32to16x8(v65), v57);
            v67 = v_shuffle64x4(v66, v66, 0, 2, 1, 3);
            v68 = v_eq32x4(trunc128_256(v67), trunc128_256(v67));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v67, 128) ^ v68) >> 32) & 1) != 0) {
                *(uint32_u *)(v45 + (v49 << 3) + 48) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v65, v65, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v68) >> 48) & 1) != 0) {
                *(uint32_u *)(v45 + (v49 << 3) + 56) = 0;
            }
            v49 = v49 + 8;
        } while (v46 != v49);
        if (!v27) {
            v69 = (void *)v26 + ((uint64_t)(uint32_t)v15 << 3);
            v70 = v26;
            do {
                v71 = v70->f0x0_32;
                if (v71 == 0) goto continue_b51;
                v72 = *(uint64_u *)&g_1476d5150;
                v73 = *(uint32_u *)&g_1476d5148 - 1;
                v74 = v73 & v71;
                v75 = (void *)(v72 + 8);
                while (*(uint32_u *)(v72 + (v74 << 3)) != 0) {
                    v74 = v73 & (uint32_t)(((uint64_t)v75 + (v74 << 3) - v72) >> 3);
                }
                v76 = (void *)(v72 + (v74 << 3));
                *(uint32_u *)v76 = v71;
                *(uint8_t *)(v76 + 4) = v70->f0x4_8;
                v70->f0x0_32 = 0;
            continue_b51:
                v70 = (void *)v70 + 8;
            } while (v70 != v69);
        }
        if (v26 != NULL) {
            sub_144d9c130(v26);
        }
        v15 = *(uint32_u *)&g_1476d5148;
    }
}

float sub_144e773b0(struct s_144e773b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    float v5, v6, v7;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v2 = *(uint32_u *)v1;
        if (((uint8_t)v2 & 6) != 0) {
            v3 = 256;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v4 = *(uint32_u *)v1;
            } else {
                v4 = v2;
            }
            v3 = (uint64_t)((v4 & 0x20) >> 5 << 7) + 128;
        }
        v5 = *(float_u *)(g_14a15e080 + v3);
    } else {
        v5 = 1.0f;
    }
    v6 = a1->f0x9c_f32;
    if (a1->f0x8_32 == 0x67a92bf0) {
        v7 = 80.0f;
    } else {
        v7 = 40.0f;
    }
    return f32_fma(v5, v7, v6) + 15.0f;
}
