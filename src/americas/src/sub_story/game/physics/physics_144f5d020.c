#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f5d020.h"
#include "americas/src/sub_story/game/physics/physics_1400c3c60.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/physics/physics_1400c4030.h"
#include "americas/src/sub_story/game/physics/physics_1400c4050.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9a0.h"
#include "americas/src/sub_story/game/network/network_1452d88f0.h"

uint64_t sub_144f5d020(struct s_144f5d020_0 *a1, struct s_144f5d3a0_0 *a2, uint8_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint32_t a8)
{
    int8_t v1, v2, v6, v10, v12, v15, v16, v28, v32, v34;
    float v3, v4;
    uint64_t v5, v8, v14, v22, v24, v25, v29, v30;
    uint32_t v7, v18, v19;
    struct s_144f5d020_0 *v9;
    uint32_t v11;
    struct s_144f5d020_32 *v13;
    void *v17, *v23, *v26, *v31, *v33;
    uint128_t v20, v21, v27;
    uint8_t local_71;

    v1 = a6;
    v2 = a5;
    v3 = as_f32(a7);
    v4 = as_f32(a8);
    if ((a1->f0x20_8 & 4) != 0) {
        v5 = sub_144f5d3a0(a2, a1, v3, v4, a3, 0, 0);
    } else {
        v6 = v2;
        v7 = a1->f0x9c_32;
        if (v7 == 0) {
            if (a1->f0x34_32 == 0) {
                return v7;
            }
            v8 = 0;
            v9 = a1;
            v10 = (uint8_t)(uint64_t)a2;
            v11 = 0;
            do {
                v12 = a1->f0x22c_8;
                v13 = *(ptr_u *)(a1->f0x38_64 + (v8 << 3));
                v14 = sub_144da4370(((uint64_t)v9 & 0xffffffffffffff00) | v13->f0x2c_8);
                v15 = a1->f0x22e_8;
                local_71 = v14;
                v16 = v15 & 2;
                v17 = (void *)a1->f0x88_64;
                if (__builtin_expect(!!(((v16 == 0) | v6) == 0), 0)) {
                    v10 = (uint8_t)sub_1400c4030(v17, a1->f0x22d_8, (uint32_t)v8);
                } else {
                    v10 = v16 >> 1;
                }
                v18 = ((uint32_t)1 << ((uint8_t)v8 & 0x1f)) & v12;
                v19 = v11 >> 24;
                ((void (*)(FD_ANYARGS))sub_144f5d390)(v17, a1->f0x200_64, v19,   &v20);
                if (__builtin_expect(!!(v1 == 0 || v18 == 0), 1)) {
                    ((void (*)(FD_ANYARGS))sub_144f5d390)(v17, a1->f0x1d0_64, v19,   &v21);
                    v22 = *(uint64_u *)(v13->f0x0_64 + 80);
                    if (v22 != (uint64_t)sub_144f5d020) {
                        v6 = v2;
                        if (v22 != (uint64_t)class_14668c1e0__vf10) {
                            ((fn_t)v22)(v13, a2, v18 != 0, (uint8_t)v14, v10, v1, (uint32_t)v21, (uint32_t)v20);
                            goto continue_b15;
                        }
                        class_14668c1e0__vf10((struct class_14668c1e0 *)v13, a2, v18 != 0, (uint8_t)v14, v10, 0, (uint32_t)v21, (uint32_t)v20);
                        goto continue_b15;
                    }
                    sub_144f5d020(v13, a2, v18 != 0, 0, v10, v1, (uint32_t)v21, (uint32_t)v20);
                } else {
                    VCALL(v13, 10)(v13, a2, 1, (uint8_t)v14, v10, 1, (uint32_t)v20, (uint32_t)v20);
                }
                v6 = v2;
            continue_b15:
                v5 = a1->f0x34_32;
                v8 = v8 + 1;
                v9 = (struct s_144f5d020_0 *)__clobbered_rcx;
                v11 = v11 + 16777216;
            } while (v8 < v5);
        } else {
            v24 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
            v23 = (void *)a1->f0xa0_64;
            if (v1 != 0) {
                v25 = 0;
                do {
                    v26 = v23 + v25;
                    v27 = (uint128_t)as_u32(v4 * *(float_u *)(v26 + 12));
                    v28 = *(uint8_t *)(v26 + 16);
                    v5 = sub_144f5d3a0(a2, *(uint64_u *)v26, v27, v27, (v28 | a3) & 1, (v28 & 2) >> 1, ((v28 & 4) >> 2) | v2);
                    v25 = v25 + 24;
                } while (v24 != v25);
            } else {
                if (v2 != 0) {
                    v29 = 0;
                } else {
                    v30 = 0;
                    for (;;) {
                        v31 = v23 + v30;
                        v32 = *(uint8_t *)(v31 + 16);
                        v5 = sub_144f5d3a0(a2, *(uint64_u *)v31, v3 * *(float_u *)(v31 + 8), v4 * *(float_u *)(v31 + 12), (v32 | a3) & 1, (v32 & 2) >> 1, (v32 & 4) >> 2);
                        v30 = v30 + 24;
                        if (v24 == v30) {
                            return v5;
                        }
                    }
                }
                do {
                    v33 = v23 + v29;
                    v34 = *(uint8_t *)(v33 + 16);
                    v5 = sub_144f5d3a0(a2, *(uint64_u *)v33, v3 * *(float_u *)(v33 + 8), v4 * *(float_u *)(v33 + 12), (v34 | a3) & 1, (v34 & 2) >> 1, 1);
                    v29 = v29 + 24;
                } while (v24 != v29);
            }
        }
    }
    return v5;
}

void sub_144f5d390(void *a1, void *a2, uint64_t a3)
{
    return;
}

uint64_t sub_144f5d3a0(struct s_144f5d3a0_0 *a1, struct s_144f5d3a0_1 *a2, uint128_t a3, uint128_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3, v7;
    int32_t v4, v8, v9, v10, v11, v20, v22, v24;
    struct s_144f5d3a0_32 *v5, *v12;
    uint64_t v6, v13, v14, v15, v18, v21;
    void *v16, *v17, *v23;
    struct s_144f5d3a0_33 *v19;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a1->f0x4_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (struct s_144f5d3a0_32 *)a1->f0x8_64;
        v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
        do {
            if (v5->f0x0_64 == (uint64_t)a2) {
                v5->f0x8_64 = v_fadd32x4((uint128_t)v5->f0x8_64, v_shuffle32x4(a3, a4, 0, 4, 2, 3));
                v7 = v5->f0x10_8;
                v5->f0x10_8 = (v7 & 0xfb) | v1 | (uint8_t)(v3 == 0 ? (uint32_t)(v7 & 4) : 4);
                return (uint64_t)v5;
            }
            v5 = (void *)v5 + 24;
            v6 = v6 - 24;
        } while (v6 != 0);
    }
    v8 = atomic_add32((uint64_t)&a2->f0x18_32, 1);
    v9 = a1->f0x4_32;
    if (v9 == a1->f0x0_32) {
        v10 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        if (v10 < 9) {
            v11 = v9;
            v5 = (void *)a1 + 16;
        } else {
            v5 = (struct s_144f5d3a0_32 *)sub_1452d88f0(((uint64_t)v10 << 3) + ((uint64_t)v10 << 4));
            v11 = a1->f0x4_32;
        }
        v12 = (struct s_144f5d3a0_32 *)a1->f0x8_64;
        if (v11 != 0) {
            v13 = v11;
            v14 = (v13 << 3) + (v13 << 4);
            v15 = 0;
            do {
                v16 = (void *)v5 + v15;
                if (v16 != NULL) {
                    v17 = (void *)v12 + v15;
                    *(uint64_u *)v16 = *(uint64_u *)v17;
                    *(uint64_u *)v17 = 0;
                    *(uint8_t *)(v16 + 16) = *(uint8_t *)(v17 + 16);
                    *(uint64_u *)(v16 + 8) = *(uint64_u *)(v17 + 8);
                }
                v15 = v15 + 24;
            } while (v14 != v15);
            v18 = 0;
            do {
                v19 = *(ptr_u *)((void *)v12 + v18);
                if (v19 == NULL) goto continue_b19;
                v20 = atomic_add32((uint64_t)&v19->f0x18_32, 0xffffffff);
                if (v20 == 1) {
                    VCALL(v19, 0)(v19, 1, v19);
                }
            continue_b19:
                v18 = v18 + 24;
            } while (v14 != v18);
            v12 = (struct s_144f5d3a0_32 *)a1->f0x8_64;
        }
        if ((uint64_t)a1 + 16 != (uint64_t)v12) {
            sub_144f5d9a0(v12);
        }
        a1->f0x8_64 = (uint64_t)v5;
        a1->f0x0_32 = v10;
        v21 = a1->f0x4_32;
    } else {
        v21 = v9;
        v5 = (struct s_144f5d3a0_32 *)a1->f0x8_64;
    }
    v22 = v21 + 1;
    a1->f0x4_32 = v22;
    if (__builtin_expect(!!(v5 != NULL), 1)) {
        v23 = (void *)v5 + (uint64_t)(uint32_t)v21 * 24;
        *(ptr_u *)v23 = a2;
        *(uint32_u *)(v23 + 8) = a3;
        *(uint32_u *)(v23 + 12) = a4;
        *(uint8_t *)(v23 + 16) = (v3 << 2) | ((v2 << 1) | v1);
        return (uint64_t)v5;
    }
    v24 = atomic_add32((uint64_t)&a2->f0x18_32, 0xffffffff);
    if (v24 != 1) {
        return (uint64_t)&a2->f0x18_32;
    }
    return VCALL(a2, 0)(a2, 1, v21, v22);
}
