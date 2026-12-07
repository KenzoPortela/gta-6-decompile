#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d0e090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/scene/scene_141dad670.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/peds/peds_1451b4120.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/physics/physics_145ba4840.h"

struct s_142d0e090_0 *sub_142d0e090(struct s_142d0e090_0 *a1, void *a2)
{
    void *v1, *v2, *v12;
    struct s_142d0e090_32 *v3;
    uint32_t v4, v5, v7, v8, v10, v11, v14, v15, v17, v18, v20, v21;
    struct s_142d0e090_33 *v6;
    struct s_142d0e090_34 *v9;
    struct s_142d0e090_35 *v13;
    struct s_142d0e090_36 *v16;
    struct s_142d0e090_37 *v19;
    uint8_t local_58[48];

    a1->f0x8_64 = 127;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x1c_32 = 1000;
    v1 = (void *)a1 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = (void *)a1 + 48;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    VCALL(a2, 1)(a2, local_58);
    v3 = (struct s_142d0e090_32 *)a1->f0x28_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    *(uint128_u *)v1 = *(uint128_t *)&local_58[32];
    *(uint128_t *)&local_58[32] = 0;
    v6 = (struct s_142d0e090_33 *)a1->f0x38_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    *(uint128_u *)v2 = *(uint128_t *)&local_58[16];
    *(uint128_t *)&local_58[16] = 0;
    v9 = (struct s_142d0e090_34 *)a1->f0x48_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 1)(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        }
    }
    v12 = *(ptr_u *)local_58;
    *(uint128_u *)((void *)a1 + 64) = *(uint128_t *)local_58;
    *(uint128_t *)local_58 = 0;
    VCALL(v12, 4)(v12);
    v13 = *(ptr_u *)&local_58[40];
    if (v13 != NULL) {
        v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
        if (v14 == 1) {
            VCALL(v13, 1)(v13);
            v15 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
            if (v15 == 1) {
                VCALL(v13, 2)(v13);
            }
        }
    }
    v16 = *(ptr_u *)&local_58[24];
    if (v16 != NULL) {
        v17 = atomic_add32((uint64_t)&v16->f0x8_32, 0xffffffff);
        if (v17 == 1) {
            VCALL(v16, 1)(v16);
            v18 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
            if (v18 == 1) {
                VCALL(v16, 2)(v16);
            }
        }
    }
    v19 = *(ptr_u *)&local_58[8];
    if (v19 != NULL) {
        v20 = atomic_add32((uint64_t)&v19->f0x8_32, 0xffffffff);
        if (v20 == 1) {
            VCALL(v19, 1)(v19);
            v21 = atomic_add32((uint64_t)&v19->f0xc_32, 0xffffffff);
            if (v21 == 1) {
                VCALL(v19, 2)(v19);
            }
        }
    }
    return a1;
}

void sub_142d0e230(struct s_142d0e230_0 *a1)
{
    void *v1;
    struct s_142d0e230_32 *v2;
    uint32_t v3, v4, v6, v7, v9, v10;
    struct s_142d0e230_33 *v5;
    struct s_142d0e230_34 *v8;

    v1 = (void *)a1->f0x40_64;
    VCALL(v1, 6)(v1);
    v2 = (struct s_142d0e230_32 *)a1->f0x48_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    v5 = (struct s_142d0e230_33 *)a1->f0x38_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    v8 = (struct s_142d0e230_34 *)a1->f0x28_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 1)(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 2)(v8); return;
            }
        }
    }
    return;
}

void sub_142d0e2d0(void)
{
    struct s_14591efb0_0 *v1;

    v1 = *(ptr_u *)&g_147c30a20;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_147c30a20 = 0;
    return;
}

void sub_142d0e310(struct s_142d0e310_0 *a1, void *a2)
{
    void *v1, *v2;

    sub_140004b40(a1);
    if (a1->f0x20_64 != 0) {
        sub_144d9dab0(a1);
        return;
    }
    v1 = (void *)a1->f0x30_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, a2)   != 0) {
            VCALL(a2, 3)(a2, a1->f0x30_64);
        }
    }
    v2 = (void *)a1->f0x40_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2, a2)   != 0) {
        VCALL(a2, 3)(a2, a1->f0x40_64);
    }
    sub_144d9dab0(a1);
    return;
}

void sub_142d0e390(struct s_142d0e390_0 *a1)
{
    void *v1, *v2;

    sub_140004b40(a1);
    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1);
    }
    v2 = (void *)a1->f0x40_64;
    VCALL(v2, 5)(v2);
    sub_144d9dab0(a1); return;
}

void sub_142d0e3d0(void)
{
    struct s_142d0e430_0 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_149aa53b0;
    if (v1 != NULL) {
        sub_142d0e430(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72);
        *(uint64_u *)&g_149aa53b0 = 0;
    }
    v2 = *(uint64_u *)&g_1498f6ad8;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 1);
        *(uint64_u *)&g_1498f6ad8 = 0;
    }
    sub_142d0e2d0(); return;
}

void sub_142d0e430(struct s_142d0e430_0 *a1)
{
    void *v1, *v3, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41, *v42, *v49, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65,
        *v66, *v67, *v68;
    uint32_t v2, v4, v5, v6, v9, v14, v15, v16, v18, v20, v23, v43, v45, v50;
    uint64_t v7, v8, v10, v11, v17, v19, v21, v25, v26, v44, v48, v51, v52;
    struct s_142d0e230_0 *v12;
    struct s_142d0e430_32 *v13;
    bool v22, v24;
    struct s_142d0e430_33 *v46, *v47;
    uint64_t local_48;

    v1 = (void *)a1 + 16;
    sub_140004b40(v1);
    v2 = a1->f0x0_32;
    v3 = (void *)a1->f0x8_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v8 == v7) {
        v9 = v2;
    } else {
        local_48 = (uint64_t)v1;
        v10 = v7 + 16;
        v11 = v8 + 16;
        do {
            v12 = *(ptr_u *)(v3 + v11 + 8);
            if (v12 != NULL) {
                sub_142d0e230(v12);
                v13 = *(ptr_u *)&g_147c30a20;
                v14 = ((uint64_t)v12 - v13->f0x0_64) / v13->f0x8_32;
                v15 = ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0x7f000000) | v14) + 0x1000000;
                v16 = (v15 & 0x7f000000) != 0 ? v15 : (v14 & 0xffffff) | 0x1000000;
                v17 = v13->f0x20_64;
                v18 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
                v20 = v16 & 0x7f000000;
                v19 = v16 & 0xffffff;
                for (;;) {
                    *(uint32_u *)(v13->f0x28_64 + (v19 << 2)) = ((uint32_t)v17 & 0xffffff) | v20;
                    v21 = atomic_cas64((uint64_t)&v13->f0x20_64, v17, ((v17 & 0xffffffff00000000) | v19) + 0x100000000);
                    v22 = v17 == v21;
                    if (__builtin_expect(!!(v17 != v21), 0)) {
                        v17 = v22 ? v17 : v21;
                    } else {
                        break;
                    }
                }
                if (v13->f0x18_64 != 0) {
                    sub_140189080(v13, v12);
                }
            }
            if (v5 == v4) {
                v23 = v4;
                goto continue_b21;
            }
            v23 = v5 + 1;
            for (;;) {
                v24 = v23 == v4;
                if (v23 >= v4) {
                    if (v24) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) goto continue_b21;
                v23 = v23 + 1;
            }
            v23 = v4;
        continue_b21:
            v11 = (uint64_t)(v23 >> 4) * 272 + (uint8_t)(v23 << 4) + 16;
            v5 = v23;
        } while (v11 != v10);
        v3 = (void *)a1->f0x8_64;
        v9 = a1->f0x0_32;
    }
    if (v9 != 0) {
        v25 = (uint64_t)v9 * 272;
        v26 = 0;
        do {
            v27 = v3 + v26;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v27 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v27 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v27 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v27 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v27 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v27 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v27 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v27 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v27 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v27 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v27 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v27 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v27 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v27 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v27 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v26 = v26 + 272;
        } while (v25 != v26);
    }
    a1->f0x4_32 = 0;
    sub_144d9dab0(v1);
    v43 = a1->f0x38_32;
    if (v43 != 0) {
        v44 = 0;
        v45 = v43;
        do {
            v46 = *(ptr_u *)(a1->f0x30_64 + (v44 << 3));
            if (v46 == NULL) goto continue_b63;
            do {
                v47 = (struct s_142d0e430_33 *)v46->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v46, 16);
                v46 = v47;
            } while (v46 != NULL);
            v45 = a1->f0x38_32;
        continue_b63:
            v44 = v44 + 1;
        } while (v44 < v45);
    }
    v48 = a1->f0x30_64;
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    a1->f0x30_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x38_32 = 0;
    v49 = (void *)a1->f0x8_64;
    v50 = a1->f0x0_32;
    if (v50 != 0) {
        v51 = (uint64_t)v50 * 272;
        v52 = 0;
        do {
            v53 = v49 + v52;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v53 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v53 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v53 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v53 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v53 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v53 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v53 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v53 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v53 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v53 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v53 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v53 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v53 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v53 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v53 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v52 = v52 + 272;
        } while (v51 != v52);
        v49 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v49 != NULL) {
        sub_144d9c130(v49);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

int32_t sub_142d0e880(struct s_142d0ea10_0 *a1, void *a2)
{
    void *v1, *v11, *v12, *v19;
    uint32_t v2, v9, v14, v15, v16, v18, v20;
    struct s_142d0e880_32 *v3;
    uint64_t v4, v5, v6, v7, v10, v17;
    bool v8;
    struct s_142d0e880_33 *v13;
    uint32_t local_44;
    uint8_t local_40[17];

    v1 = (void *)a1 + 16;
    sub_140004b40(v1);
    if ((uint8_t)sub_142d0ea00() == 0) {
        v2 = 0;
        sub_144d9dab0(v1);
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2)   == 0) {
        v2 = 0;
        sub_144d9dab0(v1);
        return v2;
    }
    v3 = *(ptr_u *)&g_147c30a20;
    if (v3 != NULL && v3->f0xc_32 == v3->f0x10_32) {
        v2 = 0;
        sub_144d9dab0(v1);
        return v2;
    }
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0xfffffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = v11 + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            sub_142d0e090(v12, a2);
            v13 = *(ptr_u *)&g_147c30a20;
            v14 = ((uint64_t)v12 - v13->f0x0_64) / v13->f0x8_32;
            v15 = ror32((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0x7f000000) | v14, 24);
            local_44 = v15;
            sub_142d0ea10(a1, local_40, &local_44);
            v16 = *(uint32_u *)&local_40[12];
            if (*(uint8_t *)&local_40[16] == 0) {
                v17 = v16 >> 4;
                v18 = v16 & 0xf;
                v19 = *(ptr_u *)local_40;
            } else {
                v19 = *(ptr_u *)local_40;
                v20 = v16 & 0xf;
                v17 = v16 >> 4;
                *(uint32_u *)(v19 + v17 * 272 + (v20 << 4) + 16) = v15;
                v18 = v20;
            }
            *(ptr_u *)(v19 + v17 * 272 + (v18 << 4) + 24) = v12;
            v2 = v15;
            sub_144d9dab0(v1);
            return v2;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

int8_t sub_142d0ea00(void)
{
    return *(uint8_t *)&g_147c30a28;
}

void sub_142d0ea10(struct s_142d0ea10_0 *a1, struct s_142d0ea10_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30;
    void *v7, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v3 = v1 - 1;
            v2 = *(uint32_u *)a3;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v13 + (v15 << 4)) != v2) goto continue_142d0eab0;
                        v16 = v1 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b24;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b24:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v7;
                        return;
                    continue_142d0eab0:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b10;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(v10 + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v9 << 4) | v25;
            v28 = a1->f0x0_32 << 4;
            v27 = (void *)a1->f0x8_64;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b10:
        sub_145ba4af0(a1, v24 << 1);
    }
    return;
}

uint64_t sub_142d0ebb0(struct s_142d0ebb0_0 *a1, uint32_t a2)
{
    struct s_140004b40_0 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v19, v21, v24, v26, v27, v28, v30, v33,
        v34, v36, v37, v38, v39, v41, v42, v45, v47, v48, v49, v50, v51, v52, v58, v59, v60, v63, v64,
        v65, v66, v71, v72, v74, v75, v76;
    void *v7, *v11, *v14, *v20, *v35, *v43, *v46, *v56, *v61;
    uint128_t v8, v12, v40, v44, v57, v70;
    uint64_t v18, v25, v29, v31, v53, v54, v55, v62, v67, v68, v69, v73;
    struct s_142d0e230_0 *v22;
    struct s_142d0ebb0_32 *v23;
    bool v32;
    uint8_t local_6c[20];
    uint8_t local_58[17];

    v1 = (void *)a1 + 16;
    *(uint32_u *)local_6c = a2;
    sub_140004b40(v1);
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        return sub_144d9dab0(v1);
    }
    v3 = v2 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0x8_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v7 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + (v16 << 4)) != a2) goto continue_142d0ec53;
                if ((v16 | (v10 << 4)) == -1) {
                    return sub_144d9dab0(v1);
                }
                sub_142d0ea10(a1, local_58, local_6c);
                v17 = *(uint32_u *)&local_58[12];
                if (*(uint8_t *)&local_58[16] == 0) {
                    v18 = v17 >> 4;
                    v19 = v17 & 0xf;
                    v20 = *(ptr_u *)local_58;
                } else {
                    v20 = *(ptr_u *)local_58;
                    v21 = v17 & 0xf;
                    v18 = v17 >> 4;
                    *(uint32_u *)(v20 + v18 * 272 + (v21 << 4) + 16) = a2;
                    v19 = v21;
                }
                v22 = *(ptr_u *)(v20 + v18 * 272 + (v19 << 4) + 24);
                if (v22 != NULL) {
                    sub_142d0e230(v22);
                    v23 = *(ptr_u *)&g_147c30a20;
                    v24 = ((uint64_t)v22 - v23->f0x0_64) / v23->f0x8_32;
                    v25 = v23->f0x20_64;
                    v26 = ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0x7f000000) | v24) + 0x1000000;
                    v27 = (v26 & 0x7f000000) != 0 ? v26 : (v24 & 0xffffff) | 0x1000000;
                    v28 = atomic_add32((uint64_t)&v23->f0x10_32, 0xffffffff);
                    v30 = v27 & 0x7f000000;
                    v29 = v27 & 0xffffff;
                    for (;;) {
                        *(uint32_u *)(v23->f0x28_64 + (v29 << 2)) = ((uint32_t)v25 & 0xffffff) | v30;
                        v31 = atomic_cas64((uint64_t)&v23->f0x20_64, v25, ((v25 & 0xffffffff00000000) | v29) + 0x100000000);
                        v32 = v25 == v31;
                        if (v25 != v31) {
                            v25 = v32 ? v25 : v31;
                        } else {
                            break;
                        }
                    }
                    if (v23->f0x18_64 != 0) {
                        sub_140189080(v23, v22);
                    }
                }
                v33 = a1->f0x0_32;
                if (v33 == 0) {
                    return sub_144d9dab0(v1);
                }
                v34 = *(uint32_u *)local_6c;
                v35 = (void *)a1->f0x8_64;
                v36 = v33 - 1;
                v37 = ((v34 >> 16) ^ v34) * 0x85ebca6b;
                v38 = ((v37 >> 13) ^ v37) * 0xc2b2ae35;
                v39 = (v38 >> 16) ^ v38;
                v40 = (uint8_t)v39 & 0x7f;
                v41 = v39 >> 7;
                for (;;) {
                    v42 = v41 & v36;
                    v43 = v35 + (uint64_t)v42 * 272;
                    v44 = *(uint128_t *)v43;
                    v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v45 != 0) {
                        v46 = v43 + 16;
                        v47 = (uint16_t)v45;
                        do {
                            v48 = ctz32(v47);
                            if (*(uint32_u *)(v46 + (v48 << 4)) != v34) goto continue_142d0ee2a;
                            v49 = (v42 << 4) | v48;
                            if (v49 == -1) {
                                return sub_144d9dab0(v1);
                            }
                            v50 = v49 >> 4;
                            *(ptr_u *)&local_6c[12] = v1;
                            v51 = v50;
                            v52 = v48 & 0xf;
                            v53 = v33;
                            for (;;) {
                                v54 = v50;
                                v55 = v54 * 272;
                                v56 = v35 + v55;
                                v57 = *(uint128_t *)v56;
                                v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                                v59 = v58 == 0 ? 16 : ctz32(v58);
                                if (__builtin_expect(!!(v50 != v51), 0)) {
                                    if (v59 == 0) break;
                                    *(ptr_u *)&local_6c[4] = v35;
                                    v60 = v53 - 1;
                                    v61 = v56 + 16;
                                    v62 = 0;
                                    while ((v63 = *(uint32_u *)v61, v64 = ((v63 >> 16) ^ v63) * 0x85ebca6b, v65 = ((v64 >> 13) ^ v64) * 0xc2b2ae35, v66 = ((v65 >> 7) ^ (v65 >> 23)) & v60, (v51 < v66 ? (uint32_t)v53 : 0) + (v51 - v66) > (v50 < v66 ? (uint32_t)v53 : 0) + (v50 - v66))) {
                                        v62 = v62 + 1;
                                        if (v59 == v62) {
                                            v67 = v59;
                                            v35 = *(ptr_u *)&local_6c[4];
                                            goto L_b38;
                                        }
                                        v61 = v61 + 16;
                                    }
                                    v68 = v52;
                                    v69 = *(uint64_u *)&local_6c[4] + (uint64_t)v51 * 272;
                                    *(uint8_t *)(v68 + v69) = *(uint8_t *)(v56 + v62);
                                    *(uint128_u *)((v68 << 4) + v69 + 16) = *(uint128_u *)v61;
                                    v35 = (void *)a1->f0x8_64;
                                    v56 = v35 + v55;
                                    v70 = *(uint128_t *)v56;
                                    v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                                    v67 = v71 == 0 ? 16 : ctz32(v71);
                                } else {
                                    v67 = v59;
                                    v62 = v52;
                                }
                                v72 = v67 - 1;
                                if (v72 != (uint32_t)v62) {
                                    v73 = (uint32_t)v62;
                                    *(uint8_t *)(v56 + v73) = *(uint8_t *)(v56 + v72);
                                    *(uint128_u *)(v56 + (v73 << 4) + 16) = *(uint128_u *)(v56 + ((uint64_t)v72 << 4) + 16);
                                    v35 = (void *)a1->f0x8_64;
                                    v51 = v54;
                                    v52 = v72;
                                } else {
                                    v51 = v54;
                                    v52 = v62;
                                }
                            L_b38:
                                if ((uint32_t)v67 != 16) break;
                                v74 = a1->f0x0_32;
                                v50 = (v50 + 1) & (v74 - 1);
                                v53 = v74;
                            }
                            v1 = *(ptr_u *)&local_6c[12];
                            *(uint8_t *)(v35 + (uint64_t)v51 * 272 + v52) = 128;
                            a1->f0x4_32 = a1->f0x4_32 - 1;
                            return sub_144d9dab0(v1);
                        continue_142d0ee2a:
                            v75 = (v47 - 1) & v47;
                            v47 = v75;
                        } while (v47 != 0);
                    }
                    if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) {
                        return sub_144d9dab0(v1);
                    }
                    v41 = v42 + 1;
                }
            continue_142d0ec53:
                v76 = (v15 - 1) & v15;
                v15 = v76;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return sub_144d9dab0(v1);
}

void sub_142d0f010(struct s_142d0f010_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v7, *v11, *v14, *v20;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v16, v17, v19, v21, v22;
    uint128_t v8, v12;
    uint64_t v15, v18;
    uint32_t local_44;
    uint8_t local_40[17];

    v1 = (void *)a1 + 16;
    local_44 = a2;
    sub_140004b40(v1);
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = v2 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0x8_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v7 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32((uint32_t)v15);
                if (*(uint32_u *)(v14 + (v16 << 4)) != a2) goto continue_142d0f0b2;
                if ((v16 | (v10 << 4)) == -1) {
                    sub_144d9dab0(v1); return;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 2))(a3, v7, v14, v15)   == 0) {
                    sub_144d9dab0(v1); return;
                }
                sub_142d0ea10(a1, local_40, &local_44);
                v17 = *(uint32_u *)&local_40[12];
                if (*(uint8_t *)&local_40[16] == 0) {
                    v18 = v17 >> 4;
                    v19 = v17 & 0xf;
                    v20 = *(ptr_u *)local_40;
                } else {
                    v20 = *(ptr_u *)local_40;
                    v21 = v17 & 0xf;
                    v18 = v17 >> 4;
                    *(uint32_u *)(v20 + v18 * 272 + (v21 << 4) + 16) = a2;
                    v19 = v21;
                }
                sub_142d0e310(*(uint64_u *)(v20 + v18 * 272 + (v19 << 4) + 24), a3);
                sub_144d9dab0(v1); return;
            continue_142d0f0b2:
                v22 = ((uint32_t)v15 - 1) & (uint32_t)v15;
                v15 = v22;
            } while (v22 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_144d9dab0(v1); return;
}

void sub_142d0f170(struct s_142d0f170_0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5, v6, v11;
    uint64_t v7, v8, v9, v10;
    bool v12;
    uint8_t local_40[16];

    v1 = (void *)a1 + 16;
    sub_140004b40(v1);
    if (__builtin_expect(!!((uint8_t)sub_142d0ea00() == 0), 0)) {
        sub_144d9dab0(v1);
        return;
    }
    sub_1451b4120(local_40);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_40[8]) != 0) {
        sub_144d9dab0(v1);
        return;
    }
    v2 = a1->f0x0_32;
    v3 = (void *)a1->f0x8_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v8 == v7) {
        sub_144d9dab0(v1);
        return;
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    do {
        sub_142d0e390(*(uint64_u *)(v3 + v10 + 8));
        if (v5 == v4) {
            v11 = v4;
            goto continue_b18;
        }
        v11 = v5 + 1;
        for (;;) {
            v12 = v11 == v4;
            if (v11 >= v4) {
                if (v12) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b18;
            v11 = v11 + 1;
        }
        v11 = v4;
    continue_b18:
        v10 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
        v5 = v11;
    } while (v10 != v9);
    sub_144d9dab0(v1);
    return;
}
