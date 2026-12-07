#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145537430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/animation/animation_1418e9dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d95f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9730.h"

void sub_145537430(struct s_145537430_0 *a1, struct s_145537430_1 *a2)
{
    uint64_t r12;
    uint128_t xmm7;
    uint32_t v1, v2, v7, v8, v12, v21, v24, v25, v28, v29, v30, v31, v32, v34, v35, v36, v58, v60, v64,
        v69, v70;
    void *v3, *v10, *v13, *v14, *v27, *v56, *v62, *v63, *v66, *v67, *v71;
    uint64_t v4, v9, v11, v19, v20, v26, v33, v38, v43, v46, v47, v50, v52, v53, v61, v65, v68, v73;
    uint128_t v5, v41, v48;
    struct s_145537430_33 *v6;
    struct s_145537430_34 *v15;
    uint8_t v16, v18;
    struct s_145537430_39 *v17;
    struct s_145537430_35 *v22, *v37, *v57, *v59;
    bool v23;
    v256_t v39, v40, v42, v44, v45, v49, v51, v54, v55;
    struct s_145537430_38 *v72;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[32];

    v1 = a2->f0x4_32;
    if (a1->f0x8_32 < v1) {
        sub_1457d95f0((void *)a1 + 8, v1);
    }
    if (a1->f0x18_32 < v1) {
        sub_1457d9730((void *)a1 + 24, v1);
    }
    local_f8 = (uint64_t)&a1->f0x18_32;
    local_e8 = (uint64_t)&a1->f0x8_32;
    sub_1418ea370((void *)a1 + 40, v1);
    v2 = a2->f0x0_32;
    local_f0 = (uint64_t)a2;
    v3 = (void *)a2->f0x8_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        while (*(uint32_u *)(v3 + (v4 << 3)) == 0) {
            v4 = v4 + 1;
            if (v2 == v4) goto L_b74;
        }
    }
    if ((uint32_t)v4 != v2) {
        v5 = v_eq32x4(xmm7, xmm7);
        v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_100 = v2;
        *(v256_u *)local_d8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        local_108 = (uint64_t)&v6->f0x1448_64;
        v7 = 0xffffffff;
        for (;;) {
            v8 = a1->f0xc_32;
            if (v8 == a1->f0x8_32) {
                sub_1457d95f0((void *)a1 + 8, (v8 < 2 ? 1 : v8 >> 1) + v8);
                v9 = a1->f0xc_32;
            } else {
                v9 = v8;
            }
            v10 = (void *)a1->f0x10_64;
            v11 = (uint32_t)v4;
            v12 = v7 + 1;
            a1->f0xc_32 = v9 + 1;
            v13 = v10 + (uint64_t)(uint32_t)v9 * 40;
            if (v10 != NULL) {
                v14 = v3 + (v11 << 3);
                sub_1418ea2d0(v13, a1, *(uint32_u *)v14, v12, *(uint32_u *)(v14 + 4));
            }
            v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v16 = v15->f0x8_8;
            if (v16 == 0) {
                sub_1455db994();
                v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v18 = v17->f0x8_8;
            } else {
                v18 = v16;
            }
            v19 = v6->f0x1448_64;
            v20 = v19 == 0 ? v19 : r12;
            if (v18 == 0) {
                sub_1455db994();
            }
            r12 = v20 | ((uint64_t)1 << ((uint64_t)v12 & 0x3f));
            local_e0 = (uint64_t)v13;
            sub_1418ea2b0(v13, 0, r12);
            for (;;) {
                v21 = a1->f0x28_32;
                v22 = (struct s_145537430_35 *)a1->f0x30_64;
                v23 = v21 == 0;
                if (!v23) {
                    v24 = *(uint32_u *)(v3 + (v11 << 3));
                    v25 = v21 - 1;
                    v26 = v24 & v25;
                    v27 = (void *)v22 + (v26 << 3);
                    v28 = *(uint32_u *)v27;
                    if (v28 != v24) {
                        v29 = v28;
                        while (v29 != 0) {
                            v26 = (uint32_t)(((uint64_t)v27 - (uint64_t)v22 + 8) >> 3) & v25;
                            v27 = (void *)v22 + (v26 << 3);
                            v30 = *(uint32_u *)v27;
                            if (v30 == v24) goto L_b52;
                            v29 = v30;
                        }
                        if (a1->f0x2c_32 == v21 * 75 / 100) goto L_b23;
                        *(uint32_u *)v27 = v24;
                        a1->f0x2c_32 = a1->f0x2c_32 + 1;
                        v22 = (struct s_145537430_35 *)a1->f0x30_64;
                        v31 = a1->f0x28_32;
                        v32 = (uint32_t)(((uint64_t)v27 - (uint64_t)v22) >> 3);
                        if (v31 == v32) {
                            v33 = v32;
                            break;
                        }
                        v33 = v32;
                        for (;;) {
                            if (*(uint32_u *)((void *)v22 + ((uint64_t)(uint32_t)v33 << 3)) != 0) goto break_b55;
                            v34 = (uint32_t)v33 + 1;
                            if (v31 == v34) {
                                v33 = v31;
                                goto break_b55;
                            }
                            v33 = v34;
                        }
                    }
                    for (;;) {
                    L_b52:
                        if (v21 == (uint32_t)v26) {
                            v33 = v21;
                            goto break_b55;
                        }
                        v33 = (uint32_t)v26;
                        if (*(uint32_u *)((void *)v22 + (v33 << 3)) != 0) goto break_b55;
                        v26 = (uint32_t)v26 + 1;
                    }
                }
            L_b23:
                v35 = v21 << 1;
                v36 = v35 < 33 ? 32 : v35;
                v37 = (struct s_145537430_35 *)sub_144d9c140(4, (uint64_t)v36 << 3);
                a1->f0x30_64 = (uint64_t)v37;
                a1->f0x28_32 = v36;
                v38 = ((uint64_t)v36 + 7) & 0xfffffffffffffff8;
                v39 = zext256_64((uint64_t)v36 - 1);
                v40 = v_shuffle64x4(v39, v39, 0, 0, 0, 0);
                v41 = trunc128_256(v40) ^ u128(0x8000000000000000, 0x8000000000000000);
                v42 = xor256(v40, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v43 = 0;
                do {
                    v44 = v_shuffle64x4(zext256_64(v43), zext256_64(v43), 0, 0, 0, 0);
                    v45 = or256(v44, v256(0x3, 0x2, 0x1, 0x0));
                    v46 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v45) ^ u128(0x8000000000000000, 0x8000000000000000), v41));
                    v47 = v_truncsats32to16x4((((uint128_t)v46 << 64) | v46) ^ v5);
                    if (((uint8_t)v47 & 1) != 0) {
                        *(uint32_u *)((void *)v37 + (v43 << 3)) = 0;
                    }
                    if (((uint8_t)(v47 >> 16) & 1) != 0) {
                        *(uint32_u *)((void *)v37 + (v43 << 3) + 8) = 0;
                    }
                    v48 = v_truncsats32to16x8(zext256_128(v41));
                    v49 = concat256_128(v48, v_truncsats32to16x8(v_sgt64x4(xor256(v45, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)));
                    v50 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128) ^ v5);
                    if (((uint8_t)v50 & 1) != 0) {
                        *(uint32_u *)((void *)v37 + (v43 << 3) + 16) = 0;
                    }
                    if (((uint8_t)(v50 >> 16) & 1) != 0) {
                        *(uint32_u *)((void *)v37 + (v43 << 3) + 24) = 0;
                    }
                    v51 = or256(v44, v256(0x7, 0x6, 0x5, 0x4));
                    v52 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v51) ^ u128(0x8000000000000000, 0x8000000000000000), v41));
                    v53 = v_truncsats32to16x4((((uint128_t)v52 << 64) | v52) ^ v5);
                    if (((uint8_t)(v53 >> 32) & 1) != 0) {
                        *(uint32_u *)((void *)v37 + (v43 << 3) + 32) = 0;
                    }
                    if (((uint8_t)(v53 >> 48) & 1) != 0) {
                        *(uint32_u *)((void *)v37 + (v43 << 3) + 40) = 0;
                    }
                    v54 = v_sgt64x4(xor256(v51, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42);
                    v55 = concat256_128(v_truncsats32to16x8(v54), v48);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
                        *(uint32_u *)((void *)v37 + (v43 << 3) + 48) = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v54, v54, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
                        *(uint32_u *)((void *)v37 + (v43 << 3) + 56) = 0;
                    }
                    v43 = v43 + 8;
                } while (v38 != v43);
                if (!v23) {
                    v56 = (void *)v22 + ((uint64_t)v21 << 3);
                    v57 = v22;
                    do {
                        v58 = v57->f0x0_32;
                        if (v58 == 0) goto continue_b48;
                        v59 = (struct s_145537430_35 *)a1->f0x30_64;
                        v60 = a1->f0x28_32 - 1;
                        v61 = v60 & v58;
                        v62 = (void *)v59 + 8;
                        while (*(uint32_u *)((void *)v59 + (v61 << 3)) != 0) {
                            v61 = (uint32_t)(((uint64_t)v62 + (v61 << 3) - (uint64_t)v59) >> 3) & v60;
                        }
                        v63 = (void *)v59 + (v61 << 3);
                        *(uint32_u *)v63 = v58;
                        *(uint8_t *)(v63 + 4) = v57->f0x4_8;
                        v57->f0x0_32 = 0;
                    continue_b48:
                        v57 = (void *)v57 + 8;
                    } while (v57 != v56);
                }
                if (v22 != NULL) {
                    sub_144d9c130(v22);
                }
            }
        break_b55:
            *(uint8_t *)((void *)v22 + ((uint64_t)(uint32_t)v33 << 3) + 4) = v12;
            v64 = a1->f0x1c_32;
            if (v64 == a1->f0x18_32) {
                sub_1457d9730((void *)a1 + 24, (v64 > 1 ? v64 >> 1 : 1) + v64);
                v65 = a1->f0x1c_32;
            } else {
                v65 = v64;
            }
            v66 = (void *)a1->f0x20_64;
            a1->f0x1c_32 = v65 + 1;
            if (v66 != NULL) {
                v67 = v66 + (uint64_t)(uint32_t)v65 * 80;
                *(ptr_u *)v67 = v13;
                *(uint32_u *)(v67 + 8) = 0x1ffff;
                *(uint128_t *)(v67 + 16) = 0;
                *(uint64_u *)(v67 + 32) = 0;
                *(uint64_u *)(v67 + 40) = 0x3f80000000000000;
                *(uint32_u *)(v67 + 48) = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v68 = v6->f0x1448_64;
                if (v68 == 0) {
                    *(uint32_u *)(v67 + 52) = 0;
                }
                *(uint32_u *)(v67 + 56) = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v68 = v6->f0x1448_64;
                }
                if (v68 == 0) {
                    *(uint32_u *)(v67 + 60) = 0;
                }
                *(uint32_u *)(v67 + 64) = 0x1ffff;
            }
            for (;;) {
                v69 = (uint32_t)v11 + 1;
                if (v69 >= v2) {
                    if (v2 == v69) goto L_b74;
                    v11 = v69;
                } else {
                    if (*(uint32_u *)(v3 + ((uint64_t)v69 << 3)) != 0) break;
                    v11 = v69;
                }
            }
            v4 = v69;
            v7 = v12;
        }
    }
L_b74:
    v70 = a2->f0x14_32;
    if (v70 != 0) {
        v71 = (void *)a2 + 16;
        v72 = (struct s_145537430_38 *)a2->f0x18_64;
        v73 = (uint64_t)v70 << 5;
        do {
            sub_1418ea6d0(a1, v72, v71, v72->f0x18_32);
            v72 = (void *)v72 + 32;
            v73 = v73 - 32;
        } while (v73 != 0);
    }
    return;
}
