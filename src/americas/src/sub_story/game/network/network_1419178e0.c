#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419178e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/stats/stats_1404f1710.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/peds/peds_1424d38e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1419178e0(struct s_1419178e0_0 *a1)
{
    uint32_t v1, v9, v12;
    void *v2, *v3, *v8;
    uint64_t v4, v6, v7, v10, v11, v14;
    struct s_1450cb0e0_0 *v5;
    struct s_1450caf90_0 *v13;
    uint8_t local_370[24];
    uint8_t local_358[256];
    uint8_t local_258[32];
    uint8_t local_238[72];

    v1 = a1->f0x64_32;
    v2 = (void *)a1 + 104;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = v2;
        v4 = (uint64_t)v1 << 3;
        for (;;) {
            v5 = *(ptr_u *)v3;
            if (v5 != NULL) {
                sub_1450cb0e0(v5, v3);
            }
            *(uint64_u *)v3 = 0;
            v3 = v3 + 8;
            v6 = v4 - 8;
            if (v4 == 8) break;
            v4 = v6;
        }
    }
    a1->f0x60_64 = 8;
    a1->f0xa8_32 = *(uint32_u *)&g_14abbef40;
    sub_141917a80(a1->f0x0_64, a1->f0x8_64, local_238);
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_238[16] = 0;
    *(uint8_t *)&local_238[24] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)&g_14ab77304;
    *(ptr_u *)&local_370[16] = local_358;
    *(uint64_u *)&local_370[8] = 32;
    *(ptr_u *)local_370 = (void *)&g_146540970;
    *(uint32_u *)&local_238[56] = 109;
    *(uint128_u *)&local_238[40] = 0;
    *(uint128_u *)&local_238[28] = 0;
    *(uint32_u *)&local_238[40] = 0x8000000;
    *(uint32_u *)&local_238[60] = 2;
    *(uint64_u *)&local_238[64] = v7;
    sub_141917ae0(local_258, local_370);
    v8 = *(ptr_u *)&local_370[16];
    v9 = *(uint32_u *)&local_370[12];
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 3;
        v11 = 0;
        do {
            v12 = a1->f0x64_32;
            if (v12 == a1->f0x60_32) break;
            v13 = *(ptr_u *)(v8 + v11);
            a1->f0x64_32 = v12 + 1;
            v14 = (uint64_t)v12 << 3;
            *(ptr_u *)((void *)a1 + v14 + 104) = v13;
            if (v13 != NULL) {
                sub_1450caf90(v13, v2 + v14);
            }
            v11 = v11 + 8;
        } while (v10 != v11);
        v8 = *(ptr_u *)&local_370[16];
    }
    *(uint32_u *)&local_370[12] = 0;
    if (__builtin_expect(!!((void *)local_358 != v8 && v8 != NULL), 0)) {
        sub_144d9c130(v8);
    }
    return;
}

void sub_141917a80(void *a1, struct s_1409ecfb0_1 *a2, void *a3)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_38[16];
    uint8_t local_28[16];

    if (__builtin_expect(!!((uint8_t)sub_1409ecfb0(a1, a2) != 0), 1)) {
        v1 = *(uint128_t *)((void *)a2 + 112);
        v2 = (uint64_t)local_38;
    } else {
        if (a1 == NULL) {
            *(uint128_t *)a3 = 0;
            return;
        }
        v1 = *(uint128_t *)(a1 + 112);
        v2 = (uint64_t)local_28;
    }
    *(uint128_t *)v2 = v1;
    sub_144dc3790(v2, a3);
    return;
}

void sub_141917ae0(struct s_145024b40_0 *a1, struct s_141917ae0_1 *a2)
{
    uint32_t v1, v3;
    void *v2, *v4, *v6, *v8, *v9, *v14;
    uint64_t v5, v7, v10, v11, v12, v13;

    sub_145024b40(a1, a2);
    v1 = a2->f0xc_32;
    if (__builtin_expect(!!(v1 <= 1), 1)) {
        return;
    }
    v2 = (void *)a2->f0x10_64;
    sub_141917ba0(v2, v2 + ((uint64_t)v1 << 3), v1);
    v3 = a2->f0xc_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a2->f0x10_64;
    v5 = (uint64_t)v3 << 3;
    v6 = v4 + v5;
    v7 = 8;
    do {
        if (v5 == v7) {
            return;
        }
        v8 = v4 + v7;
        v9 = v8 - 8;
        v10 = *(uint64_u *)v9;
        v7 = v7 + 8;
    } while (v10 != *(uint64_u *)v8);
    v11 = (uint64_t)v8 + 8;
    for (v12 = (uint64_t)v6; v11 != v12; v12 = v7 + 8, v11 = v5, v7 = v12) {
        v13 = v10;
        v10 = *(uint64_u *)(v4 + v7);
        if (v13 != v10) {
            v9 = v9 + 8;
            *(uint64_u *)v9 = v10;
        }
    }
    v14 = v9 + 8;
    if (v14 != v6) {
        memmove(v14, v6, v5 + a2->f0x10_64 - (uint64_t)v6);
        a2->f0xc_32 = a2->f0xc_32 - (uint32_t)(((uint64_t)v6 - (uint64_t)v14) >> 3);
    }
    return;
}

void sub_141917ba0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v24, v36;
    void *v2, *v3, *v4, *v11, *v29, *v40, *v41, *v46, *v47, *v50;
    int64_t v6, v7, v10, v17, v19, v23, v25, v26, v27, v28, v37;
    struct s_141917ba0_33 *v9;
    struct s_141917ba0_34 *v12;
    struct s_141917ba0_35 *v13;
    float v14, v15, v18, v21, v32, v33, v35, v39, v44, v45, v49;
    uint8_t v16, v34;
    struct s_141917ba0_36 *v20;
    struct s_141917ba0_37 *v22;
    struct s_141917ba0_38 *v30;
    struct s_141917ba0_39 *v31;
    struct s_141917ba0_40 *v38;
    struct s_141917ba0_32 *v42, *v43, *v48;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1424d38e0(local_50, a1, a2);
                v3 = *(ptr_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4))) {
                    sub_141917ba0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_141917ba0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) - 1;
        v7 = v1 >> 4;
        v6 = v5 >> 1;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(ptr_u *)(a1 + (v7 << 3) - 8);
            if (v7 <= v6) {
                v10 = v8;
                do {
                    v11 = a1 + (v10 << 4);
                    v12 = *(ptr_u *)(v11 + 8);
                    v13 = *(ptr_u *)(v11 + 16);
                    v14 = v13->f0x84_f32;
                    v15 = v12->f0x84_f32;
                    if (__builtin_expect(!!(v14 != v15), 1)) {
                        v16 = v15 > v14;
                    } else {
                        v16 = v13->f0x14_32 < v12->f0x14_32;
                    }
                    if (v16 != 0) {
                        v17 = (v10 << 1) + 1;
                    } else {
                        v17 = (v10 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v10 << 3)) = *(uint64_u *)(a1 + (v17 << 3));
                    v10 = v17;
                } while (v10 < v6);
            } else {
                v17 = v8;
            }
            if (((uint8_t)v1 & 8) == 0 && v17 == v6) {
                *(uint64_u *)(a1 + (v6 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                v17 = v5;
            }
            if (__builtin_expect(!!(v17 >= v7), 0)) {
                v18 = v9->f0x84_f32;
                for (;;) {
                    v19 = (v17 - 1) >> 1;
                    v20 = *(ptr_u *)(a1 + (v19 << 3));
                    v21 = v20->f0x84_f32;
                    if (__builtin_expect(!!(v21 != v18), 1)) {
                        if (!(v18 > v21)) break;
                    } else if (v20->f0x14_32 >= v9->f0x14_32) break;
                    *(ptr_u *)(a1 + (v17 << 3)) = v20;
                    if (v19 < v7) {
                        v17 = v19;
                        goto continue_b31;
                    }
                    v17 = v19;
                }
            }
        continue_b31:
            *(ptr_u *)(a1 + (v17 << 3)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            a2 = a2 - 8;
            v22 = *(ptr_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v23 = (uint64_t)a2 - (uint64_t)a1;
            v24 = v23 >> 3;
            v25 = v24 - 1;
            v26 = v25 >> 1;
            if (v26 < 1) {
                v27 = 0;
            } else {
                v28 = 0;
                do {
                    v29 = a1 + (v28 << 4);
                    v30 = *(ptr_u *)(v29 + 8);
                    v31 = *(ptr_u *)(v29 + 16);
                    v32 = v31->f0x84_f32;
                    v33 = v30->f0x84_f32;
                    if (__builtin_expect(!!(v32 != v33), 1)) {
                        v34 = v33 > v32;
                    } else {
                        v34 = v31->f0x14_32 < v30->f0x14_32;
                    }
                    if (__builtin_expect(!!(v34 != 0), 0)) {
                        v27 = (v28 << 1) + 1;
                    } else {
                        v27 = (v28 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v28 << 3)) = *(uint64_u *)(a1 + (v27 << 3));
                    v28 = v27;
                } while (v28 < v26);
            }
            if (((uint8_t)v23 & 8) == 0 && v27 == v26) {
                *(uint64_u *)(a1 + (v26 << 3)) = *(uint64_u *)(a1 + (v24 << 3) - 8);
                v27 = v25;
            }
            if (v27 < 1) goto continue_b75;
            v35 = v22->f0x84_f32;
            for (;;) {
                v36 = v27 - 1;
                v37 = v36 >> 1;
                v38 = *(ptr_u *)(a1 + (v37 << 3));
                v39 = v38->f0x84_f32;
                if (__builtin_expect(!!(v39 != v35), 1)) {
                    if (!(v35 > v39)) break;
                } else if (v38->f0x14_32 >= v22->f0x14_32) break;
                *(ptr_u *)(a1 + (v27 << 3)) = v38;
                if (v36 <= 1) {
                    v27 = 0;
                    break;
                }
                v27 = v37;
            }
        continue_b75:
            *(ptr_u *)(a1 + (v27 << 3)) = v22;
            if (v23 <= 8) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v40 = a1 + 8;
    if (v40 == a2) {
        return;
    }
    v41 = a1;
    do {
        v42 = *(ptr_u *)a1;
        v43 = *(ptr_u *)(v41 + 8);
        v44 = v42->f0x84_f32;
        v45 = v43->f0x84_f32;
        if (v45 != v44) {
            if (!(v44 > v45)) {
                v46 = v40;
                goto L_b11;
            }
        } else if (v43->f0x14_32 >= v42->f0x14_32) {
            v46 = v40;
            goto L_b11;
        }
        sub_140301860(a1, v40, v41 + 16);
        v46 = a1;
        goto continue_b8;
        for (;;) {
        L_b11:
            v47 = v46 - 8;
            v48 = *(ptr_u *)v47;
            v49 = v48->f0x84_f32;
            if (__builtin_expect(!!(v45 != v49), 1)) {
                if (!(v49 > v45)) break;
            } else if (v43->f0x14_32 >= v48->f0x14_32) break;
            *(ptr_u *)v46 = v48;
            v46 = v47;
        }
    continue_b8:
        *(ptr_u *)v46 = v43;
        v50 = v40 + 8;
        v41 = v40;
        v40 = v50;
    } while (v40 != a2);
    return;
}
