#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c7beb0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/game/physics/physics_141fc8780.h"
#include "americas/src/sub_story/game/animation/animation_142bb45c0.h"
#include "americas/src/sub_story/game/animation/animation_142bb4650.h"
#include "americas/src/sub_story/game/animation/animation_142bb4960.h"
#include "americas/src/sub_story/game/animation/animation_142bb49e0.h"
#include "americas/src/sub_story/game/physics/physics_142bb4b50.h"
#include "americas/src/sub_story/game/physics/physics_142bb4c90.h"
#include "americas/src/sub_story/game/physics/physics_142bb4eb0.h"
#include "americas/src/sub_story/game/physics/physics_142bb4f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_141c7beb0(struct s_141c7beb0_0 *a1)
{
    uint64_t v1, v3, v5, v8, v14, v16, v17, v19, v23, v27, v29, v42, v44, v46, v47, v48, v49, v52, v53;
    v256_t v2, v9, v10;
    uint8_t v4, v45;
    uint128_t v6, v7;
    void *v11, *v13, *v25, *v30, *v38, *v39, *v41, *v51, *v54;
    uint32_t v12, v15, v18, v20, v22, v24, v26, v40, v43;
    struct s_141c7beb0_32 *v21;
    struct s_141c7beb0_33 *v28;
    int64_t v31;
    int32_t v32, v34, v35, v37;
    bool v33, v36;
    uint16_t v50;
    uint8_t local_138[48];
    uint32_t local_108;
    uint32_t local_104;
    uint8_t local_100[88];
    uint8_t local_a8[39];
    uint8_t local_81[43];
    uint8_t local_56[22];

    sub_141c7db10(a1);
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(v256_u *)&g_14633d368;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    *(uint64_u *)&local_100[8] = 0;
    *(uint32_u *)&local_100[16] = 0;
    *(uint8_t *)local_100 = 1;
    *(v256_u *)&local_100[24] = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[40] = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v2;
    *(uint64_u *)&local_a8[30] = 0xe7594a4d55514845;
    *(uint8_t *)&local_a8[38] = 1;
    v3 = 0;
    v4 = 62;
    do {
        v5 = (uint64_t)local_138 + v3;
        *(uint8_t *)(v5 + 183) = *(uint8_t *)(v5 + 144) + v4;
        v3 = v3 + 1;
        v4 = v4 - 1;
    } while (v3 != 38);
    ((void (*)(FD_ANYARGS))sub_1459559c0)(local_81, local_100,   &v6,   &v7);
    if (*(uint8_t *)&local_a8[38] == 1) {
        v8 = 0xffffffffffffffda;
        do {
            *(uint8_t *)(local_138 + v8 + 221) = 0;
            v8 = v8 + 1;
        } while (v8 != 0);
    }
    v9 = concat256_128(v6, v7);
    v10 = v_eq32x8(v9, v9);
    *(v256_u *)((void *)a1 + 72) = v10;
    *(v256_u *)((void *)a1 + 48) = v10;
    v11 = (void *)a1 + 16;
    *(v256_u *)v11 = v10;
    v12 = *(uint32_u *)&local_100[44];
    if (v12 != 0) {
        v13 = *(ptr_u *)&local_100[48];
        v14 = 0;
        v15 = 22;
        do {
            v16 = v14 + 1;
            *(uint32_u *)(v11 + ((uint64_t)*(uint8_t *)(v13 + v14) << 2)) = v15;
            v14 = v16;
            v15 = v15 - 1;
        } while (v12 != v14);
    }
    sub_141c7d870(local_56, *(uint32_u *)&local_100[28], *(uint64_u *)&local_100[32]);
    if (*(uint16_u *)&local_100[16] != 0) {
        *(ptr_u *)&local_100[72] = a1;
        v17 = (uint64_t)local_100;
        v18 = 0;
        do {
            v19 = *(uint64_u *)(v17 + 8) + ((uint64_t)v18 << 5);
            local_104 = *(uint32_u *)v19;
            sub_141c7d1c0(a1, local_a8, &local_104);
            if (*(uint16_u *)(v19 + 24) == 0) goto continue_b19;
            v20 = *(uint32_u *)&local_a8[12];
            v21 = (struct s_141c7beb0_32 *)(v19 + 8);
            *(ptr_u *)&local_100[80] = v21;
            *(uint64_u *)&local_138[40] = (uint64_t)(v20 >> 4) * 400 + *(uint64_u *)local_a8 + (uint64_t)(v20 & 0xf) * 24 + 24;
            v22 = 0;
            do {
                v23 = v21->f0x8_64 + (uint64_t)v22 * 48;
                v24 = *(uint32_u *)v23;
                local_108 = v24;
                v25 = (void *)(v23 + 8);
                if (*(uint8_t *)v25 != 1) goto continue_b14;
                sub_141c7c5d0(*(uint64_u *)&local_138[40], local_a8, &local_108);
                v26 = *(uint32_u *)&local_a8[12];
                v27 = (uint64_t)(v26 & 0xf) * 280 + ((uint64_t)(v26 >> 4) * 4496 + *(uint64_u *)local_a8);
                if ((uint8_t)sub_141c7c390(*(uint64_u *)&local_100[80], v25, v27 + 24) == 0) {
                    v28 = *(ptr_u *)&local_138[40];
                    v29 = sub_142bb45c0(v28->f0x0_32, v28->f0x8_64, v24);
                    if ((uint32_t)v29 != -1) {
                        sub_142bb4650(*(uint64_u *)&local_138[40], (uint32_t)v29);
                    }
                } else {
                    v30 = *(ptr_u *)(v27 + 32);
                    v31 = *(int32_u *)(v27 + 28);
                    sub_141c7ca90(v30, v30 + (v31 << 3), v31, local_56);
                }
            continue_b14:
                v32 = v22 + 1;
                v33 = v32 >= v21->f0x10_16;
                v21 = v33 ? NULL : v21;
                v34 = v33 ? 0 : v32;
                v22 = v34;
            } while (v22 != 0 || v21 != NULL);
        continue_b19:
            v35 = v18 + 1;
            a1 = *(ptr_u *)&local_100[72];
            v36 = v35 >= *(uint16_u *)(v17 + 16);
            v37 = v36 ? 0 : v35;
            v17 = v36 ? 0 : v17;
            v18 = v37;
        } while (((v17 != 0) | (v18 != 0)) != 0);
    }
    v38 = (void *)a1 + 104;
    if ((void *)&local_100[56] != v38) {
        sub_141c7c9b0(v38);
        sub_141c7dec0(v38, &local_100[56]);
    }
    v39 = (void *)a1->f0x80_64;
    v40 = a1->f0x7c_32;
    if (v40 != 0) {
        v41 = v39;
        v42 = v40;
        for (;;) {
            if (*(uint64_u *)v41 != 0) {
                v43 = (uint32_t)v42 - 1;
                *(uint64_u *)v41 = 0;
                a1->f0x7c_32 = v43;
                v42 = v43;
            }
            v41 = v41 + 16;
            if ((uint32_t)v42 == 0) break;
        }
    } else {
        v42 = v40;
    }
    if (a1->f0x78_32 != 0) {
        if (v39 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v39,   &v42);
        }
        a1->f0x80_64 = 0;
        a1->f0x78_32 = 0;
    }
    *(uint64_u *)&local_a8[11] = 0x100b0f01ce0b060a;
    *(uint64_u *)&local_a8[19] = 0xab11171117160611;
    *(uint64_u *)local_a8 = 0x50905fb08f4fe01;
    *(uint64_u *)&local_a8[8] = 0x1ce0b060afcc9d3;
    *(uint8_t *)&local_a8[27] = 1;
    v44 = 0;
    v45 = 111;
    do {
        v46 = (uint64_t)local_138 + v44;
        *(uint8_t *)(v46 + 172) = *(uint8_t *)(v46 + 144) + v45;
        v44 = v44 + 1;
        v45 = v45 - 1;
    } while (v44 != 27);
    sub_145955a40(&local_a8[28], (void *)a1 + 120);
    if (*(uint8_t *)&local_a8[27] == 1) {
        v47 = 0xffffffffffffffe5;
        do {
            *(uint8_t *)(local_138 + v47 + 199) = 0;
            v47 = v47 + 1;
        } while (v47 != 0);
    }
    sub_141c7ca10(&local_100[56]);
    *(uint32_u *)&local_100[44] = 0;
    v48 = *(uint64_u *)&local_100[48];
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    *(uint32_u *)&local_100[40] = 0;
    *(uint64_u *)&local_100[48] = 0;
    *(uint32_u *)&local_100[28] = 0;
    v49 = *(uint64_u *)&local_100[32];
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    *(uint32_u *)&local_100[24] = 0;
    *(uint64_u *)&local_100[32] = 0;
    v50 = *(uint16_u *)&local_100[18];
    if (v50 == 0) {
        return;
    }
    v51 = *(ptr_u *)&local_100[8];
    v52 = (uint32_t)v50 << 5;
    v53 = 0;
    do {
        v54 = v51 + v53;
        sub_141c7c330(*(uint64_u *)(v54 + 16), *(uint16_u *)(v54 + 26));
        v53 = v53 + 32;
    } while (v52 != v53);
    if (v51 != NULL) {
        sub_144d9c130(v51);
    }
    return;
}

void sub_141c7c330(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 4) * 0xfffffffffffffffd;
    v2 = 8;
    for (;;) {
        sub_141fc8780(a1 + v2);
        if (v1 + v2 != -40) {
            v2 = v2 + 48;
        } else {
            break;
        }
    }
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

int8_t sub_141c7c390(struct s_141c7c390_0 *a1, struct s_141c7c390_1 *a2, struct s_141c7c390_2 *a3)
{
    uint32_t v1, v6, v12, v31;
    void *v2, *v3, *v5, *v8, *v11, *v14, *v15, *v16, *v18, *v21, *v23, *v29, *v33;
    uint16_t v4;
    uint64_t v7, v10, v13, v22, v25, v26, v28;
    int64_t v9;
    struct s_141c7c390_32 *v17;
    int32_t v19, v20, v27, v30, v32;
    struct s_141c7c390_33 *v24;

    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = v2 + ((uint64_t)v1 << 2);
        do {
            v4 = a1->f0x10_16;
            if (v4 == 0) {
                return 0;
            }
            v5 = (void *)a1->f0x8_64;
            v6 = *(uint32_u *)v2;
            v7 = v4;
            v8 = v5;
            v9 = v4;
            do {
                v10 = v7 >> 1;
                v11 = v8 + ((v10 + (v7 & 0xfffffffffffffffe)) << 4);
                if (*(uint32_u *)v11 >= v6) {
                    v7 = v10;
                } else {
                    v7 = ~v10 + v9;
                    v8 = v11 + 48;
                }
                v9 = v7;
            } while (v9 > 0);
            if ((uint64_t)v8 == (uint64_t)v5 + ((uint32_t)((uint64_t)v4 * 3) << 4) || *(uint32_u *)v8 != v6) {
                return 0;
            }
            if ((uint8_t)sub_141c7c390(a1, v8 + 8, a3)   == 0) {
                return 0;
            }
            v2 = v2 + 4;
        } while (v2 != v3);
    }
    v12 = a2->f0x1c_32;
    if (v12 == 0) {
        v13 = v12;
        return 1;
    }
    v14 = (void *)a2->f0x20_64;
    v15 = (void *)a3 + 16;
    v16 = v14 + ((uint64_t)v12 << 3);
    v13 = v12;
    do {
        v17 = *(ptr_u *)v14;
        if (v17 == NULL) goto continue_b36;
        v18 = (void *)a3->f0x8_64;
        v19 = a3->f0x4_32;
        if (v19 == 0) {
            v20 = 0;
            v21 = v18;
        } else {
            v22 = (int64_t)v19 << 3;
            v23 = v18 + v22;
            for (;;) {
                v24 = *(ptr_u *)v18;
                v25 = VCALL(v17, 1)(v17);
                if ((uint8_t)v25 == ((uint8_t (*)(FD_ANYARGS))VCALL(v24, 1))(v24)   && v17->f0x8_32 == v24->f0x8_32) break;
                if (v22 == 8) {
                    v18 = v23;
                    break;
                }
                v18 = v18 + 8;
                v22 = v22 - 8;
            }
            v20 = a3->f0x4_32;
            v21 = v18;
            v18 = (void *)a3->f0x8_64;
        }
        if ((uint64_t)v21 != (uint64_t)v18 + ((int64_t)v20 << 3)) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 1))(v17)   == 22 || v17->f0x8_32 == 5) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 2))(v17)   == 0) {
            return 0;
        }
        v26 = VCALL(v17, 3)(v17);
        v27 = a3->f0x4_32;
        if ((uint32_t)v27 != a3->f0x0_32) {
            v28 = (uint32_t)v27;
            v29 = (void *)a3->f0x8_64;
        } else {
            v30 = v27 / 2;
            v31 = ((uint32_t)(v27 + 1) < 3 ? 1 : v30) + v27;
            if (v31 < 33) {
                v32 = v27;
                v29 = v15;
            } else {
                v29 = (void *)sub_144d9c140(8, (int64_t)(int32_t)v31 << 3);
                v32 = a3->f0x4_32;
            }
            if (v32 != 0) {
                memcpy(v29, a3->f0x8_64, (int64_t)v32 << 3);
            }
            v33 = (void *)a3->f0x8_64;
            if (((v33 == NULL) | (v15 == v33)) == 0) {
                sub_144d9c130(v33);
            }
            a3->f0x8_64 = (uint64_t)v29;
            a3->f0x0_32 = v31;
            v28 = a3->f0x4_32;
        }
        v13 = (int32_t)v28;
        a3->f0x4_32 = v28 + 1;
        *(uint64_u *)(v29 + (v13 << 3)) = v26;
    continue_b36:
        v14 = v14 + 8;
    } while (v14 != v16);
    return 1;
}

void sub_141c7c5d0(struct s_141c7c5d0_0 *a1, struct s_141c7c5d0_1 *a2, void *a3)
{
    void *v1, *v9, *v12, *v25, *v41, *v42, *v44, *v45, *v46, *v50, *v54, *v55, *v56, *v57, *v59, *v61;
    uint32_t v2, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v30, v47, v48, v52;
    uint8_t v7;
    uint128_t v10, v51;
    uint64_t v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v49, v53, v60;
    int32_t v58;
    uint64_t local_88;

    for (;;) {
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x0_32;
        local_88 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint32_u *)a3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v1 + (uint64_t)v8 * 4496;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (uint64_t)v14 * 280) != v6) goto continue_141c7c684;
                        v15 = v2 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v18 >> 4) * 4496 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b36;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b36:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_141c7c684:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (v22 != v2 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v9 + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v25 = (void *)a1->f0x8_64;
                v26 = a1->f0x0_32 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 4496 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                v29 = (uint64_t)(v27 & 0xf) * 280 + ((uint64_t)(v27 >> 4) * 4496 + (uint64_t)v25);
                *(uint32_u *)(v29 + 16) = *(uint32_u *)a3;
                *(uint64_u *)(v29 + 32) = v29 + 40;
                *(uint64_u *)(v29 + 24) = 32;
                break;
            }
            v3 = v22;
            v4 = v2;
        }
        v30 = v3 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 >> 4) * 4496;
        v38 = sub_144d9c140(16, v37);
        a1->f0x8_64 = v38;
        a1->f0x0_32 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)((void *)(v38 + v39) + 8) = 0x8080808080808080;
            v39 = v39 + 4496;
        } while (v37 != v39);
        if (v4 != 0) {
            v40 = (uint64_t)v4 * 4496 + (uint64_t)v1;
            v41 = v1;
            do {
                v42 = v41 + 16;
                v43 = 0;
                do {
                    v44 = v41 + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b25;
                    v45 = (void *)a1->f0x8_64;
                    v46 = v42 + v43 * 280;
                    v47 = *(uint32_u *)v46;
                    v48 = a1->f0x0_32 - 1;
                    v49 = (v47 >> 7) & v48;
                    for (;;) {
                        v50 = v45 + v49 * 4496;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 != 0) break;
                        v49 = ((uint32_t)v49 + 1) & v48;
                    }
                    v53 = ctz32(v52);
                    *(uint8_t *)(v50 + v53) = (uint8_t)v47 & 0x7f;
                    v54 = v50 + v53 * 280;
                    v55 = v54 + 40;
                    *(uint32_u *)(v54 + 16) = *(uint32_u *)v46;
                    v56 = v54 + 32;
                    *(ptr_u *)v56 = v55;
                    v57 = v54 + 24;
                    *(uint64_u *)v57 = 32;
                    v58 = *(uint32_u *)(v46 + 12);
                    if (v58 != 0) {
                        v59 = *(ptr_u *)(v46 + 16);
                        v60 = (int64_t)v58 << 3;
                        if (v58 >= 33) {
                            v61 = (void *)sub_144d9c140(8, v60);
                            if (v61 == NULL) {
                                v61 = v55;
                            }
                            *(ptr_u *)v56 = v61;
                            *(uint32_u *)v57 = v58;
                            v55 = v61;
                        }
                        memcpy(v55, v59, v60);
                        *(uint32_u *)(v54 + 28) = v58;
                    }
                    *(uint8_t *)v44 = 128;
                    sub_142bb4960(v46 + 8);
                continue_b25:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v41 = v41 + 4496;
            } while ((uint64_t)v41 != v40);
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
    }
    return;
}

void sub_141c7c9b0(struct s_141c7c9b0_0 *a1)
{
    uint32_t v1, v3, v6;
    void *v2, *v4;
    uint64_t v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 + 16);
    v3 = v1;
    do {
        v4 = v2 - 16;
        if (*(uint32_u *)v4 == 0) goto continue_b6;
        *(uint32_u *)v4 = 0;
        *(uint32_u *)(v2 - 4) = 0;
        v5 = *(uint64_u *)v2;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v2 - 8) = 0;
        *(uint64_u *)v2 = 0;
        v6 = a1->f0x4_32 - 1;
        a1->f0x4_32 = v6;
        v3 = v6;
    continue_b6:
        v2 = v2 + 24;
    } while (v3 != 0);
    return;
}

void sub_141c7ca10(struct s_141c7ca10_0 *a1)
{
    uint32_t v1, v3, v6;
    void *v2, *v4;
    uint64_t v5, v7;

    v1 = a1->f0x4_32;
    v2 = (void *)(a1->f0x8_64 + 16);
    v3 = v1;
    while (v3 != 0) {
        v4 = v2 - 16;
        if (*(uint32_u *)v4 == 0) goto continue_b6;
        *(uint32_u *)v4 = 0;
        *(uint32_u *)(v2 - 4) = 0;
        v5 = *(uint64_u *)v2;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v2 - 8) = 0;
        *(uint64_u *)v2 = 0;
        v6 = a1->f0x4_32 - 1;
        a1->f0x4_32 = v6;
        v3 = v6;
    continue_b6:
        v2 = v2 + 24;
    }
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_141c7ca90(void *a1, void *a2, int64_t a3, void *a4)
{
    uint64_t v1, v3, v12, v13, v14, v18, v22, v24, v27, v31, v36, v40, v43, v44, v48, v52, v54, v56, v58,
        v59, v60, v62, v63, v64, v65, v66, v71, v76;
    void *v2, *v6, *v7, *v8, *v10, *v11, *v15, *v33, *v42, *v45, *v55, *v57, *v61, *v67, *v68, *v73, *v74,
        *v78;
    int64_t v4, v5, v9;
    struct s_141c7ca90_32 *v16, *v21, *v47, *v51;
    struct s_141c7ca90_33 *v17, *v20, *v26, *v29, *v34, *v35, *v38, *v39, *v46, *v50;
    uint8_t v19, v23, v28, v32, v37, v41, v49, v53, v72, v77;
    struct s_141c7ca90_34 *v25, *v30;
    struct s_141c7ca90_35 *v69;
    struct s_141c7ca90_36 *v70;
    struct s_141c7ca90_37 *v75;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        v2 = a2;
        do {
            local_60 = (uint64_t)a2;
            local_68 = (uint64_t)a1;
            if (a3 < 1) {
                v3 = v1 >> 3;
                v4 = (v1 >> 4) - 1;
                for (;;) {
                    *(uint64_u *)local_58 = *(uint64_u *)(a1 + (v4 << 3));
                    sub_142bb49e0(a1, v4, v3, local_58, a4);
                    a1 = (void *)local_68;
                    if ((uint64_t)(v4 + 1) > 1) {
                        v4 = v4 - 1;
                    } else {
                        break;
                    }
                }
                v5 = local_60 - (uint64_t)a1;
                if (v5 < 9) {
                    return;
                }
                local_60 = local_60 - 8;
                for (;;) {
                    v6 = (void *)local_60;
                    v5 = v5 - 8;
                    *(uint64_u *)local_58 = *(uint64_u *)v6;
                    *(uint64_u *)v6 = *(uint64_u *)a1;
                    sub_142bb49e0(a1, 0, v5 >> 3, local_58, a4);
                    a1 = (void *)local_68;
                    local_60 = (uint64_t)v6 - 8;
                    if (v5 <= 8) {
                        return;
                    }
                }
            }
            *(uint64_u *)&local_58[16] = a3;
            *(ptr_u *)&local_58[8] = v2;
            v7 = a1 + (v1 >> 4 << 3);
            v8 = a2 - 8;
            v9 = (int64_t)((uint64_t)v8 - (uint64_t)a1) >> 3;
            if (v9 < 41) {
                v10 = a1;
                v11 = v8;
            } else {
                v12 = v9 + 1;
                v13 = v12 & 0xfffffffffffffff8;
                v10 = a1 + v13;
                v14 = v12 >> 3 << 4;
                sub_142bb4b50(a1, v10, a1 + v14, a4);
                sub_142bb4b50(v7 - v13, v7, v7 + v13, a4);
                v11 = v8 - v13;
                sub_142bb4b50(v8 - v14, v11, v8, a4);
            }
            sub_142bb4b50(v10, v7, v11, a4);
            a2 = v7;
            for (;;) {
                v15 = a2 - 8;
                v16 = *(ptr_u *)v15;
                v17 = *(ptr_u *)a2;
                v18 = VCALL(v16, 1)(v16);
                if ((uint8_t)v18 != ((uint8_t (*)(FD_ANYARGS))VCALL(v17, 1))(v17)) {
                    v19 = *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v16, 1))(v16));
                    if (v19 < *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v17, 1))(v17))) break;
                } else if ((int32_t)v16->f0x8_32 < (int32_t)v17->f0x8_32) break;
                v20 = *(ptr_u *)a2;
                v21 = *(ptr_u *)v15;
                v22 = VCALL(v20, 1)(v20);
                if ((uint8_t)v22 != ((uint8_t (*)(FD_ANYARGS))VCALL(v21, 1))(v21)) {
                    v23 = *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v20, 1))(v20));
                    if (v23 < *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v21, 1))(v21))) break;
                    v24 = local_68;
                } else {
                    if ((int32_t)v20->f0x8_32 < (int32_t)v21->f0x8_32) break;
                    v24 = local_68;
                }
                if ((uint64_t)v15 <= v24) {
                    a2 = v15;
                    break;
                }
                a2 = v15;
            }
            for (;;) {
                v7 = v7 + 8;
                if ((uint64_t)v7 >= local_60) break;
                v25 = *(ptr_u *)v7;
                v26 = *(ptr_u *)a2;
                v27 = VCALL(v25, 1)(v25);
                if ((uint8_t)v27 != ((uint8_t (*)(FD_ANYARGS))VCALL(v26, 1))(v26)) {
                    v28 = *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v25, 1))(v25));
                    if (v28 < *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v26, 1))(v26))) break;
                } else if ((int32_t)v25->f0x8_32 < (int32_t)v26->f0x8_32) break;
                v29 = *(ptr_u *)a2;
                v30 = *(ptr_u *)v7;
                v31 = VCALL(v29, 1)(v29);
                if ((uint8_t)v31 != ((uint8_t (*)(FD_ANYARGS))VCALL(v30, 1))(v30)) {
                    v32 = *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v29, 1))(v29));
                    if (v32 < *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v30, 1))(v30))) break;
                } else if ((int32_t)v29->f0x8_32 < (int32_t)v30->f0x8_32) break;
            }
            local_70 = (uint64_t)v7;
            v33 = a2;
            for (;;) {
                if ((uint64_t)v7 < local_60) {
                    v34 = *(ptr_u *)a2;
                    v35 = *(ptr_u *)v7;
                    v36 = VCALL(v34, 1)(v34);
                    if ((uint8_t)v36 != ((uint8_t (*)(FD_ANYARGS))VCALL(v35, 1))(v35)) {
                        v37 = *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v34, 1))(v34));
                        if (v37 < *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v35, 1))(v35))) goto L_b37;
                    } else if ((int32_t)v34->f0x8_32 < (int32_t)v35->f0x8_32) goto L_b37;
                    v38 = *(ptr_u *)v7;
                    v39 = *(ptr_u *)a2;
                    v40 = VCALL(v38, 1)(v38);
                    if ((uint8_t)v40 != ((uint8_t (*)(FD_ANYARGS))VCALL(v39, 1))(v39)) {
                        v41 = *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v38, 1))(v38));
                        if (v41 < *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v39, 1))(v39))) goto L_b39;
                    } else if ((int32_t)v38->f0x8_32 < (int32_t)v39->f0x8_32) goto L_b39;
                    v42 = (void *)local_70;
                    if (v7 != v42) {
                        v43 = *(uint64_u *)v42;
                        *(uint64_u *)v42 = *(uint64_u *)v7;
                        *(uint64_u *)v7 = v43;
                    }
                    local_70 = (uint64_t)v42 + 8;
                L_b37:
                    v7 = v7 + 8;
                    continue;
                }
            L_b39:
                v44 = local_68;
                if ((uint64_t)v33 <= v44) {
                    v45 = v33;
                } else {
                    for (;;) {
                        v46 = *(ptr_u *)a2;
                        v45 = v33 - 8;
                        v47 = *(ptr_u *)v45;
                        v48 = VCALL(v47, 1)(v47);
                        if ((uint8_t)v48 != ((uint8_t (*)(FD_ANYARGS))VCALL(v46, 1))(v46)) {
                            v49 = *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v47, 1))(v47));
                            if (v49 >= *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v46, 1))(v46))) goto L_b42;
                        } else if ((int32_t)v47->f0x8_32 >= (int32_t)v46->f0x8_32) goto L_b42;
                        v44 = local_68;
                        goto continue_b50;
                    L_b42:
                        v50 = *(ptr_u *)a2;
                        v51 = *(ptr_u *)v45;
                        v52 = VCALL(v50, 1)(v50);
                        if ((uint8_t)v52 != ((uint8_t (*)(FD_ANYARGS))VCALL(v51, 1))(v51)) {
                            v53 = *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v50, 1))(v50));
                            v54 = VCALL(v51, 1)(v51);
                            v44 = local_68;
                            if (v53 < *(uint8_t *)(a4 + (uint8_t)v54)) break;
                        } else {
                            v44 = local_68;
                            if ((int32_t)v50->f0x8_32 < (int32_t)v51->f0x8_32) break;
                        }
                        v55 = a2 - 8;
                        if (v33 == a2) {
                            a2 = v55;
                        } else {
                            v56 = *(uint64_u *)v55;
                            *(uint64_u *)v55 = *(uint64_u *)v45;
                            *(uint64_u *)v45 = v56;
                            a2 = v55;
                        }
                    continue_b50:
                        if ((uint64_t)v45 <= v44) goto L_b54;
                        v33 = v45;
                    }
                    v45 = v33;
                }
            L_b54:
                v2 = (void *)local_60;
                if (v7 == v2 && (uint64_t)v45 == v44) break;
                if ((uint64_t)v45 == v44) {
                    v57 = (void *)local_70;
                    if (v57 != v7) {
                        v58 = *(uint64_u *)a2;
                        *(uint64_u *)a2 = *(uint64_u *)v57;
                        *(uint64_u *)v57 = v58;
                    }
                    v59 = *(uint64_u *)v7;
                    v60 = *(uint64_u *)a2;
                    local_70 = (uint64_t)v57 + 8;
                    *(uint64_u *)a2 = v59;
                    *(uint64_u *)v7 = v60;
                    v7 = v7 + 8;
                    a2 = a2 + 8;
                    v33 = v45;
                } else {
                    v33 = v45 - 8;
                    if (v7 == v2) {
                        v61 = a2 - 8;
                        v62 = *(uint64_u *)v61;
                        if (v45 != a2) {
                            v63 = *(uint64_u *)v33;
                            *(uint64_u *)v33 = v62;
                            *(uint64_u *)v61 = v63;
                            v62 = v63;
                        }
                        v64 = local_70 - 8;
                        *(uint64_u *)v61 = *(uint64_u *)v64;
                        *(uint64_u *)v64 = v62;
                        local_70 = v64;
                        a2 = v61;
                    } else {
                        v65 = *(uint64_u *)v7;
                        *(uint64_u *)v7 = *(uint64_u *)v33;
                        *(uint64_u *)v33 = v65;
                        v7 = v7 + 8;
                    }
                }
            }
            v66 = *(uint64_u *)&local_58[16];
            a1 = (void *)local_70;
            a3 = (v66 >> 2) + (v66 >> 1);
            if ((int64_t)((uint64_t)a2 - v44) >= (int64_t)(*(uint64_u *)&local_58[8] - (uint64_t)a1)) {
                sub_141c7ca90(a1, v2, a3, a4);
                a1 = (void *)local_68;
                local_70 = (uint64_t)a1;
                v2 = a2;
            } else {
                sub_141c7ca90(v44, a2, a3, a4);
                a2 = v2;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
    } else {
        local_70 = (uint64_t)a1;
    }
    if (local_70 == (uint64_t)a2) {
        return;
    }
    v67 = (void *)(local_70 + 8);
    if (v67 == a2) {
        return;
    }
    v68 = (void *)local_70;
    do {
        v69 = *(ptr_u *)(v68 + 8);
        v70 = *(ptr_u *)local_70;
        v71 = VCALL(v69, 1)(v69);
        if ((uint8_t)v71 != ((uint8_t (*)(FD_ANYARGS))VCALL(v70, 1))(v70)) {
            v72 = *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v69, 1))(v69));
            if (v72 >= *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v70, 1))(v70))) {
                v73 = v67;
                goto L_b74;
            }
        } else if ((int32_t)v69->f0x8_32 >= (int32_t)v70->f0x8_32) {
            v73 = v67;
            goto L_b74;
        }
        v73 = (void *)local_70;
        sub_140301860(v73, v67, v68 + 16);
        goto continue_b81;
        for (;;) {
        L_b74:
            v74 = v73 - 8;
            v75 = *(ptr_u *)v74;
            v76 = VCALL(v69, 1)(v69);
            if ((uint8_t)v76 != ((uint8_t (*)(FD_ANYARGS))VCALL(v75, 1))(v75)) {
                v77 = *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v69, 1))(v69));
                if (v77 >= *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v75, 1))(v75))) break;
            } else if ((int32_t)v69->f0x8_32 >= (int32_t)v75->f0x8_32) break;
            *(uint64_u *)v73 = *(uint64_u *)v74;
            v73 = v74;
        }
    continue_b81:
        v78 = v67 + 8;
        *(ptr_u *)v73 = v69;
        v68 = v67;
        v67 = v78;
    } while (v67 != a2);
    return;
}

void sub_141c7d1c0(struct s_141c7d1c0_0 *a1, struct s_141c7d1c0_1 *a2, void *a3)
{
    void *v1, *v9, *v12, *v25, *v41, *v42, *v44, *v45, *v58, *v59, *v60, *v63, *v74, *v77, *v79, *v81,
        *v82, *v83, *v87, *v91, *v92, *v93, *v94, *v96, *v98, *v99;
    uint32_t v2, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v30, v46, v47, v51, v56, v61, v62, v65, v76, v84, v85, v89;
    uint8_t v7, v48;
    uint128_t v10, v55, v88;
    uint64_t v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v52, v53, v54, v57, v66, v67,
        v68, v69, v70, v71, v72, v73, v75, v78, v80, v86, v90, v97, v100;
    struct s_141c7d1c0_32 *v49, *v50, *v64;
    int32_t v95;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;

    for (;;) {
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x0_32;
        local_e0 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint32_u *)a3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v1 + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) != v6) goto continue_141c7d287;
                        v15 = v2 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b58;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b58:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_141c7d287:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (v22 != v2 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v9 + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v25 = (void *)a1->f0x8_64;
                v26 = a1->f0x0_32 << 4;
                if (v24 != v26) {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                } else {
                    v27 = v24;
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                v29 = (uint64_t)(v27 >> 4) * 400 + (uint64_t)v25 + (uint64_t)(v27 & 0xf) * 24;
                *(uint32_u *)(v29 + 16) = *(uint32_u *)a3;
                *(uint128_u *)(v29 + 24) = 0;
                break;
            }
            v3 = v22;
            v4 = v2;
        }
        v30 = v3 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 >> 4) * 400;
        v38 = sub_144d9c140(16, v37);
        a1->f0x8_64 = v38;
        a1->f0x0_32 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)((void *)(v38 + v39) + 8) = 0x8080808080808080;
            v39 = v39 + 400;
        } while (v37 != v39);
        if (v4 != 0) {
            v40 = (uint64_t)v4 * 400 + (uint64_t)v1;
            v41 = v1;
            do {
                v42 = v41 + 16;
                v43 = 0;
                do {
                    v44 = v41 + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b16;
                    v45 = v42 + v43 * 24;
                    v46 = *(uint32_u *)v45;
                    local_e8 = (uint64_t)v45;
                    v47 = a1->f0x0_32;
                    v48 = (uint8_t)v46 & 0x7f;
                    v49 = v45 + 8;
                    v50 = v45 + 12;
                    v51 = (v47 - 1) & (v46 >> 7);
                    v52 = v47;
                    do {
                        v53 = v51;
                        v54 = a1->f0x8_64 + v53 * 400;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                        if (v56 == 0) goto continue_b47;
                        v57 = ctz32(v56);
                        v58 = (void *)(v54 + v57 * 24);
                        v59 = v58 + 16;
                        *(uint8_t *)(v54 + v57) = v48;
                        *(uint32_u *)v59 = *(uint32_u *)v45;
                        v60 = v58 + 24;
                        *(uint128_u *)v60 = 0;
                        v61 = v50->f0x0_32;
                        v62 = v49->f0x0_32;
                        if ((((v62 & 0xfffffff) == 0) & (v61 != 0)) != 1) {
                            *(uint32_u *)v60 = v62;
                            *(uint32_u *)(v58 + 28) = v61;
                            v50->f0x0_32 = 0;
                            v63 = v45 + 16;
                            *(uint64_u *)(v58 + 32) = *(uint64_u *)v63;
                            *(uint64_u *)v63 = 0;
                            v64 = v49;
                        } else {
                            local_d8 = (uint64_t)v59;
                            if (v61 < 14) {
                                v65 = 1;
                            } else {
                                v66 = mulhi_u64((uint64_t)v61 * 100 + 86, 0x2f149902f149903) - 1;
                                v67 = (v66 >> 1) | v66;
                                v68 = (v67 >> 2) | v67;
                                v69 = (v68 >> 4) | v68;
                                v70 = (v69 >> 8) | v69;
                                v71 = (v70 >> 16) | v70;
                                v65 = (((v71 >> 32) | v71) + 1) >> 4;
                            }
                            v72 = (uint64_t)v65 * 4496;
                            v73 = sub_144d9c140(16, v72);
                            v74 = v58 + 32;
                            *(uint64_u *)v74 = v73;
                            if (v73 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v60 = v65;
                            v75 = 0;
                            do {
                                *(uint64_u *)(v73 + v75) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v73 + v75) + 8) = 0x8080808080808080;
                                v75 = v75 + 4496;
                            } while (v72 != v75);
                            v76 = v49->f0x0_32;
                            if (v76 != 0) {
                                v77 = *(ptr_u *)(v45 + 16);
                                v78 = (uint64_t)v76 * 4496 + (uint64_t)v77;
                                do {
                                    v79 = v77 + 16;
                                    v80 = 0;
                                    do {
                                        v81 = v77 + v80;
                                        if (sub_overflow_s8(0, *(uint8_t *)v81)) goto continue_b39;
                                        v82 = *(ptr_u *)v74;
                                        v83 = v79 + v80 * 280;
                                        v84 = *(uint32_u *)v83;
                                        v85 = *(uint32_u *)v60 - 1;
                                        v86 = (v84 >> 7) & v85;
                                        for (;;) {
                                            v87 = v82 + v86 * 4496;
                                            v88 = *(uint128_t *)v87;
                                            v89 = movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0));
                                            if (v89 != 0) break;
                                            v86 = ((uint32_t)v86 + 1) & v85;
                                        }
                                        v90 = ctz32(v89);
                                        *(uint8_t *)(v87 + v90) = (uint8_t)v84 & 0x7f;
                                        v91 = v87 + v90 * 280;
                                        v92 = v91 + 40;
                                        *(uint32_u *)(v91 + 16) = *(uint32_u *)v83;
                                        v93 = v91 + 32;
                                        *(ptr_u *)v93 = v92;
                                        v94 = v91 + 24;
                                        *(uint64_u *)v94 = 32;
                                        v95 = *(uint32_u *)(v83 + 12);
                                        if (v95 != 0) {
                                            v96 = *(ptr_u *)(v83 + 16);
                                            v97 = (int64_t)v95 << 3;
                                            if (v95 >= 33) {
                                                v98 = (void *)sub_144d9c140(8, v97);
                                                if (v98 == NULL) {
                                                    v98 = v92;
                                                }
                                                *(ptr_u *)v93 = v98;
                                                *(uint32_u *)v94 = v95;
                                                v92 = v98;
                                            }
                                            memcpy(v92, v96, v97);
                                            *(uint32_u *)(v91 + 28) = v95;
                                        }
                                        *(uint8_t *)v81 = 128;
                                        sub_142bb4960(v83 + 8);
                                    continue_b39:
                                        v80 = v80 + 1;
                                    } while (v80 != 16);
                                    v77 = v77 + 4496;
                                } while ((uint64_t)v77 != v78);
                            }
                            *(uint32_u *)(v58 + 28) = v50->f0x0_32;
                            v64 = v50;
                        }
                        v64->f0x0_32 = 0;
                        *(uint8_t *)v44 = 128;
                        sub_142bb4c90(v49);
                        v99 = v45 + 16;
                        v100 = *(uint64_u *)v99;
                        if (v100 != 0) {
                            sub_144d9c130(v100);
                        }
                        *(uint64_u *)v99 = 0;
                        v51 = v53;
                        v52 = a1->f0x0_32;
                    continue_b47:
                        v51 = (v51 + 1) & (uint32_t)(v52 - 1);
                    } while ((uint16_t)v56 == 0);
                continue_b16:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v41 = v41 + 400;
            } while ((uint64_t)v41 != v40);
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
    }
    return;
}

void sub_141c7d870(void *a1, uint32_t a2, struct s_141c7d870_2 *a3)
{
    void *v1, *v5, *v10, *v14, *v20, *v21, *v22, *v30;
    int32_t v2, v3, v18;
    uint64_t v4, v7, v9, v23, v25, v26, v27, v29, v31, v32;
    struct s_141c7d870_2 *v6;
    uint32_t v8, v11, v12, v17, v28;
    uint8_t v13, v15, v16, v24;
    int64_t v19;
    uint8_t local_f8[32];
    uint8_t local_d8[16];
    uint8_t local_c8[32];
    uint8_t local_a8[16];
    uint8_t local_98[86];

    *(ptr_u *)&local_a8[8] = local_98;
    *(uint128_t *)&local_98[64] = 0;
    *(uint64_u *)local_a8 = 32;
    *(uint64_u *)&local_98[78] = 0;
    if (a2 != 0) {
        v1 = (void *)a3 + ((uint64_t)a2 << 1);
        do {
            v2 = *(uint32_u *)&local_a8[4];
            if ((uint32_t)v2 == *(uint32_u *)local_a8) {
                v3 = v2 / 2;
                sub_142bb4eb0(local_a8, (uint32_t)(((uint32_t)(v2 + 1) < 3 ? 1 : v3) + v2));
                v4 = *(uint32_u *)&local_a8[4];
            } else {
                v4 = (uint32_t)v2;
            }
            v5 = *(ptr_u *)&local_a8[8];
            *(uint32_u *)&local_a8[4] = v4 + 1;
            *(uint16_u *)(v5 + ((int64_t)(int32_t)v4 << 1)) = a3->f0x0_16;
            v6 = (void *)a3 + 2;
            *(uint8_t *)(local_f8 + a3->f0x1_8 + 160) = 1;
            a3 = v6;
        } while (a3 != v1);
    }
    *(ptr_u *)&local_d8[8] = local_c8;
    *(uint64_u *)local_d8 = 32;
    v7 = 0;
    do {
        if (*(uint8_t *)(local_f8 + v7 + 160) != 0) goto continue_b6;
        v8 = *(uint32_u *)&local_d8[4];
        if (v8 == *(uint32_u *)local_d8) {
            sub_142bb4f20(local_d8, (v8 > 1 ? v8 >> 1 : 1) + v8);
            v9 = *(uint32_u *)&local_d8[4];
        } else {
            v9 = v8;
        }
        v10 = *(ptr_u *)&local_d8[8];
        *(uint32_u *)&local_d8[4] = v9 + 1;
        *(uint8_t *)(v10 + (uint32_t)v9) = v7;
    continue_b6:
        v7 = v7 + 1;
    } while (v7 != 22);
    v11 = *(uint32_u *)&local_d8[4];
    v12 = v11;
    v13 = 0;
    while (v12 != 0) {
        v14 = *(ptr_u *)&local_d8[8];
        v15 = *(uint8_t *)v14;
        memmove(v14, v14 + 1, (uint64_t)v12 - 1);
        v16 = v13 + 1;
        v13 = v16;
        v17 = *(uint32_u *)&local_d8[4] - 1;
        *(uint32_u *)&local_d8[4] = v17;
        *(uint8_t *)(a1 + v15) = v16;
        v18 = *(uint32_u *)&local_a8[4];
        if (v18 > 0) {
            v19 = v18;
            for (;;) {
                v20 = *(ptr_u *)&local_a8[8];
                v21 = v20 + (v19 << 1);
                v22 = v21 - 2;
                if (*(uint8_t *)v22 != v15) goto continue_b22;
                v23 = *(int32_u *)&local_a8[4];
                v24 = *(uint8_t *)(v21 - 1);
                v25 = (uint64_t)v20 + (v23 << 1) - 2;
                if (v25 != (uint64_t)v22) {
                    *(uint16_u *)v22 = *(uint16_u *)v25;
                    v23 = *(uint32_u *)&local_a8[4];
                    v20 = *(ptr_u *)&local_a8[8];
                }
                *(uint32_u *)&local_a8[4] = (uint32_t)v23 - 1;
                if ((uint32_t)v23 != 1) {
                    v26 = ((int64_t)(int32_t)v23 << 1) - 2;
                    v27 = 0;
                    do {
                        if (*(uint8_t *)(v20 + v27 + 1) == v24) goto continue_b22;
                        v27 = v27 + 2;
                    } while (v26 != v27);
                }
                v28 = *(uint32_u *)&local_d8[4];
                if (v28 == *(uint32_u *)local_d8) {
                    sub_142bb4f20(local_d8, (v28 > 1 ? v28 >> 1 : 1) + v28);
                    v29 = *(uint32_u *)&local_d8[4];
                } else {
                    v29 = v28;
                }
                v30 = *(ptr_u *)&local_d8[8];
                *(uint32_u *)&local_d8[4] = v29 + 1;
                *(uint8_t *)(v30 + (uint32_t)v29) = v24;
            continue_b22:
                if (v19 > 1) {
                    v19 = v19 - 1;
                } else {
                    break;
                }
            }
            v12 = *(uint32_u *)&local_d8[4];
        } else {
            v12 = v17;
        }
    }
    *(uint32_u *)&local_d8[4] = 0;
    v31 = *(uint64_u *)&local_d8[8];
    if ((uint64_t)local_c8 != v31 && v31 != 0) {
        sub_144d9c130(v31);
    }
    *(uint32_u *)&local_a8[4] = 0;
    v32 = *(uint64_u *)&local_a8[8];
    if ((uint64_t)local_98 != v32 && v32 != 0) {
        sub_144d9c130(v32);
    }
    return;
}

void sub_141c7db10(struct s_141c7db10_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27,
        *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51;
    uint64_t v3, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 400;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            sub_142bb4c90(v5 + 24);
            v6 = v5 + 32;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint64_u *)v6 = 0;
        }
        v8 = v5 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            sub_142bb4c90(v5 + 48);
            v9 = v5 + 56;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint64_u *)v9 = 0;
        }
        v11 = v5 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            sub_142bb4c90(v5 + 72);
            v12 = v5 + 80;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint64_u *)v12 = 0;
        }
        v14 = v5 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            sub_142bb4c90(v5 + 96);
            v15 = v5 + 104;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint64_u *)v15 = 0;
        }
        v17 = v5 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            sub_142bb4c90(v5 + 120);
            v18 = v5 + 128;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint64_u *)v18 = 0;
        }
        v20 = v5 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            sub_142bb4c90(v5 + 144);
            v21 = v5 + 152;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint64_u *)v21 = 0;
        }
        v23 = v5 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            sub_142bb4c90(v5 + 168);
            v24 = v5 + 176;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint64_u *)v24 = 0;
        }
        v26 = v5 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            sub_142bb4c90(v5 + 192);
            v27 = v5 + 200;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint64_u *)v27 = 0;
        }
        v29 = v5 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            sub_142bb4c90(v5 + 216);
            v30 = v5 + 224;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(uint64_u *)v30 = 0;
        }
        v32 = v5 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            sub_142bb4c90(v5 + 240);
            v33 = v5 + 248;
            v34 = *(uint64_u *)v33;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            *(uint64_u *)v33 = 0;
        }
        v35 = v5 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            sub_142bb4c90(v5 + 264);
            v36 = v5 + 272;
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            *(uint64_u *)v36 = 0;
        }
        v38 = v5 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
            sub_142bb4c90(v5 + 288);
            v39 = v5 + 296;
            v40 = *(uint64_u *)v39;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            *(uint64_u *)v39 = 0;
        }
        v41 = v5 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
            sub_142bb4c90(v5 + 312);
            v42 = v5 + 320;
            v43 = *(uint64_u *)v42;
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
            *(uint64_u *)v42 = 0;
        }
        v44 = v5 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
            sub_142bb4c90(v5 + 336);
            v45 = v5 + 344;
            v46 = *(uint64_u *)v45;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            *(uint64_u *)v45 = 0;
        }
        v47 = v5 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
            sub_142bb4c90(v5 + 360);
            v48 = v5 + 368;
            v49 = *(uint64_u *)v48;
            if (v49 != 0) {
                sub_144d9c130(v49);
            }
            *(uint64_u *)v48 = 0;
        }
        v50 = v5 + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b66;
        *(uint8_t *)v50 = 128;
        sub_142bb4c90(v5 + 384);
        v51 = v5 + 392;
        v52 = *(uint64_u *)v51;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
        *(uint64_u *)v51 = 0;
    continue_b66:
        v4 = v4 + 400;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}

void sub_141c7dec0(struct s_141c7dec0_0 *a1, struct s_141c7dec0_1 *a2)
{
    uint32_t v1, v2, v9, v10, v12, v32, v34, v36, v40;
    uint64_t v3, v4, v5, v6, v7, v8, v11, v15, v20, v23, v24, v26, v28, v29, v35, v37, v42;
    void *v13, *v39, *v41, *v43;
    uint128_t v14, v18;
    v256_t v16, v17, v19, v21, v22, v25, v27, v30, v31;
    struct s_141c7dec0_32 *v33;
    struct s_141c7dec0_33 *v38;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
        a1->f0x4_32 = v2;
        return;
    }
    v3 = mulhi_u64((uint64_t)v1 * 100 + 74, 0x369d0369d0369d1) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((uint32_t)(v8 >> 32) | (uint32_t)v8) + 1;
    if (v9 <= a1->f0x0_32) {
        v10 = v1;
    } else {
        v11 = a1->f0x8_64;
        v12 = v9 > 32 ? v9 : 32;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v13 = (void *)sub_144d9c140(8, ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4));
        a1->f0x8_64 = (uint64_t)v13;
        if (v13 == NULL) {
            __trap("bp");
        }
        v14 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        a1->f0x0_32 = v12;
        v15 = ((uint64_t)v12 + 7) & 0xfffffffffffffff8;
        v16 = zext256_64((uint64_t)v12 - 1);
        v17 = v_shuffle64x4(v16, v16, 0, 0, 0, 0);
        v18 = trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000);
        v19 = xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v20 = 0;
        do {
            v21 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
            v22 = or256(v21, v256(0x3, 0x2, 0x1, 0x0));
            v23 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000), v18));
            v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v14);
            if (((uint8_t)v24 & 1) != 0) {
                *(uint32_u *)v13 = 0;
            }
            if (((uint8_t)(v24 >> 16) & 1) != 0) {
                *(uint32_u *)(v13 + 24) = 0;
            }
            v25 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
            v26 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), 128) ^ v14);
            if (((uint8_t)v26 & 1) != 0) {
                *(uint32_u *)(v13 + 48) = 0;
            }
            if (((uint8_t)(v26 >> 16) & 1) != 0) {
                *(uint32_u *)(v13 + 72) = 0;
            }
            v27 = or256(v21, v256(0x7, 0x6, 0x5, 0x4));
            v28 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v18));
            v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v14);
            if (((uint8_t)(v29 >> 32) & 1) != 0) {
                *(uint32_u *)(v13 + 96) = 0;
            }
            if (((uint8_t)(v29 >> 48) & 1) != 0) {
                *(uint32_u *)(v13 + 120) = 0;
            }
            v30 = v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
            v31 = concat256_128(v_truncsats32to16x8(v30), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128) ^ v14) >> 32) & 1) != 0) {
                *(uint32_u *)(v13 + 144) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v30, v30, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v14) >> 48) & 1) != 0) {
                *(uint32_u *)(v13 + 168) = 0;
            }
            v20 = v20 + 8;
            v13 = v13 + 192;
        } while (v15 != v20);
        v32 = a2->f0x4_32;
        if (v32 == 0) {
            v2 = 0;
            a1->f0x4_32 = v2;
            return;
        }
        v10 = v32;
    }
    v33 = (struct s_141c7dec0_32 *)a2->f0x8_64;
    do {
        v34 = v33->f0x0_32;
        if (v34 == 0) goto continue_b35;
        v35 = a1->f0x8_64;
        v36 = a1->f0x0_32 - 1;
        v37 = v36 & v34;
        v38 = (struct s_141c7dec0_33 *)(v35 + v37 * 24);
        if (v38->f0x0_32 != 0) {
            v39 = (void *)(v35 + 24);
            do {
                v37 = ((uint32_t)(((uint64_t)v39 + v37 * 24 - v35) >> 3) * 0xaaaaaaab) & v36;
                v38 = (struct s_141c7dec0_33 *)(v35 + v37 * 24);
            } while (v38->f0x0_32 != 0);
        }
        v38->f0x0_32 = v34;
        *(uint128_u *)&v38->f0x8_32 = 0;
        v40 = v33->f0xc_32;
        if (v40 != 0) {
            v41 = (void *)v33->f0x10_64;
            v42 = (uint64_t)v40 << 2;
            v43 = (void *)sub_144d9c140(4, v42);
            v38->f0x10_64 = (uint64_t)v43;
            if (v43 == NULL) {
                __trap("bp");
            }
            v38->f0x8_32 = v40;
            memcpy(v43, v41, v42);
            v38->f0xc_32 = v40;
        }
        v10 = v10 - 1;
    continue_b35:
        v33 = (void *)v33 + 24;
    } while (v10 != 0);
    v2 = a2->f0x4_32;
    a1->f0x4_32 = v2;
    return;
}
