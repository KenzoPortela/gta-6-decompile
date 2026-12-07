#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145048e30.h"
#include "americas/src/sub_story/game/stats/stats_145335730.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1404e81d0(struct s_1404e81d0_0 *a1, struct s_1404e81d0_1 *a2, void *a3)
{
    struct s_1404e81d0_33 *v1;
    uint32_t v2, v6, v7, v16, v18, v36;
    struct class_1465eacf0 *v3;
    struct class_14633d7c0 *v4;
    struct class_14633d7c0 *v5;
    struct class_1465eacf0 *v8;
    struct s_1404e81d0_35 *v9;
    uint64_t v10, v13, v14, v15, v23, v24, v25, v26, v28, v29, v31, v34;
    uint16_t v11, v21, v27;
    void *v12, *v17, *v22;
    struct class_1465eacf0 *v19;
    struct s_1404e81d0_36 *v20;
    struct s_1404e85c0_0 *v30, *v33;
    struct s_1400746e0_0 *v32;
    struct s_1400746e0_0 *v35;
    uint32_t local_58;
    uint8_t local_54[12];
    uint32_t local_44;

    v1 = (struct s_1404e81d0_33 *)sub_14036f1a0(a3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1404e8560(a2, &local_44, a1->f0x98_32);
    v2 = local_44;
    if (__builtin_expect(!!(*(uint8_t *)&g_149ab0718 == 0), 0)) {
        sub_140004b40(&g_149ab0720);
        if (*(uint8_t *)&g_149ab0718 == 0) {
            v3 = (struct class_1465eacf0 *)sub_144f97130(24);
            if (v3 == NULL) {
                v4 = NULL;
            } else {
                v3->vt = (void *)&g_1465eacf0;
                *(uint128_u *)((void *)v3 + 8) = 0;
                v4 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v4 != NULL) {
                    v4->vt = (void *)&g_14633d7c0;
                    v4->f0x8_64 = 0x100000001;
                    v4->f0x10_64 = (uint64_t)v3;
                }
            }
            v5 = *(ptr_u *)&g_149ab0748;
            if (v5 != NULL) {
                v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
                if (v6 == 1) {
                    v5->vt->vf1(v5);
                    v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                    if (v7 == 1) {
                        v5->vt->vf2(v5);
                    }
                }
            }
            *(ptr_u *)&g_149ab0740 = v3;
            *(ptr_u *)&g_149ab0748 = v4;
            *(uint8_t *)&g_149ab0718 = 1;
        }
        sub_144d9dab0(&g_149ab0720);
    }
    v8 = *(ptr_u *)&g_149ab0740;
    v9 = (struct s_1404e81d0_35 *)sub_1404e8590(v8->f0x8_64, v8->f0x10_16, v2);
    if (__builtin_expect(!!(v9 == NULL), 1)) {
        v10 = 0;
    } else {
        v11 = v9->f0x10_16;
        if (v11 != 0) {
            v12 = (void *)v9->f0x8_64;
            v13 = (uint32_t)v11 << 3;
            v14 = 0;
            v10 = 0;
            for (;;) {
                v15 = sub_145335730(a2, *(uint32_u *)(v12 + v14));
                v14 = v14 + 8;
                v10 = v10 | ((int32_t)v15 > -1 ? (uint64_t)1 << ((uint8_t)v15 & 0x3f) : 0);
                if (v13 == v14) break;
            }
        } else {
            v10 = 0;
        }
    }
    v16 = a1->f0x10_32;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        v17 = (void *)a1 + 20;
        *(ptr_u *)&local_54[4] = (void *)a1 + ((uint64_t)v16 << 2) + 20;
        for (;;) {
            v18 = *(uint32_u *)v17;
            v19 = (struct class_1465eacf0 *)sub_142d77810();
            v20 = (struct s_1404e81d0_36 *)sub_1404e8590(v19->f0x8_64, v19->f0x10_16, v18);
            if (v20 != NULL) {
                v21 = v20->f0x10_16;
                if (v21 != 0) {
                    v22 = (void *)v20->f0x8_64;
                    v23 = (uint32_t)v21 << 3;
                    v24 = 0;
                    do {
                        v25 = sub_145335730(a2, *(uint32_u *)(v22 + v24));
                        v10 = v10 | ((int32_t)v25 > -1 ? (uint64_t)1 << ((uint8_t)v25 & 0x3f) : 0);
                        v24 = v24 + 8;
                    } while (v23 != v24);
                }
            }
            v17 = v17 + 4;
            if ((uint64_t)v17 == *(uint64_u *)&local_54[4]) break;
        }
    }
    v26 = 0;
    for (;;) {
        v27 = a2->f0x48_16;
        if ((uint32_t)v26 >= (uint32_t)sub_1404e8550(v27)) break;
        v28 = (uint64_t)1 << ((uint8_t)v26 & 0x3f);
        v29 = *(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)v26 >> 6) << 3));
        if (__builtin_expect(!!((v10 >> (v26 & 0x3f)) & 1), 0)) {
            if ((v29 & v28) != 0) goto continue_b10;
            v30 = (struct s_1404e85c0_0 *)a2->f0x40_64;
            v31 = sub_145048ed0(v30, (uint32_t)v26);
            sub_1404e85c0(v30, v27, local_54, (uint32_t)v31);
            v32 = (struct s_1400746e0_0 *)sub_144e25940(v1->f0x170_64, v1->f0x1a0_64);
            if ((uint8_t)sub_1400746e0(v32, *(uint32_u *)local_54, &local_58) != 0) {
                sub_1412198d0(v1, local_58, __noarg);
            }
        } else {
            if ((v29 & v28) == 0) goto continue_b10;
            v33 = (struct s_1404e85c0_0 *)a2->f0x40_64;
            v34 = sub_145048ed0(v33, (uint32_t)v26);
            sub_1404e85c0(v33, v27, local_54, (uint32_t)v34);
            v35 = (struct s_1400746e0_0 *)sub_144e25940(v1->f0x170_64, v1->f0x1a0_64);
            if ((uint8_t)sub_1400746e0(v35, *(uint32_u *)local_54, &local_58) != 0) {
                sub_141219910(v1, local_58, 0);
            }
        }
    continue_b10:
        v26 = (uint32_t)v26 + 1;
    }
    a1->f0x0_64 = v10;
    a1->f0x8_8 = 0;
    v36 = a1->f0x98_32;
    a1->f0x94_32 = v36;
    return v36;
}

int16_t sub_1404e8550(uint16_t a1)
{
    return a1;
}

void sub_1404e8560(struct s_1404e8560_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (a3 == 2) {
        v1 = a1->f0x20_32;
    } else if (a3 == 1) {
        v1 = a1->f0x1c_32;
    } else if (a3 != 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x18_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void *sub_1404e8590(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a3 == 0) {
        a1 = NULL;
        return a1;
    }
    if (a2 != 0) {
        v1 = (uint64_t)((uint32_t)a2 << 3) * 3;
        do {
            if (*(uint32_u *)a1 == a3) {
                return a1;
            }
            a1 = a1 + 24;
            v1 = v1 - 24;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}

void sub_1404e85c0(struct s_1404e85c0_0 *a1, uint16_t a2, void *a3, int32_t a4)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    struct s_1404e85c0_0 *v4;
    void *v6;
    int32_t v7;

    if (a2 == 0) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = a2;
    v3 = v2;
    v4 = a1;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a4 ? v5 : ~v5 + v3;
        v4 = (struct s_1404e85c0_0 *)(v7 < a4 ? (uint64_t)v6 + 8 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)a1 + (v2 << 3) || v4->f0x0_32 != (uint32_t)a4) {
        v1 = 0;
    } else {
        v1 = v4->f0x4_32;
    }
    *(uint32_u *)a3 = v1;
    return;
}
