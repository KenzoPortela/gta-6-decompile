#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14535e670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/system/system_14067aab0.h"
#include "americas/src/sub_story/game/camera/camera_1406bc8a0.h"
#include "americas/src/sub_story/game/animation/animation_1447b3fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144f84200.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14535e670(void *a1, struct s_14067aab0_3 *a2, uint32_t a3, struct s_14535e670_3 *a4, uint64_t a5)
{
    uint8_t v1, v3;
    struct s_14535e670_32 *v2;
    void *v4, *v9, *v11;
    struct s_14535e670_34 *v5;
    struct s_14535e670_35 *v6;
    uint32_t v7, v8, v10;
    uint64_t v12;
    uint8_t local_68[28];
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = *(uint8_t *)(a1 + *(uint8_t *)&g_14a95df30 + 192);
    if (v1 == 255) {
        return;
    }
    v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 16);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint8_t *)(a1 + *(uint8_t *)&g_14a95df40 + 192);
    if (v3 == 255) {
        return;
    }
    v4 = *(ptr_u *)(a1 + ((uint64_t)v3 << 3) + 16);
    if (v4 == NULL) {
        return;
    }
    v5 = *(ptr_u *)(v2->f0xe0_64 + 16);
    if (v5 == NULL) {
        return;
    }
    if (v5->f0x40_32 == a4->f0x10_32) {
        return;
    }
    v6 = (struct s_14535e670_35 *)a5;
    *(uint128_u *)&local_68[12] = 0;
    *(uint128_t *)local_68 = 0;
    v7 = v6->f0x8_32;
    *(uint64_u *)local_38 = v6->f0x0_64;
    *(uint32_u *)&local_38[8] = v7;
    if ((uint8_t)sub_14067aab0(a1, v2, v5, a2, a3, local_68, 0, local_38, 0) != 0) {
        v8 = v6->f0x8_32;
        *(uint64_u *)local_48 = v6->f0x0_64;
        *(uint32_u *)&local_48[8] = v8;
        sub_14535e7e0(v4, a3, local_48, a4);
        a4->f0x10_32 = v5->f0x40_32;
    }
    v9 = *(ptr_u *)&local_68[8];
    v10 = *(uint32_u *)&local_68[4];
    if (v10 != 0) {
        v11 = v9;
        v12 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4);
        do {
            sub_144e2aa90(v11 + 16);
            sub_144e2aa90(v11 + 8);
            sub_144e2aa90(v11);
            v11 = v11 + 24;
            v12 = v12 - 24;
        } while (v12 != 0);
    }
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    return;
}

void sub_14535e7e0(void *a1, int32_t a2, struct s_14535e7e0_2 *a3, struct s_14535e7e0_3 *a4)
{
    void *v1, *v2, *v7, *v9, *v10, *v14, *v21, *v24, *v29, *v32, *v34, *v37;
    uint64_t v3, v11, v28, v51, v52, v54, v56;
    uint32_t v4, v6, v8, v12, v13, v15, v17, v19, v20, v23, v25, v26, v27, v30, v31, v33, v36, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v55, v57;
    bool v5, v58;
    uint8_t v16;
    uint128_t v18, v22, v35;
    v256_t v53;

    v1 = a1 + (int64_t)a2 * 24;
    v2 = v1 + 32;
    for (;;) {
        v3 = *(uint32_u *)v2;
        for (;;) {
            if ((uint32_t)v3 == -1) break;
            v4 = atomic_cas32((uint64_t)v2, (uint32_t)v3, (uint32_t)(v3 + 1));
            v5 = (uint32_t)v3 == v4;
            if ((uint32_t)v3 == v4) {
                sub_14535ee20(a4, a3->f0x8_32);
                v6 = a3->f0x8_32;
                if (v6 != 0) {
                    v7 = v1 + 40;
                    v8 = *(uint32_u *)v7;
                    if (v8 != 0) {
                        v9 = (void *)a3->f0x0_64;
                        v10 = v9 + ((uint64_t)v6 << 2);
                        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                        v12 = v8;
                        for (;;) {
                            if (v12 != 0) {
                                v13 = *(uint32_u *)v9;
                                v14 = *(ptr_u *)(v1 + 48);
                                v15 = v12 - 1;
                                v16 = (uint8_t)v13 & 0x7f;
                                v17 = v13 >> 7;
                                v18 = v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                v19 = v17;
                                for (;;) {
                                    v20 = v19 & v15;
                                    v21 = v14 + (uint64_t)v20 * 1296;
                                    v22 = *(uint128_t *)v21;
                                    v23 = movemask8x16(v_eq8x16(v18, v22));
                                    if (v23 != 0) {
                                        v24 = v21 + 16;
                                        v25 = (uint16_t)v23;
                                        do {
                                            v26 = ctz32(v25);
                                            if (*(uint32_u *)(v24 + v26 * 80) != v13) goto continue_14535e8f3;
                                            v27 = (v20 << 4) | v26;
                                            if (v27 == -1) goto break_b14;
                                            v28 = (v26 & 0xf) * 80 + ((uint64_t)v14 + (uint64_t)(v27 >> 4) * 1296);
                                            v29 = (void *)(v28 + 32);
                                            v30 = a4->f0x0_32;
                                            if (v30 == 0) {
                                                __trap("bp");
                                            }
                                            v31 = v30 - 1;
                                            v32 = (void *)a4->f0x8_64;
                                            v33 = v31 & v17;
                                            for (;;) {
                                                v34 = v32 + (uint64_t)v33 * 1296;
                                                v35 = *(uint128_t *)v34;
                                                v36 = movemask8x16(v_eq8x16(v18, v35));
                                                if (v36 != 0) {
                                                    v37 = v34 + 16;
                                                    v38 = (uint16_t)v36;
                                                    do {
                                                        v39 = ctz32(v38);
                                                        if (*(uint32_u *)(v37 + v39 * 80) != v13) goto continue_14535e9c7;
                                                        v40 = v30 << 4;
                                                        v41 = v39 | (v33 << 4);
                                                        if (v41 == v40) {
                                                            v42 = v40;
                                                            goto break_b27;
                                                        }
                                                        v43 = v41;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v43 >> 4) * 1296 + (v43 & 0xf)))) {
                                                                v42 = v43;
                                                                goto break_b27;
                                                            }
                                                            v44 = v43 + 1;
                                                            v43 = v44;
                                                        } while (v40 != v43);
                                                        v42 = v40;
                                                        goto break_b27;
                                                    continue_14535e9c7:
                                                        v45 = (v38 - 1) & v38;
                                                        v38 = v45;
                                                    } while (v38 != 0);
                                                }
                                                v46 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                                                if (v46 == 0) goto continue_14535edf2;
                                                if (a4->f0x4_32 == v30 * 1392 / 100) {
                                                    __trap("bp");
                                                }
                                                v47 = ctz32(v46);
                                                v48 = (v33 << 4) | v47;
                                                *(uint8_t *)(v34 + v47) = v16;
                                                a4->f0x4_32 = a4->f0x4_32 + 1;
                                                v32 = (void *)a4->f0x8_64;
                                                v49 = a4->f0x0_32 << 4;
                                                if (v48 != v49) {
                                                    v42 = v48;
                                                    for (;;) {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v42 >> 4) * 1296 + (v42 & 0xf)))) break;
                                                        v50 = v42 + 1;
                                                        if (v49 == v50) {
                                                            v42 = v49;
                                                            break;
                                                        }
                                                        v42 = v50;
                                                    }
                                                } else {
                                                    v42 = v48;
                                                }
                                                v51 = (v42 & 0xf) * 80 + ((uint64_t)(v42 >> 4) * 1296 + (uint64_t)v32);
                                                *(uint32_u *)(v51 + 16) = v13;
                                                *(uint64_u *)(v51 + 32) = 0;
                                                *(uint64_u *)((void *)(v51 + 32) + 8) = 0x3f80000000000000;
                                                *(v256_u *)(v51 + 48) = v256(0, 0, 0, 0);
                                                *(uint64_u *)(v51 + 80) = 0;
                                                *(uint32_u *)(v51 + 88) = 0xffffffff;
                                                *(uint8_t *)(v51 + 92) = 10;
                                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                    sub_1455db994();
                                                }
                                                v52 = *(uint64_u *)v11;
                                                if (v52 == 0) {
                                                    *(uint8_t *)(v51 + 93) = 0;
                                                }
                                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                    sub_1455db994();
                                                    v52 = *(uint64_u *)v11;
                                                }
                                                if (v52 == 0) {
                                                    *(uint8_t *)(v51 + 94) = 0;
                                                }
                                                break;
                                            continue_14535edf2:
                                                v33 = (v33 + 1) & v31;
                                            }
                                        break_b27:
                                            v53 = *(v256_u *)v29;
                                            v54 = (v42 & 0xf) * 80 + ((uint64_t)(v42 >> 4) * 1296 + (uint64_t)v32);
                                            *(v256_u *)(v54 + 61) = *(v256_u *)(v28 + 61);
                                            *(v256_u *)(v54 + 32) = v53;
                                            *(uint8_t *)(v54 + 93) = *(uint8_t *)(v28 + 93);
                                            *(uint8_t *)(v54 + 94) = *(uint8_t *)(v28 + 94);
                                            goto break_b14;
                                        continue_14535e8f3:
                                            v55 = (v25 - 1) & v25;
                                            v25 = v55;
                                        } while (v25 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                                    v19 = v20 + 1;
                                }
                            }
                        break_b14:
                            v9 = v9 + 4;
                            if (v9 == v10) break;
                            v12 = *(uint32_u *)v7;
                        }
                    }
                }
                v56 = *(uint32_u *)v2;
                for (;;) {
                    v57 = atomic_cas32((uint64_t)v2, (uint32_t)v56, (uint32_t)(v56 - 1));
                    v58 = (uint32_t)v56 == v57;
                    if ((uint32_t)v56 != v57) {
                        v56 = v58 ? v56 : (uint64_t)v57;
                    } else {
                        break;
                    }
                }
                return;
            }
            v3 = v5 ? v3 : (uint64_t)v4;
        }
        pause();
    }
}

void sub_14535ee20(struct s_14535ee20_0 *a1, uint32_t a2)
{
    uint32_t v1, v11;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v12, v15, v17, v18;
    void *v10, *v13, *v14, *v16, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v32, *v33, *v34;

    v1 = a1->f0x0_32;
    if (v1 * 1392 / 100 < a2) {
        sub_144f84430(a1);
        if (a2 < 14) {
            v2 = 1;
        } else {
            v3 = mulhi_u64((uint64_t)a2 * 100 + 86, 0x2f149902f149903) - 1;
            v4 = (v3 >> 1) | v3;
            v5 = (v4 >> 2) | v4;
            v6 = (v5 >> 4) | v5;
            v7 = (v6 >> 8) | v6;
            v8 = (v7 >> 16) | v7;
            v2 = (((v8 >> 32) | v8) + 1) >> 4;
        }
        v9 = v2 * 1296;
        if (*(uint64_u *)&g_149e4ec18 == 0) {
            v10 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(v9, 16);
            v11 = 2;
        } else {
            v12 = sub_1401379f0(v9 + 16);
            if (v12 == 0) {
                v10 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(v9, 16);
                v11 = 2;
            } else {
                v13 = (void *)(v12 + ((uint64_t)(((uint8_t)v12 & 8) == 0) << 3));
                *(uint64_u *)v13 = v12;
                v11 = 1;
                v10 = v13 + 8;
            }
        }
        a1->f0x14_32 = v11;
        a1->f0x18_64 = (uint64_t)v10;
        v14 = (void *)a1->f0x8_64;
        if (v14 == NULL) {
            a1->f0x8_64 = (uint64_t)v10;
            v14 = v10;
        }
        a1->f0x0_32 = v2;
        v15 = 0;
        for (;;) {
            *(uint64_u *)(v14 + v15) = 0x8080808080808080;
            *(uint64_u *)(v14 + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 1296;
            if (v9 == v15) {
                return;
            }
        }
    }
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v16 = (void *)a1->f0x8_64;
    v17 = (uint64_t)v1 * 1296;
    v18 = 0;
    do {
        v19 = v16 + v18;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v19 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v19 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v19 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v19 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v19 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v19 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v19 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v19 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v19 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v19 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v19 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v19 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v19 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = v19 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = v19 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v18 = v18 + 1296;
    } while (v17 != v18);
    a1->f0x4_32 = 0;
    return;
}
