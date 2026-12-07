#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e9dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14300a400.h"
#include "americas/src/sub_story/game/physics/physics_14300a8f0.h"
#include "americas/src/sub_story/game/physics/physics_14300a910.h"
#include "americas/src/sub_story/game/renderer/renderer_14300aba0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145537430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d98e0.h"

void sub_1418e9dc0(void *a1)
{
    struct s_144079490_0 *v1;
    uint32_t v2, v6, v9, v11, v12, v13, v15, v17, v18;
    void *v3, *v5, *v14, *v16;
    uint64_t v4, v7, v8, v10;
    uint32_t local_94;
    uint8_t local_90[17];
    uint8_t local_78[48];

    v1 = *(ptr_u *)&g_14abcd240;
    *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    sub_1457d9890(v1, a1, local_78);
    v2 = *(uint32_u *)&local_78[32];
    v3 = *(ptr_u *)&local_78[40];
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) goto L_b15;
            v5 = v5 + 40;
        }
    }
    if (__builtin_expect(!!((uint32_t)v4 != v2), 1)) {
        v6 = *(uint32_u *)(v3 + (uint64_t)(uint32_t)v4 * 40);
        for (;;) {
            local_94 = v6;
            v7 = sub_144f97130(56);
            if (v7 != 0) {
                *(uint32_u *)v7 = v6;
                *(v256_u *)(v7 + 8) = v256(0, 0, 0, 0);
                *(v256_u *)(v7 + 24) = v256(0, 0, 0, 0);
            }
            v8 = (uint32_t)v4;
            sub_1418e9f60(local_90, &local_94);
            if (__builtin_expect(!!(*(uint8_t *)&local_90[16] == 1), 0)) {
                v9 = *(uint32_u *)&local_90[12];
                v10 = ((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + *(uint64_u *)local_90);
                *(uint32_u *)(v10 + 16) = v6;
                *(uint64_u *)(v10 + 24) = v7;
                v11 = *(uint32_u *)&local_90[12];
                sub_145537430(*(uint64_u *)(((v11 & 0xf) << 4) + ((uint64_t)(v11 >> 4) * 272 + *(uint64_u *)local_90) + 24), v3 + v8 * 40 + 8);
            }
            for (;;) {
                v12 = (uint32_t)v8 + 1;
                if (v12 >= v2) {
                    if (v12 == v2) goto L_b15;
                    v8 = v12;
                } else {
                    v13 = *(uint32_u *)(v3 + (uint64_t)v12 * 40);
                    if (v13 != 0) break;
                    v8 = v12;
                }
            }
            v6 = v13;
            v4 = v12;
        }
    }
L_b15:
    sub_145537430(&g_147f02790, local_78);
    sub_1418eae70(&local_78[32]);
    sub_1457d98e0(&local_78[16]);
    v14 = *(ptr_u *)&local_78[8];
    v15 = *(uint32_u *)&local_78[4];
    v16 = v14;
    v17 = v15;
    while (v17 != 0) {
        if (__builtin_expect(!!(*(uint32_u *)v16 != 0), 0)) {
            v18 = v17 - 1;
            *(uint32_u *)v16 = 0;
            *(uint32_u *)&local_78[4] = v18;
            v17 = v18;
        }
        v16 = v16 + 8;
    }
    if (v14 != NULL) {
        sub_144d9c130(v14);
    }
    return;
}

void sub_1418e9f60(struct s_1418e9f60_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v51, v52;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49, *v53, *v54;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48, v55;
    struct s_14300a400_0 *v56;

    for (;;) {
        v1 = *(uint32_u *)&g_147f027c8;
        v2 = *(ptr_u *)&g_147f027d0;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a2;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (v14 << 4)) != v5) goto continue_1418ea00b;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b31;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b31:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1418ea00b:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = *(uint32_u *)&g_147f027cc;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v9 + v23) = v7;
                *(uint32_u *)&g_147f027cc = *(uint32_u *)&g_147f027cc + 1;
                v24 = (v8 << 4) | v23;
                v26 = *(uint32_u *)&g_147f027c8 << 4;
                v25 = *(ptr_u *)&g_147f027d0;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a1->f0x0_64 = (uint64_t)v25;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 272;
        v37 = sub_144d9c140(16, v36);
        *(uint64_u *)&g_147f027d0 = v37;
        *(uint32_u *)&g_147f027c8 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 272;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 272 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = v40 + 16;
                v42 = 0;
                do {
                    v43 = v40 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b21;
                    v44 = *(ptr_u *)&g_147f027d0;
                    v45 = v41 + (v42 << 4);
                    v46 = *(uint32_u *)v45;
                    v47 = *(uint32_u *)&g_147f027c8 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = v44 + v48 * 272;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(v49 + v52) = (uint8_t)v46 & 0x7f;
                    v53 = v49 + (v52 << 4);
                    *(uint32_u *)(v53 + 16) = *(uint32_u *)v45;
                    v54 = v45 + 8;
                    *(uint64_u *)v54 = 0;
                    v55 = *(uint64_u *)v54;
                    *(uint64_u *)(v53 + 24) = v55;
                    *(uint8_t *)v43 = 128;
                    v56 = *(ptr_u *)v54;
                    if (v56 != NULL) {
                        sub_14300a400(v56);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v56, 56);
                    }
                continue_b21:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = v40 + 272;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

void sub_1418ea2b0(struct s_1418ea2b0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)(a2 != 0) << 3) + 24;
    *(uint64_u *)v1 = *(uint64_u *)v1 | a3;
    a1->f0x20_64 = a1->f0x20_64 & ~a1->f0x18_64;
    return;
}

struct s_1418ea2d0_0 *sub_1418ea2d0(struct s_1418ea2d0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a5;
    a1->f0x0_32 = a3;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_32 = a4;
    a1->f0x14_32 = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        a1->f0x18_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        a1->f0x20_64 = 0;
    }
    return a1;
}

void sub_1418ea370(struct s_1418ea370_0 *a1, uint32_t a2)
{
    uint32_t v1, v8, v10, v32, v34;
    uint64_t v2, v3, v4, v5, v6, v7, v13, v18, v21, v22, v24, v26, v27, v35;
    struct s_1418ea370_32 *v9, *v11, *v31, *v33;
    uint128_t v12, v16;
    v256_t v14, v15, v17, v19, v20, v23, v25, v28, v29;
    void *v30, *v36, *v37;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    v2 = mulhi_u64((uint64_t)a2 * 100 + 74, 0x369d0369d0369d1) - 1;
    v3 = (v2 >> 1) | v2;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = (v6 >> 16) | v6;
    v8 = ((uint32_t)(v7 >> 32) | (uint32_t)v7) + 1;
    if (v8 <= v1) {
        return;
    }
    v9 = (struct s_1418ea370_32 *)a1->f0x8_64;
    v10 = v8 > 32 ? v8 : 32;
    v11 = (struct s_1418ea370_32 *)sub_144d9c140(4, (uint64_t)v10 << 3);
    v12 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x8_64 = (uint64_t)v11;
    a1->f0x0_32 = v10;
    v13 = ((uint64_t)v10 + 7) & 0xfffffffffffffff8;
    v14 = zext256_64((uint64_t)v10 - 1);
    v15 = v_shuffle64x4(v14, v14, 0, 0, 0, 0);
    v16 = trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000);
    v17 = xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v18 = 0;
    do {
        v19 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v20 = or256(v19, v256(0x3, 0x2, 0x1, 0x0));
        v21 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000), v16));
        v22 = v_truncsats32to16x4((((uint128_t)v21 << 64) | v21) ^ v12);
        if (((uint8_t)v22 & 1) != 0) {
            *(uint32_u *)((void *)v11 + (v18 << 3)) = 0;
        }
        if (((uint8_t)(v22 >> 16) & 1) != 0) {
            *(uint32_u *)((void *)v11 + (v18 << 3) + 8) = 0;
        }
        v23 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)));
        v24 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v12);
        if (((uint8_t)v24 & 1) != 0) {
            *(uint32_u *)((void *)v11 + (v18 << 3) + 16) = 0;
        }
        if (((uint8_t)(v24 >> 16) & 1) != 0) {
            *(uint32_u *)((void *)v11 + (v18 << 3) + 24) = 0;
        }
        v25 = or256(v19, v256(0x7, 0x6, 0x5, 0x4));
        v26 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v16));
        v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v12);
        if (((uint8_t)(v27 >> 32) & 1) != 0) {
            *(uint32_u *)((void *)v11 + (v18 << 3) + 32) = 0;
        }
        if (((uint8_t)(v27 >> 48) & 1) != 0) {
            *(uint32_u *)((void *)v11 + (v18 << 3) + 40) = 0;
        }
        v28 = v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v29 = concat256_128(v_truncsats32to16x8(v28), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128) ^ v12) >> 32) & 1) != 0) {
            *(uint32_u *)((void *)v11 + (v18 << 3) + 48) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v28, v28, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v12) >> 48) & 1) != 0) {
            *(uint32_u *)((void *)v11 + (v18 << 3) + 56) = 0;
        }
        v18 = v18 + 8;
    } while (v13 != v18);
    if (v1 == 0) {
        if (v9 == NULL) {
            return;
        }
        sub_144d9c130(v9); return;
    }
    v30 = (void *)v9 + ((uint64_t)v1 << 3);
    v31 = v9;
    do {
        v32 = v31->f0x0_32;
        if (v32 == 0) goto continue_b27;
        v33 = (struct s_1418ea370_32 *)a1->f0x8_64;
        v34 = a1->f0x0_32 - 1;
        v35 = v34 & v32;
        v36 = (void *)v33 + 8;
        while (*(uint32_u *)((void *)v33 + (v35 << 3)) != 0) {
            v35 = (uint32_t)(((uint64_t)v36 + (v35 << 3) - (uint64_t)v33) >> 3) & v34;
        }
        v37 = (void *)v33 + (v35 << 3);
        *(uint32_u *)v37 = v32;
        *(uint8_t *)(v37 + 4) = v31->f0x4_8;
        v31->f0x0_32 = 0;
    continue_b27:
        v31 = (void *)v31 + 8;
    } while (v31 != v30);
    if (v9 != NULL) {
        sub_144d9c130(v9); return;
    }
    return;
}

void sub_1418ea6d0(struct s_1418ea6d0_0 *a1, struct s_1418ead00_0 *a2, struct s_1418ead00_1 *a3, uint32_t a4)
{
    bool v1, v18;
    uint32_t v2, v3, v4, v8, v10, v13, v17, v19, v21, v23, v24, v25, v26, v27, v28, v31, v32, v33, v34,
        v54;
    uint64_t v5, v6, v7, v9, v11, v12, v14, v15, v20, v29, v30, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    void *v16, *v22;
    uint8_t local_368[32];
    uint8_t local_348[112];
    uint8_t local_2d8[8];
    uint8_t local_2c8[576];

    if (a4 == 0) {
        return;
    }
    *(uint64_u *)local_2d8 = 8;
    *(uint64_u *)local_348 = 1;
    v1 = a4 != 1;
    *(uint64_u *)local_2c8 = 0x8080808080808080;
    *(uint64_u *)&local_2c8[8] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[80] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[88] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[160] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[168] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[240] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[248] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[320] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[328] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[400] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[408] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[480] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[488] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[560] = 0x8080808080808080;
    *(uint64_u *)&local_2c8[568] = 0x8080808080808080;
    *(uint64_u *)&local_348[16] = 0x8080808080808080;
    *(uint64_u *)&local_348[24] = 0x8080808080808080;
    sub_1418ead00(a2, a3, local_2d8, local_348);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint32_u *)local_2d8 << 4;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(local_2c8 + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)v2 * 5;
    v6 = (uint64_t)(v3 >> 4) * 80 + ((uint64_t)(v3 & 0xf) << 2);
    if (v6 != v5) {
        v7 = a1->f0x30_64;
        v8 = a1->f0x28_32;
        v9 = v5 + 16;
        v10 = v8 - 1;
        *(uint64_u *)&local_348[104] = v7 + 8;
        v11 = v6 + 16;
        v12 = 0;
        do {
            if (v8 != 0) {
                v13 = *(uint32_u *)(local_368 + v11 + 160);
                if (v13 != 0) {
                    v14 = v10 & v13;
                    for (;;) {
                        v15 = v14 << 3;
                        v16 = (void *)(v7 + v15);
                        v17 = *(uint32_u *)v16;
                        v18 = v17 == 0;
                        if (v18 || v17 == v13) break;
                        v14 = v10 & (uint32_t)((*(uint64_u *)&local_348[104] + v15 - v7) >> 3);
                    }
                    if (!v18) {
                        v12 = v12 | ((uint64_t)1 << ((((uint64_t)v17 & 0xffffffffffffff00) | *(uint8_t *)(v16 + 4)) & 0x3f));
                    }
                }
            }
            if (__builtin_expect(!!(v3 == v2), 0)) {
                v19 = v2;
                goto continue_b24;
            }
            v19 = v3 + 1;
            for (;;) {
                if (__builtin_expect(!!(v19 >= v2), 0)) {
                    if (v19 == v2) {
                        v19 = v2;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(local_2c8 + (uint64_t)(v19 >> 4) * 80 + (v19 & 0xf)))) break;
                v19 = v19 + 1;
            }
        continue_b24:
            v11 = (uint64_t)(v19 >> 4) * 80 + ((uint64_t)(v19 & 0xf) << 2) + 16;
            v3 = v19;
        } while (v11 != v9);
        v20 = -v12 & v12;
        if (v20 != 0) {
            v21 = (uint32_t)clz64(v20) ^ 0x3f;
            for (;;) {
                v22 = (void *)((uint64_t)v21 * 40 + a1->f0x10_64);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_1418ea2b0(v22, v1, v12);
                v23 = a1->f0xc_32;
                v24 = v21 + 1;
                v25 = v23 == 0 ? 63 : v23 - 1;
                v26 = v24 >> 6;
                v27 = v25 >> 6;
                if (v26 > v27) break;
                v28 = v24 & 0x3f;
                if (__builtin_expect(!!(v28 != 0), 0)) {
                    v29 = shl64(lshr64(v12, (uint8_t)v28), (uint8_t)v28);
                    if (v29 != 0) {
                        v30 = -v29 & v29;
                        v31 = v26;
                    } else {
                        if (v26 == v27) break;
                        v31 = v26 + 1;
                        v30 = v20;
                    }
                } else {
                    v31 = v26;
                    v30 = v20;
                }
                v32 = (v31 << 6) - (uint32_t)clz64(v30);
                v33 = v32 + 63;
                if (v33 > v25) break;
                if (v32 == -64) break;
                v21 = v33;
            }
        }
    }
    v34 = *(uint32_u *)local_348;
    if (v34 != 0) {
        v35 = ((uint64_t)v34 << 4) + ((uint64_t)v34 << 6);
        v36 = 0;
        do {
            v37 = (uint64_t)local_368 + v36;
            v38 = v37 + 48;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v38)), 0)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v37 + 49;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v37 + 50;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v37 + 51;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v37 + 52;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v37 + 53;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v37 + 54;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v37 + 55;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v37 + 56;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v37 + 57;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v37 + 58;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v37 + 59;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v37 + 60;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v37 + 61;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v37 + 62;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v37 + 63;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v36 = v36 + 80;
        } while (v35 != v36);
    }
    v54 = *(uint32_u *)local_2d8;
    if (v54 == 0) {
        return;
    }
    v55 = ((uint64_t)v54 << 4) + ((uint64_t)v54 << 6);
    v56 = 0;
    do {
        v57 = (uint64_t)local_368 + v56;
        v58 = v57 + 160;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = v57 + 161;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = v57 + 162;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = v57 + 163;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = v57 + 164;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = v57 + 165;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v63)), 0)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = v57 + 166;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v65 = v57 + 167;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = v57 + 168;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = v57 + 169;
        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
            *(uint8_t *)v67 = 128;
        }
        v68 = v57 + 170;
        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
            *(uint8_t *)v68 = 128;
        }
        v69 = v57 + 171;
        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
            *(uint8_t *)v69 = 128;
        }
        v70 = v57 + 172;
        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
            *(uint8_t *)v70 = 128;
        }
        v71 = v57 + 173;
        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
            *(uint8_t *)v71 = 128;
        }
        v72 = v57 + 174;
        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
            *(uint8_t *)v72 = 128;
        }
        v73 = v57 + 175;
        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
            *(uint8_t *)v73 = 128;
        }
        v56 = v56 + 80;
    } while (v55 != v56);
    return;
}

void sub_1418ead00(struct s_1418ead00_0 *a1, struct s_1418ead00_1 *a2, struct s_14300aba0_0 *a3, struct s_1418ead00_3 *a4)
{
    uint32_t v1, v5, v6, v7, v9, v10, v13, v14, v15, v16, v18, v19;
    void *v2, *v3, *v4, *v11;
    uint128_t v8, v12;
    uint64_t v17;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v4 = v2 + ((uint64_t)v1 << 2);
    v3 = (void *)a4 + 16;
    do {
        v5 = *(uint32_u *)v2;
        local_5c = v5;
        v6 = a4->f0x0_32;
        if (v6 != 0) {
            v7 = v6 - 1;
            v8 = (uint8_t)v5 & 0x7f;
            v9 = v5 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = v3 + (uint64_t)v10 * 80;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + ((uint64_t)v15 << 2) + 16) == v5) {
                            if ((v15 | (v10 << 4)) == -1) goto break_b11;
                            return;
                        }
                        v16 = (v14 - 1) & v14;
                        v14 = v16;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
        }
    break_b11:
        v17 = sub_14300a8f0(a2->f0x4_32, a2->f0x8_64, v5);
        if (v17 == 0) {
            sub_14300aba0(a3, local_58, &local_5c);
            if (*(uint8_t *)&local_58[16] == 1) {
                v18 = *(uint32_u *)&local_58[12];
                *(uint32_u *)((uint64_t)(v18 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v18 & 0xf) << 2) + 16) = v5;
            }
        } else {
            sub_14300a910(a4, local_58, &local_5c);
            if (*(uint8_t *)&local_58[16] == 1) {
                v19 = *(uint32_u *)&local_58[12];
                *(uint32_u *)((uint64_t)(v19 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v19 & 0xf) << 2) + 16) = v5;
            }
            sub_1418ead00(v17, a2, a3, a4);
        }
        v2 = v2 + 4;
    } while (v2 != v4);
    return;
}

void sub_1418eae70(struct s_1418eae70_0 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v9;
    struct s_1418eae70_32 *v2;
    void *v4, *v6;
    uint64_t v10;

    v1 = a1->f0x4_32;
    v2 = (struct s_1418eae70_32 *)a1->f0x8_64;
    v3 = v1;
    while (v3 != 0) {
        if (v2->f0x0_32 == 0) goto continue_b11;
        v2->f0x0_32 = 0;
        sub_1457d98e0((void *)v2 + 24);
        v4 = (void *)v2->f0x10_64;
        v5 = v2->f0xc_32;
        v6 = v4;
        v7 = v5;
        while (v7 != 0) {
            if (*(uint32_u *)v6 != 0) {
                v8 = v7 - 1;
                *(uint32_u *)v6 = 0;
                v2->f0xc_32 = v8;
                v7 = v8;
            }
            v6 = v6 + 8;
        }
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        v2->f0x8_32 = 0;
        v2->f0x10_64 = 0;
        v9 = a1->f0x4_32 - 1;
        a1->f0x4_32 = v9;
        v3 = v9;
    continue_b11:
        v2 = (void *)v2 + 40;
    }
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
