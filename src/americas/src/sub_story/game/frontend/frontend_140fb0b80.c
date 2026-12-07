#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140fb0b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/physics/physics_140db6c50.h"
#include "americas/src/sub_story/game/physics/physics_142118ad0.h"
#include "americas/src/sub_story/game/physics/physics_1421194a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453172d0.h"
#include "americas/src/sub_story/game/physics/physics_14559fbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2b500.h"

int8_t sub_140fb0b80(struct s_140fb0b80_0 *a1, struct s_140fb0b80_1 *a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1;
    struct s_1453172d0_0 *v2, *v6;
    uint64_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v22, v25, v29, v35, v37, v38, v41, v42;
    void *v14, *v16, *v18, *v24, *v26, *v27, *v30, *v31, *v33, *v39, *v40, *v43;
    int32_t v15;
    uint8_t v17, v19, v20, v21, v36;
    struct s_142118ad0_2 *v23;
    struct s_142118ad0_3 *v28;
    v256_t v32, v34;
    uint8_t local_348[704];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = a1->f0x34_32;
    *(ptr_u *)&local_348[688] = a1;
    *(ptr_u *)&local_348[616] = a2;
    if (v1 == 0) {
        v2 = (struct s_1453172d0_0 *)a1->f0x0_64;
        *(uint64_u *)&local_348[680] = 0;
        sub_1453172d0(v2, a2, 0, 0);
        a1 = *(ptr_u *)&local_348[688];
    } else {
        v3 = a2->f0x20_64;
        *(uint32_u *)&local_348[700] = a3;
        v4 = (((uint64_t)v1 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v5 = (uint64_t)local_348 - v4;
        v6 = (struct s_1453172d0_0 *)a1->f0x0_64;
        *(uint64_u *)&local_348[608] = v5;
        *(uint64_u *)&local_348[672] = v1;
        sub_1453172d0(v6, a2, v5, v1);
        v7 = *(uint64_u *)&local_348[672];
        if ((int32_t)v7 < 1) {
            *(uint64_u *)&local_348[680] = 0;
        } else {
            v8 = *(uint32_u *)&local_348[700];
            *(uint64_u *)&local_348[656] = v3;
            *(uint64_u *)&local_348[680] = 0;
            *(uint64_u *)&local_348[624] = v3 + 272;
            *(ptr_u *)&local_348[632] = (void *)a1 + 1216;
            *(ptr_u *)&local_348[640] = (void *)a1 + 1280;
            *(ptr_u *)&local_348[648] = (void *)a1 + 64;
            *(uint64_u *)&local_348[664] = v8;
            v9 = 0;
            v10 = v8;
            do {
                if ((((uint32_t)v8 != -1) & (v9 != v10)) != 0) goto continue_b4;
                v11 = a1->f0x38_64;
                v12 = a1->f0x8_16;
                v13 = v9 << 2;
                v14 = (void *)(v11 + v13);
                v15 = *(uint32_u *)(*(uint64_u *)&local_348[608] + v13);
                v16 = v14 + 1;
                v17 = *(uint8_t *)v16;
                if ((v17 & 1) != 0) {
                    v18 = v14 + 2;
                    v19 = *(uint8_t *)v18;
                    v20 = ~v17;
                    if ((v20 & 3) != 0) {
                        v21 = (v20 & 5) == 0;
                        v22 = (v11 & 0xffffffffffffff00) | v21;
                        if (((v19 == 0) | v21) != 0) goto continue_b4;
                        if (v15 != 0) goto L_b25;
                        *(uint8_t *)v16 = v17 & 0xfa;
                        *(uint8_t *)v18 = 0;
                    } else {
                        v23 = (struct s_142118ad0_2 *)sub_140db71e0(a1, (uint32_t)v9);
                        if ((v20 & 5) != 0) {
                            v8 = *(uint32_u *)&local_348[700];
                            v7 = *(uint64_u *)&local_348[672];
                            v10 = *(uint64_u *)&local_348[664];
                            if (v19 == 0) {
                                a1 = *(ptr_u *)&local_348[688];
                                goto continue_b4;
                            }
                            a1 = *(ptr_u *)&local_348[688];
                            if (v15 != 0) goto L_b25;
                            *(uint8_t *)v16 = v17 | 4;
                            v24 = (void *)(a1->f0x48_64 + (uint64_t)*(uint8_t *)v14 * 608);
                            *(uint32_u *)(v5 - 16) = 0;
                            v22 = sub_142118ad0(v14, v24, v23, 0, __unset(stack_28));
                            v10 = *(uint64_u *)&local_348[664];
                            v7 = *(uint64_u *)&local_348[672];
                            v8 = *(uint32_u *)&local_348[700];
                            a1 = *(ptr_u *)&local_348[688];
                            v25 = a1->f0x10_64;
                            *(uint64_u *)(v24 + 560) = v25;
                            *(uint64_u *)(v24 + 568) = v25;
                            v26 = v24 + 1;
                            *(uint8_t *)v26 = *(uint8_t *)v26 & 0xf2;
                        } else {
                            v8 = *(uint32_u *)&local_348[700];
                            v7 = *(uint64_u *)&local_348[672];
                            v10 = *(uint64_u *)&local_348[664];
                            if (v9 != v12) {
                                a1 = *(ptr_u *)&local_348[688];
                                if (v15 == 0) {
                                    *(uint8_t *)v18 = 0;
                                    goto continue_b4;
                                }
                                *(uint8_t *)v18 = v15;
                                goto continue_b4;
                            }
                            a1 = *(ptr_u *)&local_348[688];
                            if (v15 != 0) goto continue_b4;
                            *(uint8_t *)v16 = v17 & 0xfb;
                            v27 = (void *)(a1->f0x48_64 + (uint64_t)*(uint8_t *)v14 * 608);
                            v28 = *(ptr_u *)&local_348[656];
                            *(uint32_u *)(v5 - 16) = 0;
                            sub_142118ad0(v14, v27, v23, v28, __unset(stack_28));
                            v10 = *(uint64_u *)&local_348[664];
                            v7 = *(uint64_u *)&local_348[672];
                            v8 = *(uint32_u *)&local_348[700];
                            a1 = *(ptr_u *)&local_348[688];
                            v29 = a1->f0x10_64;
                            v30 = *(ptr_u *)&local_348[624];
                            *(uint64_u *)(v27 + 560) = v29;
                            *(uint64_u *)(v27 + 568) = v29;
                            v31 = v27 + 1;
                            *(uint8_t *)v31 = *(uint8_t *)v31 & 0xf2;
                            v32 = *(v256_u *)v30;
                            v33 = *(ptr_u *)&local_348[632];
                            *(v256_u *)(v33 + 32) = *(v256_u *)(v30 + 32);
                            *(v256_u *)v33 = v32;
                            v22 = *(uint64_u *)&local_348[640];
                            v34 = *(v256_u *)(v27 + 16);
                            *(v256_u *)(v22 + 32) = *(v256_u *)(v27 + 48);
                            *(v256_u *)v22 = v34;
                        }
                    }
                    *(uint64_u *)&local_348[680] = (v22 & 0xffffffffffffff00) | 1;
                    goto continue_b4;
                L_b25:
                    if ((uint32_t)v15 == v19) goto continue_b4;
                    *(uint8_t *)v18 = v15;
                } else {
                    if ((uint8_t)(v9 == v12 ? (uint32_t)(v15 != 0) : (uint32_t)(v15 < 1)) != 0) goto continue_b4;
                    if (v9 >= 2) {
                        v35 = 1;
                        do {
                            if ((uint32_t)v15 == *(uint8_t *)(v11 + (v35 << 2) + 2)) goto continue_b4;
                            v35 = v35 + 1;
                        } while (v9 != v35);
                    }
                    v36 = *(uint8_t *)v14;
                    if (v36 == 255) {
                        *(uint8_t *)v14 = a1->f0x44_8;
                        memset(local_348, 0, 592);
                        *(uint64_u *)&local_348[80] = 0x3f800000;
                        *(uint64_u *)&local_348[88] = 0;
                        *(uint64_u *)&local_348[96] = 0x3f80000000000000;
                        *(uint64_u *)&local_348[104] = 0;
                        *(uint64_u *)&local_348[112] = 0;
                        *(uint64_u *)&local_348[120] = 0x3f800000;
                        *(v256_u *)&local_348[160] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_348[128] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_348[176] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_348[240] = 0x3f800000;
                        *(uint64_u *)&local_348[248] = 0;
                        *(uint64_u *)&local_348[256] = 0x3f80000000000000;
                        *(uint64_u *)&local_348[264] = 0;
                        *(uint64_u *)&local_348[272] = 0;
                        *(uint64_u *)&local_348[280] = 0x3f800000;
                        *(v256_u *)&local_348[336] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_348[320] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_348[288] = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_348[400] = 16;
                        *(uint128_t *)&local_348[544] = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        *(uint128_t *)&local_348[592] = 0;
                        sub_145a2b500(*(uint64_u *)&local_348[648], local_348);
                        v37 = *(uint64_u *)&local_348[552];
                        if (v37 != 0) {
                            sub_144d9c130(v37);
                        }
                        v38 = *(uint8_t *)v14;
                        a1 = *(ptr_u *)&local_348[688];
                        v39 = (void *)a1->f0x48_64;
                        *(uint8_t *)(v39 + v38 * 608) = v9;
                    } else {
                        v38 = v36;
                        v39 = (void *)a1->f0x48_64;
                    }
                    v40 = v39 + v38 * 608;
                    v41 = sub_1421194a0(v14, v40, *(uint64_u *)&local_348[656], (uint8_t)v15);
                    v42 = a1->f0x10_64;
                    v8 = *(uint32_u *)&local_348[700];
                    v7 = *(uint64_u *)&local_348[672];
                    v10 = *(uint64_u *)&local_348[664];
                    *(uint64_u *)&local_348[680] = (v41 & 0xffffffffffffff00) | 1;
                    *(uint64_u *)(v40 + 560) = v42;
                    *(uint64_u *)(v40 + 568) = v42;
                    v43 = v40 + 1;
                    *(uint8_t *)v43 = *(uint8_t *)v43 & 0xf2;
                }
            continue_b4:
                v9 = v9 + 1;
            } while (v9 != v7);
        }
    }
    sub_14559fbd0(a1, *(uint64_u *)&local_348[616]);
    return (uint8_t)*(uint64_u *)&local_348[680] & 1;
}
