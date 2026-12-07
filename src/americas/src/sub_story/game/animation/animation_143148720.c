#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143148720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004390.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/physics/physics_143e08470.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_143148720(struct s_143148720_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2, *v13;
    uint64_t v6, v9, v12, v15;
    struct s_143148720_32 *v7;
    struct s_1431488a0_0 *v8;
    bool v11;
    struct s_143148720_33 *v14;

    v1 = a1->f0x4d0_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x4e0_64;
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
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = v2 + (v6 + 16);
        do {
            v8 = (struct s_1431488a0_0 *)v7->f0x8_64;
            if (v8 != NULL) {
                v9 = sub_1431488a0(v8, a2);
                if ((uint8_t)v9 != 0) {
                    return 1;
                }
            }
            if (v4 == v3) {
                v10 = v3;
                goto continue_b18;
            }
            v10 = v4 + 1;
            for (;;) {
                v11 = v10 == v3;
                if (v10 >= v3) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto continue_b18;
                v10 = v10 + 1;
            }
            v10 = v3;
        continue_b18:
            v12 = ((v10 & 0xf) << 4) + ((uint64_t)(v10 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_143148720_32 *)(v12 + 16);
            v4 = v10;
        } while (v12 != (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64);
    }
    if ((a1->f0xb28_8 & 1) != 0) {
        v13 = (void *)a1 + 2848;
        for (;;) {
            v14 = *(ptr_u *)v13;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v14, 1))(v14)   != 0) {
                v13 = (void *)v14 + 8;
            } else {
                break;
            }
        }
        v15 = sub_143148b80(v14, a2);
        if ((uint8_t)v15 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1431488a0(struct s_1431488a0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v8, v10, v17, v18, v20, v21, v22, v23, v24, v26, v31;
    uint32_t v5, v7, v9, v15, v19, v29;
    void *v6, *v11, *v13, *v16, *v25, *v28;
    struct s_1431488a0_34 *v12;
    struct s_1431488a0_33 *v14;
    struct s_1431488a0_36 *v27;
    bool v30;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)local_58 = a2;
    local_68 = a2;
    if (((v1 + 0x1fffff >= a2) & (v1 <= a2)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)local_58 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)local_58 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            v4 = *(uint64_u *)local_58;
            local_68 = v4;
            if (v4 == 0) {
                return 0;
            }
        }
    }
    if (a1->f0x8c_32 == 0) {
        return 0;
    }
    v5 = a1->f0x88_32;
    v6 = (void *)a1->f0x90_64;
    v7 = v5 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)((uint32_t)v8 >> 4) * 400 + ((uint32_t)v8 & 0xf)))) break;
            v9 = (uint32_t)v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)((uint32_t)v8 >> 4) * 400 + ((uint32_t)v8 & 0xf) * 24;
    if (v10 == (uint64_t)(v5 & 0xfffffff) * 400) {
        return 0;
    }
    v11 = (void *)*(uint64_t __seg_gs *)0x58;
    local_68 = local_68 + 8;
    v12 = *(ptr_u *)v11;
    *(ptr_u *)&local_58[16] = a1;
    *(ptr_u *)&local_58[8] = v6;
    v13 = (void *)v12 + 5232;
    v14 = v6 + (v10 + 16);
    do {
        v15 = v14->f0xc_32;
        if (v15 != 0) {
            v16 = (void *)v14->f0x10_64;
            v17 = (uint64_t)v15 << 3;
            v18 = 0;
            do {
                v19 = *(uint32_u *)*(uint64_u *)(v16 + v18);
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                if (__builtin_expect(!!((int32_t)v19 > -1), 0)) {
                    v20 = 0;
                } else {
                    v21 = *(uint64_u *)v13 + ((v19 & 0xf) << 6);
                    v20 = *(uint64_u *)(*(uint64_u *)(v21 + 5520) + ((v19 >> 4) & 0xffff) * *(uint32_u *)(v21 + 5532)) & 0xffffffffffffff;
                }
                v22 = *(uint64_u *)&g_14abce178;
                local_60 = v20;
                if (__builtin_expect(!!(((v22 + 0x1fffff >= v20) & (v22 <= v20)) == 1), 0)) {
                    v23 = *(uint64_u *)&g_14abce1e8;
                    v24 = (uint64_t)&local_60 - v23;
                    if (((v24 > 0xffffff) | ((uint64_t)&local_60 < v23)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v24 >> 9)) = 1;
                        v20 = local_60;
                    }
                }
                if (v20 == 0) goto continue_b20;
                v25 = (void *)(v20 + 8);
                v26 = sub_143e08470(local_68);
                if (v26 == sub_143e08470(v25)) {
                    return (v8 & 0xffffffffffffff00) | 1;
                }
            continue_b20:
                v18 = v18 + 8;
            } while (v17 != v18);
        }
        v27 = *(ptr_u *)&local_58[16];
        v28 = *(ptr_u *)&local_58[8];
        if ((uint32_t)v8 == v7) {
            v29 = v7;
            goto continue_b34;
        }
        v29 = (uint32_t)v8 + 1;
        for (;;) {
            v30 = v29 == v7;
            if (v29 >= v7) {
                if (v30) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) goto continue_b34;
            v29 = v29 + 1;
        }
        v29 = v7;
    continue_b34:
        v31 = (uint64_t)(v29 >> 4) * 400 + (uint64_t)v28 + (uint64_t)(v29 & 0xf) * 24;
        v14 = (struct s_1431488a0_33 *)(v31 + 16);
        v8 = v29;
    } while (v31 != (uint64_t)(v27->f0x88_32 & 0xfffffff) * 400 + v27->f0x90_64);
    return 0;
}

int8_t sub_143148b80(struct s_143148b80_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v10, v15, v22;
    void *v2, *v11, *v14;
    uint64_t v6, v7, v12, v13, v16, v17, v18, v19, v20, v21, v24;
    struct s_143148b80_33 *v8;
    uint8_t v9;
    bool v23;
    uint8_t local_58[24];

    v1 = a1->f0xb0_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0xb8_64;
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
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    v8 = v2 + (v6 + 16);
    v9 = 56;
    do {
        v10 = v8->f0xc_32;
        if (v10 != 0) {
            v11 = (void *)v8->f0x10_64;
            v12 = (uint64_t)v10 << 3;
            v13 = 0;
            do {
                v14 = *(ptr_u *)(v11 + v13);
                if (v14 == NULL) goto continue_b17;
                v15 = *(uint32_u *)*(uint64_u *)v14;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    *(uint64_u *)&local_58[16] = a2;
                    *(ptr_u *)&local_58[8] = a1;
                    sub_1455db994();
                    v9 = 56;
                    a2 = *(uint64_u *)&local_58[16];
                    a1 = *(ptr_u *)&local_58[8];
                }
                if (__builtin_expect(!!((int32_t)v15 > -1), 0)) {
                    v16 = 0;
                } else {
                    v17 = *(uint64_u *)v7 + ((v15 & 0xf) << 6);
                    v18 = *(uint64_u *)(*(uint64_u *)(v17 + 5520) + ((v15 >> 4) & 0xffff) * *(uint32_u *)(v17 + 5532));
                    v16 = v9 > 63 ? v18 : v18 & (shl64(1, v9) - 1);
                }
                v19 = *(uint64_u *)&g_14abce178;
                *(uint64_u *)local_58 = v16;
                if (__builtin_expect(!!(((v19 + 0x1fffff >= v16) & (v19 <= v16)) == 1), 0)) {
                    v20 = *(uint64_u *)&g_14abce1e8;
                    v21 = (uint64_t)local_58 - v20;
                    v9 = 56;
                    if (((v21 > 0xffffff) | ((uint64_t)local_58 < v20)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v21 >> 9)) = 1;
                        v16 = *(uint64_u *)local_58;
                    }
                }
                if (v16 == a2) {
                    return 1;
                }
            continue_b17:
                v13 = v13 + 8;
            } while (v12 != v13);
        }
        if (v4 == v3) {
            v22 = v3;
            goto continue_b31;
        }
        v22 = v4 + 1;
        for (;;) {
            v23 = v22 == v3;
            if (v22 >= v3) {
                if (v23) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf)))) goto continue_b31;
            v22 = v22 + 1;
        }
        v22 = v3;
    continue_b31:
        v24 = (uint64_t)(v22 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v22 & 0xf) * 24;
        v8 = (struct s_143148b80_33 *)(v24 + 16);
        v9 = 56;
        v4 = v22;
    } while (v24 != (uint64_t)(a1->f0xb0_32 & 0xfffffff) * 400 + a1->f0xb8_64);
    return 0;
}
