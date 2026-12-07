#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140fd55f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_140c12350.h"
#include "americas/src/sub_story/game/task/ai_144d9d730.h"

uint64_t class_146207e90::vf3()
{
    uint8_t v1;
    uint32_t v2, v4, v5, v9, v27, v28, v29, v33, v45, v46, v47;
    struct s_140fd55f0_34 *v3;
    void *v6, *v7, *v10, *v11, *v24, *v26, *v30, *v31, *v34, *v44;
    struct s_140fd55f0_35 *v8;
    uint64_t v12, v13, v15, v16, v17, v18, v20, v22, v23, v35, v36, v38, v39, v41, v42, v48, v49;
    uint128_t v14, v19, v37;
    uint16_t v21, v40;
    struct s_140fd55f0_32 *v25;
    struct s_140fd55f0_33 *v32;
    struct s_140fd55f0_36 *v43;
    uint32_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_100;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[32];
    uint8_t local_98[64];

    v1 = this->f0x28_32;
    if (__builtin_expect(!!((v1 & 4) == 0), 1)) {
        if ((v1 & 2) == 0) {
            v2 = this->f0x70_32;
            if (v2 != 0x1ffff) {
                v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec948));
                v4 = v2 & 0x1ffff;
                v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
                if ((~v5 & v3->f0x30_32) == 0) {
                    if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                        v6 = (void *)v3->f0x0_64;
                        if (v6 != NULL) {
                            v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
                            v8 = ((struct s_1400ffe30_32 *)(*(ptr_u *)(((char *)(v7)) + 272)));
                            if (v8 != NULL) {
                                v9 = this->f0x74_32;
                                if (v9 < v8->f0x98_16) {
                                    v10 = (void *)(v8->f0x90_64 + ((uint64_t)v9 << 6));
                                    sub_144d9d730(((struct s_1438e1610_34 *)(v10)), local_98);
                                    v11 = *(ptr_u *)(((char *)(v7)) + 32);
                                    v12 = this->f0x20_64;
                                    v13 = this->f0x10_64;
                                    v14 = v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v10)) + 48), (uint128_t)*(uint32_u *)(((char *)(v10)) + 56), 0, 4, 2, 3);
                                    local_118 = v9;
                                    local_100 = 0;
                                    local_108 = 1;
                                    local_110 = v12;
                                    local_d8 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v14, v14, 0, 0, 5, 4));
                                    v15 = (uint64_t)local_98;
                                    v16 = (uint64_t)&local_d8;
                                    v17 = (uint64_t)v11 + 48;
                                    v18 = ((fn_t)v13)(v7, v15, v16, v17);
                                    return v18;
                                }
                            }
                        }
                    }
                }
            }
            v19 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v17 = (uint64_t)local_b8;
            v20 = this->f0x20_64;
            v16 = (uint64_t)local_e8;
            v13 = this->f0x10_64;
        } else {
            v21 = this->f0x48_16;
            if (v21 != 0) {
                v22 = 0;
                v23 = v21;
                v18 = 0;
                for (;;) {
                    v24 = (void *)this->f0x40_64;
                    v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec948));
                    v26 = ((char *)(v24)) + (v22 << 5);
                    for (;;) {
                        v27 = *(uint32_u *)v26;
                        if (v27 == 0x1ffff) goto continue_140fd58b4;
                        v28 = v27 & 0x1ffff;
                        v29 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v28 << 2));
                        if ((~v29 & v25->f0x30_32) != 0 || (v29 & 0x7fe0000) != (v27 & 0xfffe0000)) goto continue_140fd58b4;
                        v30 = (void *)v25->f0x0_64;
                        if (v30 == NULL) goto continue_140fd58b4;
                        v31 = ((char *)(v30)) + v28 * v25->f0x8_32;
                        v32 = ((struct s_140036ff0_33 *)(*(ptr_u *)(((char *)(v31)) + 272)));
                        if (v32 != NULL) break;
                    continue_140fd58b4:
                        v22 = v22 + 1;
                        if (v22 >= (uint16_t)v23) {
                            if (((uint8_t)v18 & 1) == 0) goto break_140fd58d0;
                            return v18;
                        }
                        v26 = ((char *)(v26)) + 32;
                    }
                    v33 = *(uint32_u *)(((char *)(v24)) + (v22 << 5) + 24);
                    v34 = (void *)(v32->f0x90_64 + ((uint64_t)v33 << 6));
                    sub_144d9d730(((struct s_1438e1610_34 *)(v34)), local_98);
                    v35 = this->f0x20_64;
                    v36 = this->f0x10_64;
                    v37 = v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v34)) + 48), (uint128_t)*(uint32_u *)(((char *)(v34)) + 56), 0, 4, 2, 3);
                    v38 = *(uint64_u *)(((char *)(v31)) + 32) + 48;
                    local_f8 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v37, v37, 0, 0, 5, 4));
                    v39 = ((fn_t)v36)(v31, local_98, &local_f8, v38, v33, v35, (uint16_t)v23, (uint32_t)v22);
                    v23 = this->f0x48_16;
                    v22 = v22 + 1;
                    v18 = (v39 & 0xffffffffffffff00) | 1;
                    if (v22 >= v23) {
                        return v18;
                    }
                }
            }
        break_140fd58d0:
            v19 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v17 = (uint64_t)local_b8;
            v20 = this->f0x20_64;
            v16 = (uint64_t)local_c8;
            v13 = this->f0x10_64;
        }
        *(uint128_t *)v17 = v19;
        *(uint64_u *)(v17 + 16) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)((void *)(v17 + 16))) + 8) = 0xff7fffffff7fffff;
        local_110 = v20;
        *(uint128_t *)v16 = 0;
        local_100 = 0;
        local_108 = 0;
        local_118 = 0;
        *(uint64_u *)local_98 = 0x3f800000;
        *(uint64_u *)&local_98[8] = 0;
        *(uint64_u *)&local_98[16] = 0x3f80000000000000;
        *(uint64_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[32] = 0;
        *(uint64_u *)&local_98[40] = 0x3f800000;
        *(uint128_t *)&local_98[48] = 0;
        v7 = NULL;
        v15 = (uint64_t)local_98;
        v18 = ((fn_t)v13)(v7, v15, v16, v17);
        return v18;
    }
    v40 = this->f0x48_16;
    if (v40 != 0) {
        v41 = 0;
        v42 = v40;
        v18 = 0;
        do {
            v43 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a9ec948));
            v44 = (void *)((v41 << 5) + this->f0x40_64);
            for (;;) {
                v45 = *(uint32_u *)v44;
                if (v45 == 0x1ffff) goto continue_140fd59b7;
                v46 = v45 & 0x1ffff;
                v47 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)v46 << 2));
                if ((~v47 & v43->f0x30_32) != 0 || (v47 & 0x7fe0000) != (v45 & 0xfffe0000)) goto continue_140fd59b7;
                v48 = v43->f0x0_64;
                if (v48 != 0) break;
            continue_140fd59b7:
                v41 = v41 + 1;
                if (v41 >= (uint16_t)v42) {
                    if (((uint8_t)v18 & 1) != 0) {
                        return v18;
                    }
                    goto L_b13;
                }
                v44 = ((char *)(v44)) + 32;
            }
            v49 = ((fn_t)this->f0x10_64)(v48 + v46 * v43->f0x8_32, ((char *)(v44)) + 8, this->f0x20_64, this->f0x38_16, (uint32_t)v41);
            v42 = this->f0x48_16;
            v41 = v41 + 1;
            v18 = (v49 & 0xffffffffffffff00) | 1;
        } while (v41 < v42);
        return v18;
    }
L_b13:
    v18 = ((fn_t)this->f0x10_64)(0, 0, this->f0x20_64, 0, 0);
    return v18;
}
