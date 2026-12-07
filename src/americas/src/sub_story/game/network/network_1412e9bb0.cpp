#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e9bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce46e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4870.h"
#include "americas/src/sub_story/game/audio/audio_143609ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1465c9be0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1412e9bb0_32 *v1;
    struct s_1412e9bb0_33 *v2;
    void *v3;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_1412e9bb0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1412e9bb0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (this->f0x10_8 == 1) {
        sub_1412e9c40(&local_24, ((struct s_1400704c0_1 *)(a2)));
        v2->f0x728_32 = local_24;
    }
    if (__builtin_expect(!!(this->f0x11_8 == 1), 0)) {
        v3 = ((char *)((void *)v2)) + 1232;
        sub_1412e9d50(&local_28, a2);
        sub_1412e9dd0(((struct s_1412e9dd0_0 *)(v3)), this->f0x14_32, local_28); return;
    }
    return;
}

void sub_1412e9c40(void *a1, struct s_144e6e530_1 *a2)
{
    void *v1, *v6;
    struct s_1412e9c40_33 *v2;
    uint32_t v3, v4, v7, v8;
    uint64_t v5;
    struct s_1412e9c40_34 *v9;
    struct class_146600350 *v10;

    v1 = *(ptr_u *)&g_149fefb28;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if (*(int32_u *)&g_149fefb20 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            v2 = (struct s_1412e9c40_33 *)&g_149fefb10;
        } else {
            sub_1455db8cc(&g_149fefb20);
            if (*(uint32_u *)&g_149fefb20 != -1) {
                v2 = (struct s_1412e9c40_33 *)&g_149fefb10;
            } else {
                *(uint128_u *)&g_149fefb10 = 0;
                atexit(sub_143609ac0);
                sub_1455db934(&g_149fefb20);
                v2 = (struct s_1412e9c40_33 *)&g_149fefb10;
            }
        }
    } else {
        v2 = ((struct s_1400095e0_32 *)(((char *)(v1)) + 16));
    }
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        v4 = 0xe4df46d5;
        *(uint32_u *)a1 = v4;
        return;
    }
    v5 = 0;
    v6 = *(ptr_u *)&g_14ab83ec0;
    v7 = v3;
    do {
        v8 = *(uint32_u *)(v2->f0x8_64 + (v5 << 2));
        if (((v6 == NULL) | (v8 == 0)) != 0) goto continue_b8;
        v9 = ((struct s_1412e9c40_34 *)(*(ptr_u *)(((char *)(v6)) + v8 + 16)));
        v10 = (struct class_146600350 *)v9->f0x10_64;
        if (v10 != NULL) {
            if ((uint8_t)sub_14519fae0(v10, a2) == 0) {
                v6 = *(ptr_u *)&g_14ab83ec0;
                v7 = v2->f0x4_32;
                goto continue_b8;
            }
        }
        v4 = v9->f0x8_32;
        *(uint32_u *)a1 = v4;
        return;
    continue_b8:
        v5 = v5 + 1;
    } while (v5 < v7);
    v4 = 0xe4df46d5;
    *(uint32_u *)a1 = v4;
    return;
}

void sub_1412e9d50(void *a1, struct s_14004dc20_0 *a2)
{
    struct s_1412e9d50_32 *v1;
    struct s_1412e9d50_33 *v2;
    uint32_t v3, v4;

    v1 = (struct s_1412e9d50_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0xe4df46d5;
        return;
    }
    v2 = (struct s_1412e9d50_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        *(uint32_u *)a1 = 0xe4df46d5;
        return;
    }
    v3 = v2->f0x728_32;
    if (v3 != 0) {
        v4 = v2->f0x4e0_32;
        if ((uint8_t)sub_144e2e850(v4) == 0) {
            if ((uint8_t)sub_144e2e1d0(v4) == 0) {
                sub_1412e9c40(a1, ((struct s_1400704c0_1 *)(a2))); return;
            }
        }
        *(uint32_u *)a1 = v3;
        return;
    }
    sub_1412e9c40(a1, ((struct s_1400704c0_1 *)(a2))); return;
}

void sub_1412e9dd0(struct s_1412e9dd0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint128_t xmm7;
    uint32_t v1, v2, v3, v4, v6, v8, v11, v17, v20, v21, v22, v24, v26, v27, v28, v29, v51, v53, v54,
        v55;
    uint64_t v5, v7, v12, v14, v18, v23, v25, v30, v31, v36, v39, v40, v43, v45, v46, v52, v56;
    uint8_t v9;
    void *v10, *v15, *v19, *v49, *v50, *v57, *v58;
    uint128_t v13, v34, v41;
    bool v16;
    v256_t v32, v33, v35, v37, v38, v42, v44, v47, v48;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = a1->f0x260_32;
    v2 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    if (v1 != 0) {
        v5 = a1->f0x268_64;
        v6 = v1 - 1;
        v7 = v6 & v4;
        v8 = *(uint32_u *)(v5 + (v7 << 3));
        v9 = v8 != 0;
        if (((v8 == a2) | (v8 == 0)) == 0) {
            v10 = (void *)(v5 + 8);
            do {
                v7 = (uint32_t)(((uint64_t)v10 + (v7 << 3) - v5) >> 3) & v6;
                v11 = *(uint32_u *)(v5 + (v7 << 3));
                v9 = v11 != 0;
            } while (v11 != 0 && v11 != a2);
        }
        if (v9 != 0) {
            v12 = v5 + (v7 << 3) + 4;
            *(uint32_u *)v12 = a3;
            return;
        }
    }
    v13 = v_eq32x4(xmm7, xmm7);
    v14 = v1;
    for (;;) {
        v15 = (void *)a1->f0x268_64;
        v16 = (uint32_t)v14 == 0;
        if (!v16) {
            v17 = v14 - 1;
            v18 = v4 & v17;
            v19 = ((char *)(v15)) + (v18 << 3);
            v20 = *(uint32_u *)v19;
            if (v20 != a2) {
                v21 = v20;
                while (v21 != 0) {
                    v18 = (uint32_t)(((uint64_t)v19 - (uint64_t)v15 + 8) >> 3) & v17;
                    v19 = ((char *)(v15)) + (v18 << 3);
                    v22 = *(uint32_u *)v19;
                    if (v22 == a2) goto L_b46;
                    v21 = v22;
                }
                if (a1->f0x264_32 == (uint32_t)v14 * 75 / 100) goto L_b17;
                *(uint32_u *)v19 = a2;
                a1->f0x264_32 = a1->f0x264_32 + 1;
                v23 = a1->f0x268_64;
                v24 = a1->f0x260_32;
                v25 = (uint64_t)v19 - v23;
                v26 = v25 >> 3;
                if (v24 != (uint32_t)(v25 >> 3)) {
                    do {
                        if (*(uint32_u *)(v23 + ((uint64_t)v26 << 3)) != 0) {
                            v12 = v23 + ((uint64_t)v26 << 3) + 4;
                            *(uint32_u *)v12 = a3;
                            return;
                        }
                        v27 = v26 + 1;
                        v26 = v27;
                    } while (v24 != v26);
                    v26 = v24;
                }
                v12 = v23 + ((uint64_t)v26 << 3) + 4;
                *(uint32_u *)v12 = a3;
                return;
            }
        L_b46:
            if ((uint32_t)v14 == (uint32_t)v18) {
                return;
            }
            for (;;) {
                if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v18 << 3)) != 0) {
                    return;
                }
                if (v17 == (uint32_t)v18) {
                    return;
                }
                v18 = (uint32_t)(v18 + 1);
            }
        }
    L_b17:
        v28 = v14 << 1;
        v29 = v28 < 33 ? 32 : v28;
        v30 = sub_144d9c140(4, (uint64_t)v29 << 3);
        a1->f0x268_64 = v30;
        a1->f0x260_32 = v29;
        v31 = ((uint64_t)v29 + 7) & 0xfffffffffffffff8;
        v32 = zext256_64((uint64_t)v29 - 1);
        v33 = v_shuffle64x4(v32, v32, 0, 0, 0, 0);
        v34 = trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000);
        v35 = xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v36 = 0;
        do {
            v37 = v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0);
            v38 = or256(v37, v256(0x3, 0x2, 0x1, 0x0));
            v39 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v38) ^ u128(0x8000000000000000, 0x8000000000000000), v34));
            v40 = v_truncsats32to16x4((((uint128_t)v39 << 64) | v39) ^ v13);
            if (((uint8_t)v40 & 1) != 0) {
                *(uint32_u *)(v30 + (v36 << 3)) = 0;
            }
            if (((uint8_t)(v40 >> 16) & 1) != 0) {
                *(uint32_u *)(v30 + (v36 << 3) + 8) = 0;
            }
            v41 = v_truncsats32to16x8(zext256_128(v34));
            v42 = concat256_128(v41, v_truncsats32to16x8(v_sgt64x4(xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)));
            v43 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128) ^ v13);
            if (((uint8_t)v43 & 1) != 0) {
                *(uint32_u *)(v30 + (v36 << 3) + 16) = 0;
            }
            if (((uint8_t)(v43 >> 16) & 1) != 0) {
                *(uint32_u *)(v30 + (v36 << 3) + 24) = 0;
            }
            v44 = or256(v37, v256(0x7, 0x6, 0x5, 0x4));
            v45 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v44) ^ u128(0x8000000000000000, 0x8000000000000000), v34));
            v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v13);
            if (((uint8_t)(v46 >> 32) & 1) != 0) {
                *(uint32_u *)(v30 + (v36 << 3) + 32) = 0;
            }
            if (((uint8_t)(v46 >> 48) & 1) != 0) {
                *(uint32_u *)(v30 + (v36 << 3) + 40) = 0;
            }
            v47 = v_sgt64x4(xor256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35);
            v48 = concat256_128(v_truncsats32to16x8(v47), v41);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 128) ^ v13) >> 32) & 1) != 0) {
                *(uint32_u *)(v30 + (v36 << 3) + 48) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v47, v47, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v13) >> 48) & 1) != 0) {
                *(uint32_u *)(v30 + (v36 << 3) + 56) = 0;
            }
            v36 = v36 + 8;
        } while (v31 != v36);
        if (!v16) {
            v49 = ((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3);
            v50 = v15;
            do {
                v51 = *(uint32_u *)v50;
                if (v51 == 0) goto continue_b42;
                v52 = a1->f0x268_64;
                v53 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
                v54 = ((v53 >> 13) ^ v53) * 0xc2b2ae35;
                v55 = a1->f0x260_32 - 1;
                v56 = ((v54 >> 16) ^ v54) & v55;
                v57 = (void *)(v52 + 8);
                while (*(uint32_u *)(v52 + (v56 << 3)) != 0) {
                    v56 = (uint32_t)(((uint64_t)v57 + (v56 << 3) - v52) >> 3) & v55;
                }
                v58 = (void *)(v52 + (v56 << 3));
                *(uint32_u *)v58 = v51;
                *(uint32_u *)(((char *)(v58)) + 4) = *(uint32_u *)(((char *)(v50)) + 4);
                *(uint32_u *)v50 = 0;
            continue_b42:
                v50 = ((char *)(v50)) + 8;
            } while (v50 != v49);
        }
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        v14 = a1->f0x260_32;
    }
}
