#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc6160.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/scene/scene_141e3f4b0.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

void sub_142bc6160(void)
{
    uint128_t xmm9;
    uint64_t v1, v10, v11, v12, v14, v15, v27, v28;
    struct s_142bc6160_32 *v2;
    struct s_142bc6160_33 *v3;
    void *v4, *v6, *v16, *v24, *v26;
    uint16_t v5, v25;
    v256_t v7, v8, v9, v13, v17, v18, v19, v20, v21, v23;
    uint128_t v22;
    uint64_t local_d8;
    uint8_t local_d0[56];

    sub_142bc6410();
    if (*(uint16_u *)&g_147bdf438 == 0) {
        sub_142bc6550(); return;
    }
    *(v256_u *)&local_d0[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v1 = 0;
    do {
        v2 = *(ptr_u *)(*(uint64_u *)&g_147bdf430 + (v1 << 3));
        v3 = (struct s_142bc6160_33 *)sub_144f97130(16);
        v3->f0x0_64 = 0;
        v3->f0x8_32 = 0;
        v4 = (void *)v2 + 8;
        if (v3 == v4) goto continue_b9;
        v5 = v2->f0x10_16;
        if (v5 == 0) goto continue_b9;
        v3->f0x8_16 = v5;
        local_d8 = (uint64_t)v4;
        v3->f0xa_16 = v5;
        v6 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v7 = *(v256_u *)&local_d0[24];
        v8 = concat256_128(__clobbered_ymm9h, xmm9);
        v9 = v_eq32x8(v8, v8);
        v10 = (uint64_t)v5 + 0x3fffffffffffffff;
        v11 = v10 & 0x3fffffffffffffff;
        v12 = v11 - ((uint32_t)v10 & 7) + 8;
        v13 = or256(v7, v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0));
        v14 = 0;
        v15 = 0;
        do {
            v16 = v6 + v14;
            v14 = v14 + 32;
            v17 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
            v18 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 24), (uint128_t)((uint64_t)v16 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 16), (uint128_t)((uint64_t)v16 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 8), (uint128_t)((uint64_t)v16 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)((uint64_t)v16 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v19 = xor256(v9, v_shuffle64x4(v18, v18, 0, 2, 1, 3));
            v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v7, or256(v17, v256(0x7, 0x6, 0x5, 0x4))), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(v7, or256(v17, v256(0x3, 0x2, 0x1, 0x0))), v13)));
            v21 = xor256(v9, v_shuffle64x4(v20, v20, 0, 2, 1, 3));
            v22 = (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19)));
            v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v6,   v15,   trunc128_256(v23),   0,   extract128_256(v23, 128),   0);
            v15 = v15 + 8;
        } while (v12 != v15);
        v3->f0x0_64 = (uint64_t)v6;
        v24 = (void *)local_d8;
        v25 = v3->f0x8_16;
        if (v25 == 0) {
            xmm9 = trunc128_256(v9);
            goto continue_b9;
        }
        v26 = *(ptr_u *)v24;
        v27 = (uint32_t)v25 << 2;
        v28 = 0;
        do {
            *(uint32_u *)(v6 + v28) = *(uint32_u *)(v26 + v28);
            v28 = v28 + 4;
        } while (v27 != v28);
        xmm9 = trunc128_256(v9);
    continue_b9:
        sub_142bc6a00(local_d0, v2);
        v1 = v1 + 1;
        *(ptr_u *)(*(uint64_u *)local_d0 + ((uint64_t)*(uint32_u *)&local_d0[12] << 4) + 8) = v3;
    } while (v1 < *(uint16_u *)&g_147bdf438);
    sub_142bc6550(); return;
}

void sub_142bc6410(void)
{
    uint32_t v1, v9, v12, v14, v15;
    void *v2, *v4, *v11, *v13;
    uint64_t v3, v5, v6, v8;
    struct s_142bc6410_32 *v7;
    bool v10;

    v1 = *(uint32_u *)&g_147bdf410;
    v2 = *(ptr_u *)&g_147bdf418;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (__builtin_expect(!!(v1 == v3), 0)) {
                v5 = 1;
                goto L_b22;
            }
            v4 = v4 + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        v5 = v1;
    } else {
        v6 = (uint32_t)v3;
        do {
            v7 = *(ptr_u *)(v2 + (v6 << 4) + 8);
            if (v7 != NULL) {
                if (v7->f0xa_16 != 0) {
                    v8 = v7->f0x0_64;
                    if (v8 != 0) {
                        sub_144d9c130(v8);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
            }
            if ((uint32_t)v3 == v1) {
                v6 = v1;
                v9 = v1;
                goto continue_b20;
            }
            v9 = (uint32_t)v3 + 1;
            for (;;) {
                v10 = v9 == v1;
                if (v9 >= v1) {
                    if (v10) break;
                } else {
                    v6 = v9;
                    if (*(uint32_u *)(v2 + (v6 << 4)) != 0) goto continue_b20;
                }
                v9 = v9 + 1;
            }
            v6 = v1;
            v9 = v1;
        continue_b20:
            v5 = *(uint32_u *)&g_147bdf410;
            v11 = *(ptr_u *)&g_147bdf418;
            v3 = v9;
        } while ((v6 << 4) + (uint64_t)v2 != (v5 << 4) + (uint64_t)v11);
        v2 = v11;
    }
L_b22:
    v12 = *(uint32_u *)&g_147bdf414;
    v13 = v2;
    v14 = v12;
    while (v14 != 0) {
        if (*(uint32_u *)v13 != 0) {
            v15 = v14 - 1;
            *(uint32_u *)v13 = 0;
            *(uint32_u *)&g_147bdf414 = v15;
            v14 = v15;
        }
        v13 = v13 + 16;
    }
    if ((uint32_t)v5 != 0) {
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        *(uint64_u *)&g_147bdf418 = 0;
        *(uint32_u *)&g_147bdf410 = 0;
    }
    return;
}

void sub_142bc6550(void)
{
    uint128_t xmm7;
    uint32_t v1, v8, v10, v11, v14, v17, v18, v19, v20, v21, v23, v24, v25, v47, v49;
    void *v2, *v4, *v12, *v16, *v45, *v46, *v51, *v52;
    int64_t v3, v9, v15, v22, v26, v27, v32, v35, v36, v39, v41, v42, v48, v50;
    uint128_t v5, v30, v37;
    struct s_142bc6550_32 *v6;
    struct s_142bc6550_33 *v7;
    bool v13, v53;
    v256_t v28, v29, v31, v33, v34, v38, v40, v43, v44;

    sub_142bc6df0();
    v1 = *(uint32_u *)&g_147bdf410;
    v2 = *(ptr_u *)&g_147bdf418;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = v4 + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    v5 = v_eq32x4(xmm7, xmm7);
    v6 = v2 + ((uint64_t)(uint32_t)v3 << 4);
    for (;;) {
        v7 = (struct s_142bc6550_33 *)v6->f0x8_64;
        if (v7 != NULL) {
            if (v7->f0x8_16 != 0) {
                v8 = v6->f0x0_32;
                v9 = 0;
                do {
                    v10 = *(uint32_u *)(v7->f0x0_64 + (v9 << 2));
                    for (;;) {
                        v11 = *(uint32_u *)&g_147bdf420;
                        v12 = *(ptr_u *)&g_147bdf428;
                        v13 = v11 == 0;
                        if (!v13) {
                            v14 = v11 - 1;
                            v15 = v14 & v10;
                            v16 = v12 + (v15 << 3);
                            v17 = *(uint32_u *)v16;
                            if (v17 != v10) {
                                v18 = v17;
                                while (v18 != 0) {
                                    v15 = (uint32_t)(((uint64_t)v16 - (uint64_t)v12 + 8) >> 3) & v14;
                                    v16 = v12 + (v15 << 3);
                                    v19 = *(uint32_u *)v16;
                                    if (v19 == v10) goto L_b47;
                                    v18 = v19;
                                }
                                if (*(uint32_u *)&g_147bdf424 == v11 * 75 / 100) goto L_b18;
                                *(uint32_u *)v16 = v10;
                                *(uint32_u *)&g_147bdf424 = *(uint32_u *)&g_147bdf424 + 1;
                                v12 = *(ptr_u *)&g_147bdf428;
                                v20 = (uint32_t)(((uint64_t)v16 - (uint64_t)v12) >> 3);
                                v21 = *(uint32_u *)&g_147bdf420;
                                if (__builtin_expect(!!(v21 == v20), 0)) {
                                    v22 = v20;
                                } else {
                                    v22 = v20;
                                    for (;;) {
                                        if (*(uint32_u *)(v12 + ((uint64_t)(uint32_t)v22 << 3)) != 0) break;
                                        v23 = (uint32_t)v22 + 1;
                                        if (v21 == v23) {
                                            v22 = v21;
                                            break;
                                        }
                                        v22 = v23;
                                    }
                                }
                                *(uint32_u *)(v12 + ((uint64_t)(uint32_t)v22 << 3) + 4) = 0;
                                break;
                            }
                            for (;;) {
                            L_b47:
                                if (v11 == (uint32_t)v15) {
                                    v22 = v11;
                                    goto break_b50;
                                }
                                v22 = (uint32_t)v15;
                                if (*(uint32_u *)(v12 + (v22 << 3)) != 0) goto break_b50;
                                v15 = (uint32_t)v15 + 1;
                            }
                        }
                    L_b18:
                        v24 = v11 << 1;
                        v25 = v24 < 33 ? 32 : v24;
                        v26 = sub_144d9c140(4, (uint64_t)v25 << 3);
                        *(uint64_u *)&g_147bdf428 = v26;
                        *(uint32_u *)&g_147bdf420 = v25;
                        v27 = ((uint64_t)v25 + 7) & 0xfffffffffffffff8;
                        v28 = zext256_64((uint64_t)v25 - 1);
                        v29 = v_shuffle64x4(v28, v28, 0, 0, 0, 0);
                        v30 = trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000);
                        v31 = xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v32 = 0;
                        do {
                            v33 = v_shuffle64x4(zext256_64(v32), zext256_64(v32), 0, 0, 0, 0);
                            v34 = or256(v33, v256(0x3, 0x2, 0x1, 0x0));
                            v35 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v34) ^ u128(0x8000000000000000, 0x8000000000000000), v30));
                            v36 = v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v5);
                            if (((uint8_t)v36 & 1) != 0) {
                                *(uint32_u *)(v26 + (v32 << 3)) = 0;
                            }
                            if (__builtin_expect(!!(((uint8_t)(v36 >> 16) & 1) != 0), 0)) {
                                *(uint32_u *)(v26 + (v32 << 3) + 8) = 0;
                            }
                            v37 = v_truncsats32to16x8(zext256_128(v30));
                            v38 = concat256_128(v37, v_truncsats32to16x8(v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)));
                            v39 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128) ^ v5);
                            if (((uint8_t)v39 & 1) != 0) {
                                *(uint32_u *)(v26 + (v32 << 3) + 16) = 0;
                            }
                            if (((uint8_t)(v39 >> 16) & 1) != 0) {
                                *(uint32_u *)(v26 + (v32 << 3) + 24) = 0;
                            }
                            v40 = or256(v33, v256(0x7, 0x6, 0x5, 0x4));
                            v41 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v40) ^ u128(0x8000000000000000, 0x8000000000000000), v30));
                            v42 = v_truncsats32to16x4((((uint128_t)v41 << 64) | v41) ^ v5);
                            if (((uint8_t)(v42 >> 32) & 1) != 0) {
                                *(uint32_u *)(v26 + (v32 << 3) + 32) = 0;
                            }
                            if (((uint8_t)(v42 >> 48) & 1) != 0) {
                                *(uint32_u *)(v26 + (v32 << 3) + 40) = 0;
                            }
                            v43 = v_sgt64x4(xor256(v40, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31);
                            v44 = concat256_128(v_truncsats32to16x8(v43), v37);
                            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
                                *(uint32_u *)(v26 + (v32 << 3) + 48) = 0;
                            }
                            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v43, v43, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
                                *(uint32_u *)(v26 + (v32 << 3) + 56) = 0;
                            }
                            v32 = v32 + 8;
                        } while (v27 != v32);
                        if (!v13) {
                            v45 = v12 + ((uint64_t)v11 << 3);
                            v46 = v12;
                            do {
                                v47 = *(uint32_u *)v46;
                                if (v47 == 0) goto continue_b43;
                                v48 = *(uint64_u *)&g_147bdf428;
                                v49 = *(uint32_u *)&g_147bdf420 - 1;
                                v50 = v49 & v47;
                                v51 = (void *)(v48 + 8);
                                while (*(uint32_u *)(v48 + (v50 << 3)) != 0) {
                                    v50 = (uint32_t)(((uint64_t)v51 + (v50 << 3) - v48) >> 3) & v49;
                                }
                                v52 = (void *)(v48 + (v50 << 3));
                                *(uint32_u *)v52 = v47;
                                *(uint32_u *)(v52 + 4) = *(uint32_u *)(v46 + 4);
                                *(uint32_u *)v46 = 0;
                            continue_b43:
                                v46 = v46 + 8;
                            } while (v46 != v45);
                        }
                        if (v12 != NULL) {
                            sub_144d9c130(v12);
                        }
                    }
                break_b50:
                    v9 = v9 + 1;
                    *(uint32_u *)(v12 + ((uint64_t)(uint32_t)v22 << 3) + 4) = v8;
                } while (v9 < v7->f0x8_16);
            }
        }
        if ((uint32_t)v3 == v1) {
            v3 = v1;
            goto continue_b65;
        }
        v3 = (uint32_t)v3 + 1;
        for (;;) {
            v53 = (uint32_t)v3 == v1;
            if ((uint32_t)v3 >= v1) {
                if (v53) break;
            } else if (*(uint32_u *)(v2 + ((uint64_t)(uint32_t)v3 << 4)) != 0) goto continue_b65;
            v3 = (uint32_t)v3 + 1;
        }
        v3 = v1;
    continue_b65:
        v6 = v2 + ((uint64_t)(uint32_t)v3 << 4);
        if ((uint64_t)v6 == ((uint64_t)*(uint32_u *)&g_147bdf410 << 4) + *(uint64_u *)&g_147bdf418) {
            return;
        }
    }
}

void sub_142bc6a00(struct s_142bc6a00_0 *a1, void *a2)
{
    uint128_t xmm7;
    uint128_t v1, v23, v31;
    uint32_t v2, v5, v6, v9, v10, v11, v13, v14, v15, v16, v17, v18, v41, v43;
    struct s_142bc6a00_32 *v3, *v40;
    bool v4;
    uint64_t v7, v19, v20, v25, v29, v30, v33, v35, v36, v39, v42, v44;
    void *v8, *v26, *v46;
    uint8_t v12;
    v256_t v21, v22, v24, v27, v28, v32, v34, v37, v38;
    struct s_142bc6a00_33 *v45;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = *(uint32_u *)&g_147bdf410;
        v3 = *(ptr_u *)&g_147bdf418;
        v4 = v2 == 0;
        if (!v4) {
            v5 = *(uint32_u *)a2;
            v6 = v2 - 1;
            v7 = v5 & v6;
            v8 = (void *)v3 + (v7 << 4);
            v9 = *(uint32_u *)v8;
            if (v9 != v5) {
                v10 = v9;
                while (v10 != 0) {
                    v7 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3 + 16) >> 4) & v6;
                    v8 = (void *)v3 + (v7 << 4);
                    v11 = *(uint32_u *)v8;
                    if (v11 == v5) goto L_b40;
                    v10 = v11;
                }
                if (*(uint32_u *)&g_147bdf414 == v2 * 75 / 100) goto L_b8;
                *(uint32_u *)v8 = v5;
                *(uint32_u *)&g_147bdf414 = *(uint32_u *)&g_147bdf414 + 1;
                v12 = 1;
                v3 = *(ptr_u *)&g_147bdf418;
                v13 = *(uint32_u *)&g_147bdf410;
                v14 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3) >> 4);
                if (v13 == v14) {
                    v15 = v14;
                    v7 = v14;
                    break;
                }
                v7 = v14;
                for (;;) {
                    if (*(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                        v15 = v13;
                        goto break_b44;
                    }
                    v16 = (uint32_t)v7 + 1;
                    if (v13 == v16) {
                        v15 = v13;
                        v7 = v15;
                        goto break_b44;
                    }
                    v7 = v16;
                }
            }
            for (;;) {
            L_b40:
                if (v2 == (uint32_t)v7) break;
                if (*(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                    v15 = v2;
                    v12 = 0;
                    goto break_b44;
                }
                v7 = (uint32_t)v7 + 1;
            }
            v15 = v2;
            v12 = 0;
            v7 = v15;
            break;
        }
    L_b8:
        v17 = v2 << 1;
        v18 = v17 < 33 ? 32 : v17;
        v19 = sub_144d9c140(8, (uint64_t)v18 << 4);
        *(uint64_u *)&g_147bdf418 = v19;
        *(uint32_u *)&g_147bdf410 = v18;
        v20 = ((uint64_t)v18 + 7) & 0xfffffffffffffff8;
        v21 = zext256_64((uint64_t)v18 - 1);
        v22 = v_shuffle64x4(v21, v21, 0, 0, 0, 0);
        v23 = trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000);
        v24 = xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v25 = 0;
        v26 = (void *)(v19 + 112);
        do {
            v27 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
            v28 = or256(v27, v256(0x3, 0x2, 0x1, 0x0));
            v29 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v30 = v_truncsats32to16x4((((uint128_t)v29 << 64) | v29) ^ v1);
            if (((uint8_t)v30 & 1) != 0) {
                *(uint32_u *)(v26 - 112) = 0;
            }
            if (((uint8_t)(v30 >> 16) & 1) != 0) {
                *(uint32_u *)(v26 - 96) = 0;
            }
            v31 = v_truncsats32to16x8(zext256_128(v23));
            v32 = concat256_128(v31, v_truncsats32to16x8(v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
            v33 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v33 & 1) != 0) {
                *(uint32_u *)(v26 - 80) = 0;
            }
            if (((uint8_t)(v33 >> 16) & 1) != 0) {
                *(uint32_u *)(v26 - 64) = 0;
            }
            v34 = or256(v27, v256(0x7, 0x6, 0x5, 0x4));
            v35 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v34) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v36 = v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v1);
            if (((uint8_t)(v36 >> 32) & 1) != 0) {
                *(uint32_u *)(v26 - 48) = 0;
            }
            if (((uint8_t)(v36 >> 48) & 1) != 0) {
                *(uint32_u *)(v26 - 32) = 0;
            }
            v37 = v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v38 = concat256_128(v_truncsats32to16x8(v37), v31);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(v26 - 16) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v37, v37, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)v26 = 0;
            }
            v25 = v25 + 8;
            v26 = v26 + 128;
        } while (v20 != v25);
        if (!v4) {
            v39 = ((uint64_t)v2 << 4) + (uint64_t)v3;
            v40 = v3;
            do {
                v41 = v40->f0x0_32;
                if (v41 == 0) goto continue_b35;
                v42 = *(uint64_u *)&g_147bdf418;
                v43 = *(uint32_u *)&g_147bdf410 - 1;
                v44 = v43 & v41;
                v45 = (struct s_142bc6a00_33 *)(v42 + (v44 << 4));
                if (v45->f0x0_32 != 0) {
                    v46 = (void *)(v42 + 16);
                    do {
                        v44 = (uint32_t)(((v44 << 4) + (uint64_t)v46 - v42) >> 4) & v43;
                        v45 = (struct s_142bc6a00_33 *)(v42 + (v44 << 4));
                    } while (v45->f0x0_32 != 0);
                }
                v45->f0x0_32 = v41;
                v45->f0x8_64 = v40->f0x8_64;
                v40->f0x0_32 = 0;
            continue_b35:
                v40 = (void *)v40 + 16;
            } while ((uint64_t)v40 != v39);
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
break_b44:
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0x8_32 = v15;
    a1->f0xc_32 = v7;
    a1->f0x10_8 = v12;
    return;
}

void sub_142bc6df0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_147bdf428;
    v2 = *(uint32_u *)&g_147bdf424;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_147bdf424 = v5;
            v4 = v5;
        }
        v3 = v3 + 8;
    }
    if (*(uint32_u *)&g_147bdf420 != 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
        *(uint64_u *)&g_147bdf428 = 0;
        *(uint32_u *)&g_147bdf420 = 0;
    }
    return;
}

void sub_142bc6e50(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 1), 0)) {
        sub_142bc6410();
        sub_142bc6df0();
        sub_145ec4110(); return;
    }
    return;
}

void sub_142bc6e80(void *a1, struct s_142bc6e90_1 *a2)
{
    sub_142bc6e90(a1, a2); return;
}

void sub_142bc6e90(void *a1, struct s_142bc6e90_1 *a2)
{
    int32_t v1, v2, v4, v6, v10, v43, v45, v47, v50, v51, v53, v55, v57, v61;
    uint64_t v3, v5, v9, v16, v17, v18, v20, v21, v32, v33, v35, v36, v38, v39, v40, v41, v44, v52, v56,
        v60, v66, v67, v70, v73, v74;
    uint8_t v7, v48, v58;
    void *v8, *v13, *v22, *v31, *v37, *v49, *v59, *v64, *v65, *v72;
    struct s_142bc6e90_32 *v11;
    uint16_t v12, v30, v34, v42, v63, v69;
    v256_t v14, v15, v19, v23, v24, v25, v26, v27, v29;
    uint128_t v28;
    struct s_142bc6e90_33 *v46, *v54, *v62;
    int32_t v68, v71;
    uint8_t local_c0[17];
    uint8_t local_a4[12];

    v1 = *(uint32_u *)&g_147bdf410;
    if (v1 != 0) {
        v2 = *(uint32_u *)a1;
        if (v2 != 0) {
            v3 = *(uint64_u *)&g_147bdf418;
            v4 = v1 - 1;
            v5 = v2 & v4;
            v6 = *(uint32_u *)(v3 + (v5 << 4));
            if (((v6 == v2) | (v6 == 0)) != 0) {
                v7 = v6 != 0;
            } else {
                v8 = (void *)(v3 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v3) >> 4) & v4;
                    v9 = v5 << 4;
                    v10 = *(uint32_u *)(v3 + v9);
                    v7 = v10 != 0;
                } while (v10 != 0 && v10 != v2);
            }
            if (v7 != 0) {
                sub_142bc73e0(a1);
            }
        }
    }
    v11 = (struct s_142bc6e90_32 *)sub_144f97130(16);
    v11->f0x0_64 = 0;
    v11->f0x8_32 = 0;
    if ((void *)v11 != a2) {
        v12 = a2->f0x8_16;
        if (v12 != 0) {
            v11->f0x8_16 = v12;
            v11->f0xa_16 = v12;
            v13 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
            v14 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v15 = v_eq32x8(v14, v14);
            v16 = (uint64_t)v12 + 0x3fffffffffffffff;
            v17 = v16 & 0x3fffffffffffffff;
            v18 = v17 - ((uint32_t)v16 & 7) + 8;
            v19 = or256(v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v20 = 0;
            v21 = 0;
            do {
                v22 = v13 + v20;
                v20 = v20 + 32;
                v23 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
                v24 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 24), (uint128_t)((uint64_t)v22 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v22 + 16), (uint128_t)((uint64_t)v22 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 8), (uint128_t)((uint64_t)v22 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)((uint64_t)v22 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v15);
                v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
                v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v15);
                v28 = (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25)));
                v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v13,   v21,   0,   trunc128_256(v29),   0,   extract128_256(v29, 128));
                v21 = v21 + 8;
            } while (v18 != v21);
            v11->f0x0_64 = (uint64_t)v13;
            v30 = v11->f0x8_16;
            if (v30 != 0) {
                v31 = (void *)a2->f0x0_64;
                v32 = (uint32_t)v30 << 2;
                v33 = 0;
                do {
                    *(uint32_u *)(v13 + v33) = *(uint32_u *)(v31 + v33);
                    v33 = v33 + 4;
                } while (v32 != v33);
            }
        }
    }
    sub_142bc6a00(local_c0, a1);
    *(ptr_u *)(*(uint64_u *)local_c0 + ((uint64_t)*(uint32_u *)&local_c0[12] << 4) + 8) = v11;
    v34 = a2->f0x8_16;
    if (*(uint8_t *)&g_1469c2ad0 == 0) {
        if (v34 == 0) {
            return;
        }
        v35 = 0;
        v36 = 0;
        do {
            sub_14013dc10(&g_147bdf420, local_c0, a2->f0x0_64 + v35);
            v37 = *(ptr_u *)local_c0;
            v38 = *(uint32_u *)&local_c0[12];
            if (*(uint8_t *)&local_c0[16] == 1) {
                *(uint32_u *)(v37 + (v38 << 3) + 4) = 0;
            }
            v36 = v36 + 1;
            *(uint32_u *)(v37 + (v38 << 3) + 4) = *(uint32_u *)a1;
            v35 = v35 + 4;
        } while (v36 < a2->f0x8_16);
    } else {
        if (v34 == 0) {
            return;
        }
        v39 = *(uint32_u *)&g_147bdf420;
        *(ptr_u *)&local_a4[4] = v11;
        v40 = 0;
        v41 = __clobbered_r11;
        v42 = v34;
        do {
            v43 = *(uint32_u *)(a2->f0x0_64 + (v40 << 2));
            *(uint32_u *)local_a4 = v43;
            if (__builtin_expect(!!(((v43 == 0) | ((uint32_t)v39 == 0)) == 0), 1)) {
                v44 = *(uint64_u *)&g_147bdf428;
                v45 = v39 - 1;
                v46 = (struct s_142bc6e90_33 *)(uint64_t)(v45 & v43);
                v47 = *(uint32_u *)(v44 + ((uint64_t)v46 << 3));
                v48 = v47 != 0;
                v41 = (v41 & 0xffffffffffffff00) | v48;
                if (((v47 != v43) & v48) == 1) {
                    v49 = (void *)(v44 + 8);
                    do {
                        v46 = (struct s_142bc6e90_33 *)(uint64_t)((uint32_t)(((uint64_t)v49 + ((uint64_t)v46 << 3) - v44) >> 3) & v45);
                        v50 = *(uint32_u *)(v44 + ((uint64_t)v46 << 3));
                        v41 = (v41 & 0xffffffffffffff00) | (uint8_t)(v50 != 0);
                    } while (v50 != 0 && v50 != v43);
                }
                if ((uint8_t)v41 != 0) {
                    v51 = *(uint32_u *)&g_147bdf410;
                    if (v51 == 0) goto continue_b42;
                    v52 = v44 + ((uint64_t)v46 << 3) + 4;
                    v53 = *(uint32_u *)v52;
                    if (v53 == 0) {
                        v41 = v53;
                        goto continue_b42;
                    }
                    v54 = *(ptr_u *)&g_147bdf418;
                    v55 = v51 - 1;
                    v56 = v53 & v55;
                    v57 = *(uint32_u *)((void *)v54 + (v56 << 4));
                    if (((v57 == v53) | (v57 == 0)) != 0) {
                        v58 = v57 != 0;
                    } else {
                        v59 = (void *)v54 + 16;
                        do {
                            v56 = (uint32_t)(((v56 << 4) + (uint64_t)v59 - (uint64_t)v54) >> 4) & v55;
                            v60 = v56 << 4;
                            v61 = *(uint32_u *)((void *)v54 + v60);
                            v58 = v61 != 0;
                        } while (v61 != 0 && v61 != v53);
                    }
                    if (v58 == 0) {
                        v41 = v53;
                        goto continue_b42;
                    }
                    v62 = *(ptr_u *)((void *)v54 + (v56 << 4) + 8);
                    if (v62 == NULL || (uint64_t)v62 == *(uint64_u *)&local_a4[4]) {
                        v41 = v53;
                        goto continue_b42;
                    }
                    v63 = v62->f0x8_16;
                    if (v63 == 0) {
                        v41 = v53;
                        goto continue_b42;
                    }
                    v64 = (void *)v62->f0x0_64;
                    v65 = v64;
                    v41 = 0;
                    v66 = (uint64_t)v63 << 2;
                    while (*(uint32_u *)v65 != v43) {
                        v41 = v41 + 1;
                        if (v66 == 4) goto continue_b42;
                        v65 = v65 + 4;
                        v66 = v66 - 4;
                    }
                    v67 = (uint64_t)v65 - (uint64_t)v64;
                    if ((v67 >> 33) & 1) goto continue_b42;
                    v68 = (uint32_t)v63 - 1;
                    if (v68 <= (int32_t)(((uint32_t)v67 >> 2) & 0xffff)) {
                        v69 = v68;
                    } else {
                        do {
                            v70 = v62->f0x0_64 + (v41 << 2);
                            *(uint32_u *)v70 = *(uint32_u *)(v70 + 4);
                            v41 = v41 + 1;
                            v71 = (uint32_t)v62->f0x8_16 - 1;
                        } while (v71 > (int32_t)v41);
                        v69 = v71;
                    }
                    v62->f0x8_16 = v69;
                    *(uint32_u *)v52 = *(uint32_u *)a1;
                    v42 = a2->f0x8_16;
                    v39 = *(uint32_u *)&g_147bdf420;
                    goto continue_b42;
                }
            }
            sub_14013dc10(&g_147bdf420, local_c0, local_a4);
            v72 = *(ptr_u *)local_c0;
            v73 = *(uint32_u *)&local_c0[12];
            if (*(uint8_t *)&local_c0[16] != 1) {
                v74 = (uint64_t)v72 + (v73 << 3) + 4;
                v41 = __clobbered_r11;
            } else {
                *(uint32_u *)(v72 + (v73 << 3) + 4) = 0;
                v74 = (uint64_t)v72 + (v73 << 3) + 4;
                v41 = __clobbered_r11;
            }
            *(uint32_u *)v74 = *(uint32_u *)a1;
            v42 = a2->f0x8_16;
            v39 = *(uint32_u *)&g_147bdf420;
        continue_b42:
            v40 = v40 + 1;
        } while (v40 < v42);
    }
    return;
}

void sub_142bc73e0(void *a1)
{
    uint32_t v1, v2, v4, v6, v11, v17, v19, v22, v24, v26, v29, v30, v31, v34, v35, v36, v38, v39, v41,
        v44, v47, v49, v51, v52, v55, v56, v57;
    uint64_t v3, v5, v10, v14, v15, v18, v20, v32, v33, v37, v40, v42, v50, v53, v54;
    uint8_t v7, v8, v45;
    void *v9, *v21, *v25, *v28, *v43, *v46, *v48;
    struct s_142bc73e0_32 *v12;
    uint16_t v13, v16;
    bool v23, v27;

    v1 = *(uint32_u *)&g_147bdf410;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)a1;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint64_u *)&g_147bdf418;
    v4 = v1 - 1;
    v5 = v2 & v4;
    v6 = *(uint32_u *)(v3 + (v5 << 4));
    v7 = v6 == 0;
    if (((v6 == v2) | v7) != 0) {
        v8 = v6 != 0;
    } else {
        v9 = (void *)(v3 + 16);
        do {
            v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - v3) >> 4) & v4;
            v10 = v5 << 4;
            v11 = *(uint32_u *)(v3 + v10);
            v8 = v11 != 0;
        } while (v11 != 0 && v11 != v2);
    }
    if (v8 == 0) {
        return;
    }
    v12 = *(ptr_u *)(v3 + (v5 << 4) + 8);
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x8_16;
    if (v13 != 0) {
        v14 = *(uint32_u *)&g_147bdf420;
        v15 = 0;
        v16 = v13;
        do {
            if ((uint32_t)v14 == 0) goto continue_b28;
            v17 = *(uint32_u *)(v12->f0x0_64 + (v15 << 2));
            if (v17 == 0) goto continue_b28;
            v18 = *(uint64_u *)&g_147bdf428;
            v19 = v14 - 1;
            v20 = v19 & v17;
            v21 = (void *)(v18 + (v20 << 3));
            v22 = *(uint32_u *)v21;
            v23 = v22 == 0;
            if (v23 || v22 == v17) {
                if (v23) goto continue_b28;
                v24 = v19;
            } else {
                v25 = (void *)(v18 + 8);
                do {
                    v20 = (uint32_t)(((uint64_t)v25 + (v20 << 3) - v18) >> 3) & v19;
                    v21 = (void *)(v18 + (v20 << 3));
                    v26 = *(uint32_u *)v21;
                    v27 = v26 == 0;
                } while (!v27 && v26 != v17);
                if (v27) goto continue_b28;
                v24 = v19;
            }
            v28 = (void *)(v18 + ((uint64_t)(v24 & (uint32_t)(((uint64_t)v21 - v18 + 8) >> 3)) << 3));
            v29 = *(uint32_u *)v28;
            if (v29 == 0) {
            } else {
                v30 = v29;
                do {
                    v31 = v14 - 1;
                    v32 = (uint32_t)v14;
                    v33 = v18 + ((uint64_t)(v30 & v31) << 3);
                    if ((uint32_t)(((uint64_t)v21 + (((uint64_t)v21 < v33 ? v32 : 0) << 3) - v33) >> 3) >= (uint32_t)(((uint64_t)v28 + (((uint64_t)v28 >= v33 ? 0 : v32) << 3) - v33) >> 3)) {
                        v34 = v31;
                    } else {
                        *(uint64_u *)v21 = *(uint64_u *)v28;
                        v35 = *(uint32_u *)&g_147bdf420;
                        v18 = *(uint64_u *)&g_147bdf428;
                        v34 = v35 - 1;
                        v14 = v35;
                        v21 = v28;
                    }
                    v28 = (void *)(v18 + ((uint64_t)((uint32_t)(((uint64_t)v28 - v18 + 8) >> 3) & v34) << 3));
                    v36 = *(uint32_u *)v28;
                    v30 = v36;
                } while (v30 != 0);
                v16 = v12->f0x8_16;
            }
            *(uint32_u *)v21 = 0;
            *(uint32_u *)&g_147bdf424 = *(uint32_u *)&g_147bdf424 - 1;
            v14 = *(uint32_u *)&g_147bdf420;
        continue_b28:
            v15 = v15 + 1;
        } while (v15 < v16);
    }
    if (v12->f0xa_16 != 0) {
        v37 = v12->f0x0_64;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 16);
    v38 = *(uint32_u *)&g_147bdf410;
    if (v38 == 0) {
        return;
    }
    v39 = *(uint32_u *)a1;
    if (v39 == 0) {
        return;
    }
    v40 = *(uint64_u *)&g_147bdf418;
    v41 = v38 - 1;
    v42 = v39 & v41;
    v43 = (void *)(v40 + (v42 << 4));
    v44 = *(uint32_u *)v43;
    v45 = v44 != 0;
    if (((v44 == v39) | (v44 == 0)) == 0) {
        v46 = (void *)(v40 + 16);
        for (;;) {
            v42 = (uint32_t)(((v42 << 4) + (uint64_t)v46 - v40) >> 4) & v41;
            v43 = (void *)(v40 + (v42 << 4));
            v47 = *(uint32_u *)v43;
            v45 = v47 != 0;
            if (v47 == 0) break;
            if (v47 == v39) break;
        }
    }
    if (v45 == 0) {
        return;
    }
    v48 = (void *)(v40 + ((uint64_t)((uint32_t)(((uint64_t)v43 - v40 + 16) >> 4) & v41) << 4));
    v49 = *(uint32_u *)v48;
    v50 = v38;
    v51 = v49;
    while (v51 != 0) {
        v52 = v50 - 1;
        v53 = (uint32_t)v50;
        v54 = ((uint64_t)(v51 & v52) << 4) + v40;
        if ((uint32_t)(((((uint64_t)v43 < v54 ? v53 : 0) << 4) + (uint64_t)v43 - v54) >> 4) >= (uint32_t)(((((uint64_t)v48 >= v54 ? 0 : v53) << 4) + (uint64_t)v48 - v54) >> 4)) {
            v55 = v52;
        } else {
            *(uint128_u *)v43 = *(uint128_u *)v48;
            v56 = *(uint32_u *)&g_147bdf410;
            v40 = *(uint64_u *)&g_147bdf418;
            v55 = v56 - 1;
            v50 = v56;
            v43 = v48;
        }
        v48 = (void *)(v40 + ((uint64_t)((uint32_t)(((uint64_t)v48 - v40 + 16) >> 4) & v55) << 4));
        v57 = *(uint32_u *)v48;
        v51 = v57;
    }
    *(uint32_u *)v43 = 0;
    *(uint32_u *)&g_147bdf414 = *(uint32_u *)&g_147bdf414 - 1;
    return;
}
