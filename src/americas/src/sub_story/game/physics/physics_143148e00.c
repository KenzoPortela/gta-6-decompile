#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143148e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004390.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_143148720.h"
#include "americas/src/sub_story/game/physics/physics_1448954c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_143148e00(struct s_143148e00_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v13, *v14;
    uint64_t v6, v7, v10, v16;
    struct s_143148e00_32 *v8;
    struct s_143148e00_33 *v9;
    bool v12;
    struct s_143148e00_34 *v15;

    v1 = a1->f0x4d0_32;
    v2 = (void *)a1->f0x4e0_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint8_t)(v4 << 4);
    v7 = (uint64_t)(v4 >> 4) * 272 + v6;
    if (v7 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v8 = v2 + (v7 + 16);
        do {
            v9 = (struct s_143148e00_33 *)v8->f0x8_64;
            if (v9 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 19))(v9, v6, v7)   != 0) {
                    v10 = sub_1448954c0(v9, a2);
                    if ((uint8_t)v10 != 0) {
                        return 1;
                    }
                }
            }
            if (v4 == v3) {
                v11 = v3;
                goto continue_b19;
            }
            v11 = v4 + 1;
            for (;;) {
                v12 = v11 == v3;
                if (v11 >= v3) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b19;
                v11 = v11 + 1;
            }
            v11 = v3;
        continue_b19:
            v7 = (v11 & 0xf) << 4;
            v6 = (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64;
            v13 = v2 + (uint64_t)(v11 >> 4) * 272 + v7;
            v8 = v13 + 16;
            v4 = v11;
        } while ((uint64_t)v13 != v6);
    }
    if ((a1->f0xb28_8 & 1) != 0) {
        v14 = (void *)a1 + 2848;
        for (;;) {
            v15 = *(ptr_u *)v14;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v15, 1))(v15)   != 0) {
                v14 = (void *)v15 + 8;
            } else {
                break;
            }
        }
        v16 = sub_143148f90(v15, a2);
        if ((uint8_t)v16 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_143148f90(struct s_143148f90_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v11, v15, v20, v28;
    void *v2, *v8, *v12, *v13, *v16, *v19, *v27;
    uint64_t v6, v17, v18, v21, v22, v23, v24, v25, v26, v30;
    struct s_143148f90_34 *v7;
    struct s_143148f90_33 *v9;
    uint8_t v10;
    struct s_143148f90_35 *v14;
    bool v29;
    uint8_t local_68[40];

    if (__builtin_expect(!!(a1->f0xc4_32 == 0), 0)) {
        return 0;
    }
    v1 = a1->f0xc0_32;
    v2 = (void *)a1->f0xc8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return 0;
    }
    *(ptr_u *)&local_68[24] = v2;
    v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v8 = (void *)v7 + 5232;
    v9 = v2 + (v6 + 16);
    v10 = 56;
    do {
        v11 = v9->f0xc_32;
        if (__builtin_expect(!!(v11 != 0), 1)) {
            v12 = (void *)v9->f0x10_64;
            *(ptr_u *)&local_68[32] = v12 + ((uint64_t)v11 << 3);
            do {
                v13 = *(ptr_u *)v12;
                if (v13 == NULL) goto continue_b27;
                v14 = *(ptr_u *)v13;
                if (v14 == NULL) goto continue_b27;
                v15 = v14->f0xc_32;
                if (v15 == 0) goto continue_b27;
                v16 = (void *)v14->f0x10_64;
                v17 = (uint64_t)v15 << 3;
                v18 = 0;
                do {
                    v19 = *(ptr_u *)(v16 + v18);
                    if (v19 == NULL) goto continue_b21;
                    v20 = *(uint32_u *)v19;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        *(uint64_u *)&local_68[16] = a2;
                        *(ptr_u *)&local_68[8] = a1;
                        sub_1455db994();
                        v10 = 56;
                        a2 = *(uint64_u *)&local_68[16];
                        a1 = *(ptr_u *)&local_68[8];
                    }
                    if ((int32_t)v20 > -1) {
                        v21 = 0;
                    } else {
                        v22 = *(uint64_u *)v8 + ((v20 & 0xf) << 6);
                        v23 = *(uint64_u *)(*(uint64_u *)(v22 + 5520) + ((v20 >> 4) & 0xffff) * *(uint32_u *)(v22 + 5532));
                        v21 = v10 > 63 ? v23 : v23 & (shl64(1, v10) - 1);
                    }
                    v24 = *(uint64_u *)&g_14abce178;
                    *(uint64_u *)local_68 = v21;
                    if (((v24 + 0x1fffff >= v21) & (v24 <= v21)) == 1) {
                        v25 = *(uint64_u *)&g_14abce1e8;
                        v26 = (uint64_t)local_68 - v25;
                        v10 = 56;
                        if (((v26 > 0xffffff) | ((uint64_t)local_68 < v25)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v26 >> 9)) = 1;
                            v21 = *(uint64_u *)local_68;
                        }
                    }
                    if (v21 == a2) {
                        return 1;
                    }
                continue_b21:
                    v18 = v18 + 8;
                } while (v17 != v18);
            continue_b27:
                v12 = v12 + 8;
            } while ((uint64_t)v12 != *(uint64_u *)&local_68[32]);
        }
        v27 = *(ptr_u *)&local_68[24];
        if (v4 == v3) {
            v28 = v3;
            goto continue_b36;
        }
        v28 = v4 + 1;
        for (;;) {
            v29 = v28 == v3;
            if (v28 >= v3) {
                if (v29) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) goto continue_b36;
            v28 = v28 + 1;
        }
        v28 = v3;
    continue_b36:
        v30 = (uint64_t)(v28 >> 4) * 400 + (uint64_t)v27 + (uint64_t)(v28 & 0xf) * 24;
        v9 = (struct s_143148f90_33 *)(v30 + 16);
        v10 = 56;
        v4 = v28;
    } while (v30 != (uint64_t)(a1->f0xc0_32 & 0xfffffff) * 400 + a1->f0xc8_64);
    return 0;
}
