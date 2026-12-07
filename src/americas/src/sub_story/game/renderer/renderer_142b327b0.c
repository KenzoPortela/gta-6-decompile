#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142b327b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140e1df90.h"
#include "americas/src/sub_story/game/streaming/streaming_1414e6bc0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/animation_1415a68e0.h"
#include "americas/src/sub_story/game/network/network_141dfa0b0.h"
#include "americas/src/sub_story/game/network/network_141dfa1b0.h"
#include "americas/src/sub_story/game/peds/peds_141faa1d0.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/script/script_142ac82b0.h"
#include "americas/src/sub_story/game/script/script_142af8300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/renderer/renderer_145c07960.h"
#include "americas/src/sub_story/game/script/script_145ced8a0.h"

void *sub_142b327b0(void *a1, struct s_142b327b0_1 *a2, struct s_142b327b0_2 *a3)
{
    void *v1, *v2, *v4, *v5;
    uint32_t v3, v6;
    uint8_t local_48[17];

    *(uint8_t *)a1 = 1;
    v1 = a1 + 8;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 40) = v256(0, 0, 0, 0);
    if (a2->f0x4_32 != 0) {
        v2 = (void *)a2->f0x8_64;
        do {
            sub_1406d25e0(v1, local_48, v2);
            if (*(uint8_t *)&local_48[16] == 1) {
                v3 = *(uint32_u *)&local_48[12];
                *(uint32_u *)((uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_48 + ((uint64_t)(v3 & 0xf) << 2) + 16) = *(uint32_u *)v2;
            }
            v2 = v2 + 4;
        } while ((uint64_t)v2 != ((uint64_t)a2->f0x4_32 << 2) + a2->f0x8_64);
    }
    if (a3->f0x4_32 == 0) {
        return a1;
    }
    v4 = a1 + 24;
    v5 = (void *)a3->f0x8_64;
    do {
        sub_142b328b0(v4, local_48, v5);
        if (*(uint8_t *)&local_48[16] == 1) {
            v6 = *(uint32_u *)&local_48[12];
            *(uint128_u *)(((v6 & 0xf) << 4) + ((uint64_t)(v6 >> 4) * 272 + *(uint64_u *)local_48) + 16) = *(uint128_u *)v5;
        }
        v5 = v5 + 16;
    } while ((uint64_t)v5 != ((uint64_t)a3->f0x4_32 << 4) + a3->f0x8_64);
    return a1;
}

void sub_142b328b0(struct s_142b328b0_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v11, *v17, *v22, *v32, *v47, *v48, *v50, *v51, *v53, *v56;
    uint32_t v2, v3, v6, v7, v8, v13, v15, v16, v18, v20, v21, v23, v24, v26, v27, v28, v29, v30, v31,
        v33, v34, v35, v37, v52, v54, v58, v59;
    struct s_142b328b0_32 *v4;
    uint64_t v5, v10, v14, v19, v38, v39, v40, v41, v42, v43, v44, v45, v46, v49, v55, v60;
    uint8_t v9;
    uint128_t v12, v57;
    struct s_142b328b0_33 *v25;
    struct s_142b328b0_34 *v36;
    uint8_t local_e8[80];
    uint8_t local_98[32];

    *(ptr_u *)&local_98[16] = a3;
    *(uint64_u *)&local_e8[56] = a2;
    for (;;) {
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x0_32;
        *(ptr_u *)&local_e8[16] = v1;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = *(ptr_u *)&local_98[16];
            v5 = v4->f0x0_64;
            *(uint64_u *)local_e8 = v5;
            *(uint64_u *)&local_e8[32] = v5;
            v6 = v4->f0x8_32;
            *(uint64_u *)&local_98[24] = v5 >> 32;
            *(uint32_u *)&local_e8[8] = v6;
            *(uint32_u *)&local_e8[52] = v6;
            *(uint32_u *)&local_e8[12] = 0;
            sub_140e1e360(local_e8, 16, local_98);
            v7 = *(uint64_u *)local_98;
            v8 = v2 - 1;
            *(uint64_u *)&local_e8[72] = v2;
            *(uint32_u *)&local_e8[44] = v8;
            v10 = (v7 >> 7) & v8;
            v9 = (uint8_t)v7 & 0x7f;
            *(uint32_u *)&local_e8[48] = ((uint64_t)v7 & 0xffffffffffffff00) | v9;
            for (;;) {
                *(uint64_u *)&local_e8[24] = v10;
                v11 = v1 + (uint64_t)(uint32_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                *(ptr_u *)&local_e8[64] = v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = *(uint64_u *)&local_e8[64] + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        v17 = (void *)(v14 + (v16 << 4));
                        *(uint64_u *)local_e8 = *(uint64_u *)v17;
                        *(uint32_u *)&local_e8[8] = *(uint32_u *)(v17 + 8);
                        *(uint32_u *)&local_e8[12] = 0;
                        sub_140e1e360(local_e8, 16, local_98);
                        v18 = *(uint32_u *)&local_e8[52];
                        v19 = *(uint64_u *)local_98;
                        *(uint32_u *)local_e8 = *(uint64_u *)&local_e8[32];
                        *(uint32_u *)&local_e8[8] = v18;
                        *(uint32_u *)&local_e8[4] = *(uint64_u *)&local_98[24];
                        *(uint32_u *)&local_e8[12] = 0;
                        sub_140e1e360(local_e8, 16, local_98);
                        if (v19 != *(uint64_u *)local_98) goto continue_142b32a30;
                        v21 = v16 | ((uint32_t)*(uint64_u *)&local_e8[24] << 4);
                        v20 = (uint32_t)*(uint64_u *)&local_e8[72] << 4;
                        if (v21 != v20) {
                            v22 = *(ptr_u *)&local_e8[16];
                            v23 = v21;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) break;
                                v24 = v23 + 1;
                                if (v20 == v24) {
                                    v23 = v20;
                                    break;
                                }
                                v23 = v24;
                            }
                        } else {
                            v23 = v21;
                            v22 = *(ptr_u *)&local_e8[16];
                        }
                        v25 = *(ptr_u *)&local_e8[56];
                        v25->f0x8_32 = v20;
                        v25->f0xc_32 = v23;
                        v25->f0x10_8 = 0;
                        v25->f0x0_64 = (uint64_t)v22;
                        return;
                    continue_142b32a30:
                        v26 = (v15 - 1) & v15;
                        v15 = v26;
                    } while (v15 != 0);
                }
                v27 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v27 != 0) break;
                v10 = ((uint32_t)*(uint64_u *)&local_e8[24] + 1) & *(uint32_u *)&local_e8[44];
                v1 = *(ptr_u *)&local_e8[16];
            }
            v28 = *(uint64_u *)&local_e8[72];
            if (a1->f0x4_32 != v28 * 1392 / 100) {
                v29 = ctz32(v27);
                v30 = (uint32_t)*(uint64_u *)&local_e8[24] << 4;
                *(uint8_t *)(*(uint64_u *)&local_e8[64] + v29) = *(uint32_u *)&local_e8[48];
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v31 = v30 | v29;
                v32 = (void *)a1->f0x8_64;
                v33 = a1->f0x0_32 << 4;
                if (v31 == v33) {
                    v34 = v31;
                } else {
                    v34 = v31;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) goto L_b38;
                        v35 = v34 + 1;
                        v34 = v35;
                    } while (v33 != v34);
                    v34 = v33;
                }
            L_b38:
                v36 = *(ptr_u *)&local_e8[56];
                v36->f0x0_64 = (uint64_t)v32;
                v36->f0x8_32 = v33;
                v36->f0xc_32 = v34;
                v36->f0x10_8 = 1;
                break;
            }
            v3 = v28;
        }
        v37 = (v3 * 1392 / 100) << 1;
        v38 = mulhi_u64((uint64_t)(v37 < 17 ? 16 : v37) * 100 + 86, 0x2f149902f149903) - 1;
        v39 = (v38 >> 1) | v38;
        v40 = (v39 >> 2) | v39;
        v41 = (v40 >> 4) | v40;
        v42 = (v41 >> 8) | v41;
        v43 = ((v42 >> 16) | v42) + 1;
        v44 = (v43 >> 4) * 272;
        v45 = sub_144d9c140(16, v44);
        a1->f0x8_64 = v45;
        a1->f0x0_32 = (uint32_t)(v43 >> 4);
        v46 = 0;
        do {
            *(uint64_u *)(v45 + v46) = 0x8080808080808080;
            *(uint64_u *)((void *)(v45 + v46) + 8) = 0x8080808080808080;
            v46 = v46 + 272;
        } while (v44 != v46);
        if (v3 != 0) {
            v47 = *(ptr_u *)&local_e8[16];
            *(ptr_u *)&local_e8[32] = v47 + (uint64_t)v3 * 272;
            do {
                v48 = v47 + 16;
                v49 = 0;
                do {
                    v50 = v47 + v49;
                    if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b20;
                    v51 = v48 + (v49 << 4);
                    *(uint64_u *)local_e8 = *(uint64_u *)v51;
                    *(uint32_u *)&local_e8[8] = *(uint32_u *)(v51 + 8);
                    *(uint32_u *)&local_e8[12] = 0;
                    sub_140e1e360(local_e8, 16, local_98);
                    v52 = *(uint64_u *)local_98;
                    v54 = a1->f0x0_32 - 1;
                    v53 = (void *)a1->f0x8_64;
                    v55 = (v52 >> 7) & v54;
                    for (;;) {
                        v56 = v53 + v55 * 272;
                        v57 = *(uint128_t *)v56;
                        v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                        if (v58 != 0) break;
                        v55 = ((uint32_t)v55 + 1) & v54;
                    }
                    v59 = ctz32(v58);
                    *(uint8_t *)(v56 + v59) = (uint8_t)v52 & 0x7f;
                    *(uint128_u *)(v56 + (v59 << 4) + 16) = *(uint128_u *)v51;
                    *(uint8_t *)v50 = 128;
                continue_b20:
                    v49 = v49 + 1;
                } while (v49 != 16);
                v47 = v47 + 272;
            } while ((uint64_t)v47 != *(uint64_u *)&local_e8[32]);
        }
        v60 = *(uint64_u *)&local_e8[16];
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
    }
    return;
}

void sub_142b32d10(struct s_142b32d10_0 *a1, struct s_142b32d10_1 *a2, struct s_142b32d10_2 *a3)
{
    uint32_t v1, v6;
    void *v2, *v7;
    uint64_t v3, v4, v5, v8, v9, v10;

    if ((void *)&a1->f0x28_32 != a2) {
        a1->f0x2c_32 = 0;
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v3 = (uint64_t)v1 << 4;
            v2 = (void *)a2->f0x8_64;
            if (a1->f0x28_32 < v1) {
                v4 = a1->f0x30_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                }
                a1->f0x30_64 = 0;
                a1->f0x28_32 = 0;
                v5 = sub_144d9c140(4, v3);
                a1->f0x30_64 = v5;
                if (v5 == 0) {
                    __trap("bp");
                }
                a1->f0x28_32 = v1;
            }
            memcpy(a1->f0x30_64, v2, v3);
            a1->f0x2c_32 = v1;
        }
    }
    if ((void *)&a1->f0x38_32 == a3) {
        a1->f0x0_8 = 0;
        return;
    }
    a1->f0x3c_32 = 0;
    v6 = a3->f0x4_32;
    if (v6 == 0) {
        a1->f0x0_8 = 0;
        return;
    }
    v7 = (void *)a3->f0x8_64;
    v8 = (uint64_t)v6 << 4;
    if (a1->f0x38_32 < v6) {
        v9 = a1->f0x40_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x40_64 = 0;
        a1->f0x38_32 = 0;
        v10 = sub_144d9c140(4, v8);
        a1->f0x40_64 = v10;
        if (v10 == 0) {
            __trap("bp");
        }
        a1->f0x38_32 = v6;
    }
    memcpy(a1->f0x40_64, v7, v8);
    a1->f0x3c_32 = v6;
    a1->f0x0_8 = 0;
    return;
}

void sub_142b32e30(void *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t local_38[17];
    uint8_t local_20[16];

    *(uint64_u *)&local_20[8] = 0;
    *(uint64_u *)local_20 = a2;
    *(uint32_u *)&local_20[8] = a3;
    sub_142b328b0(a1 + 24, local_38, local_20);
    if (*(uint8_t *)&local_38[16] == 1) {
        v1 = *(uint32_u *)&local_38[12];
        *(uint128_u *)(((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + *(uint64_u *)local_38) + 16) = *(uint128_u *)local_20;
    }
    *(uint8_t *)a1 = 1;
    return;
}

void sub_142b32ea0(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a2;
    sub_1406d25e0(a1 + 8, local_30, &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v1 = *(uint32_u *)&local_30[12];
        *(uint32_u *)((uint64_t)(v1 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v1 & 0xf) << 2) + 16) = a2;
    }
    *(uint8_t *)a1 = 1;
    return;
}

int32_t sub_142b32f00(uint32_t a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v2, v7, v9, v10, v12, v14, v15;
    uint128_t v3, v6;
    uint64_t v4, v5, v8, v13;
    void *v11;
    uint8_t local_b8[48];
    uint8_t local_88[32];

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return 0;
    }
    *(uint32_u *)&local_b8[28] = a4;
    *(uint64_u *)&local_88[24] = a3;
    *(uint32_u *)local_b8 = a3;
    *(uint32_u *)&local_b8[4] = (uint32_t)(a3 >> 32);
    *(uint32_u *)&local_b8[8] = a4;
    *(uint32_u *)&local_b8[12] = 0;
    sub_140e1e360(local_b8, 16, local_88);
    v1 = *(uint64_u *)local_88;
    v2 = a1 - 1;
    *(ptr_u *)&local_b8[40] = a2;
    *(uint32_u *)&local_b8[24] = v2;
    v3 = (uint8_t)v1 & 0x7f;
    v4 = (v1 >> 7) & v2;
    for (;;) {
        *(uint64_u *)&local_b8[32] = v4;
        v5 = (uint64_t)(uint32_t)v4 * 272;
        v6 = *(uint128_t *)(a2 + v5);
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = v5 + *(uint64_u *)&local_b8[40] + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                v11 = (void *)(v8 + (v10 << 4));
                *(uint64_u *)local_b8 = *(uint64_u *)v11;
                *(uint32_u *)&local_b8[8] = *(uint32_u *)(v11 + 8);
                *(uint32_u *)&local_b8[12] = 0;
                sub_140e1e360(local_b8, 16, local_88);
                v12 = *(uint32_u *)&local_b8[28];
                v13 = *(uint64_u *)local_88;
                *(uint32_u *)local_b8 = *(uint64_u *)&local_88[24];
                *(uint32_u *)&local_b8[4] = (uint32_t)(a3 >> 32);
                *(uint32_u *)&local_b8[8] = v12;
                *(uint32_u *)&local_b8[12] = 0;
                sub_140e1e360(local_b8, 16, local_88);
                if (__builtin_expect(!!(v13 == *(uint64_u *)local_88), 0)) {
                    return (uint32_t)((v10 | ((uint32_t)*(uint64_u *)&local_b8[32] << 4)) != -1);
                }
                v14 = (v9 - 1) & v9;
                v9 = v14;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            v15 = 0;
            break;
        }
        v4 = ((uint32_t)*(uint64_u *)&local_b8[32] + 1) & *(uint32_u *)&local_b8[24];
        a2 = *(ptr_u *)&local_b8[40];
    }
    return v15;
}

int32_t sub_142b33090(struct s_142b33090_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v12;
    void *v3;
    uint64_t v7, v8, v9, v10;
    bool v11, v13;

    if (a2 == 0) {
        v1 = a1->f0x1c_32;
    } else {
        v2 = a1->f0x18_32;
        v3 = (void *)a1->f0x20_64;
        v4 = v2 << 4;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)(v2 & 0xfffffff) * 272;
        v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
        if (v8 == v7) {
            return 0;
        }
        v9 = v7 + 16;
        v10 = v8 + 16;
        v1 = 0;
        do {
            v11 = *(uint32_u *)(v3 + v10 + 8) == a2;
            if (v5 == v4) {
                v12 = v4;
                goto continue_b16;
            }
            v12 = v5 + 1;
            for (;;) {
                v13 = v12 == v4;
                if (v12 >= v4) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) goto continue_b16;
                v12 = v12 + 1;
            }
            v12 = v4;
        continue_b16:
            v1 = v1 + v11;
            v10 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16;
            v5 = v12;
        } while (v10 != v9);
    }
    return v1;
}

void sub_142b331a0(struct s_142b331a0_0 *a1)
{
    uint32_t v1, v21;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40;
    uint64_t v3, v4, v23, v24;

    a1->f0x0_8 = 1;
    v1 = a1->f0x18_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = (uint64_t)v1 * 272;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    a1->f0x1c_32 = 0;
    v21 = a1->f0x8_32;
    if (v21 == 0) {
        a1->f0xc_32 = 0;
        return;
    }
    v22 = (void *)a1->f0x10_64;
    v23 = ((uint64_t)v21 << 4) + ((uint64_t)v21 << 6);
    v24 = 0;
    do {
        v25 = v22 + v24;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v25 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v25 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v25 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v25 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v25 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v25 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v25 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = v25 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = v25 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = v25 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = v25 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = v25 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = v25 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v39 = v25 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
        }
        v40 = v25 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
        }
        v24 = v24 + 80;
    } while (v23 != v24);
    a1->f0xc_32 = 0;
    return;
}

void sub_142b333b0(void *a1, void *a2, struct s_142b333b0_2 *a3)
{
    struct s_142b333b0_32 *v1;
    uint64_t v2;
    int32_t v3;
    struct s_1409df920_2 *v4;
    uint8_t local_158[8];
    uint8_t local_150[9];
    uint8_t local_138[256];

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1->f0x89_8 == 0), 0)) {
        *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        v2 = VCALL(a2, 100)(a2, a3->f0x8_32, a3);
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 93))(a2, a3->f0x8_32);
        v4 = (struct s_1409df920_2 *)sub_144f97130((int64_t)v3);
        VCALL(a2, 10)(a2, v2, v4, (uint32_t)v3);
        sub_145ced8a0(local_150);
        *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 1;
        v1->f0x8_64 = v1->f0x0_64;
        v1->f0x10_64 = 0;
        v1->f0x80_32 = 0;
        v1->f0x83_32 = 0;
        sub_1409df920(local_150, local_158, v4, (uint32_t)v3, local_138, (void *)v1 + 8);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        VCALL(a2, 17)(a2, v2);
        v1->f0x88_8 = 1;
    }
    return;
}

void sub_142b33500(void *a1)
{
    struct s_142b33500_32 *v1;

    v1 = *(ptr_u *)a1;
    sub_142b33530(v1->f0x0_64);
    if (v1->f0x88_8 == 1) {
        v1->f0x88_8 = 0;
    }
    return;
}

void sub_142b33530(struct s_142b33530_0 *a1)
{
    uint64_t v1;

    sub_142ac82b0(a1);
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

int8_t sub_142b33560(void)
{
    sub_145c07960(2);
    return 1;
}

int32_t sub_142b33580(uint32_t a1, void *a2)
{
    uint32_t v1, v4, v5, v8, v9, v12, v14, v15, v16, v20, v22, v26, v28, v29, v32, v34, v35, v36, v39,
        v41, v42, v45, v47, v48, v49, v50, v51, v52;
    uint128_t v2, v6, v7, v11, v27, v31, v44;
    void *v3, *v10, *v13, *v18, *v19, *v24, *v30, *v33, *v38, *v40, *v43, *v46;
    uint64_t v17, v21, v23, v25;
    bool v37;
    uint64_t local_50;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_1492dff80;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint128_t *)a2;
    v3 = *(ptr_u *)&g_1492dff88;
    v4 = v1 - 1;
    v5 = a1 >> 7;
    v6 = (uint8_t)a1 & 0x7f;
    v7 = v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v8 = v5;
    for (;;) {
        v9 = v8 & v4;
        v10 = v3 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v7));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (uint64_t)v15 * 24) != a1) goto continue_142b335f5;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                v17 = v15 & 0xf;
                local_48 = v2;
                v18 = v3 + (uint64_t)(v16 >> 4) * 400;
                sub_145335670(&local_48, &local_50);
                v19 = v18 + v17 * 24;
                v20 = *(uint32_u *)(v19 + 24);
                if (v20 == 0) {
                    return 0;
                }
                v21 = local_50;
                v22 = v20 - 1;
                v23 = ((v21 >> 33) ^ v21) * 0xff51afd7ed558ccd;
                v24 = *(ptr_u *)(v19 + 32);
                v25 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
                v26 = (v25 >> 33) ^ v25;
                v27 = (uint8_t)v26 & 0x7f;
                v28 = v26 >> 7;
                for (;;) {
                    v29 = v28 & v22;
                    v30 = v24 + (uint64_t)v29 * 400;
                    v31 = *(uint128_t *)v30;
                    v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v32 != 0) {
                        v33 = v30 + 16;
                        v34 = (uint16_t)v32;
                        do {
                            v35 = ctz32(v34);
                            if (*(uint64_u *)(v33 + (uint64_t)v35 * 24) != v21) goto continue_142b336ee;
                            v36 = (v29 << 4) | v35;
                            v37 = v36 == -1;
                            v38 = (void *)(v37 ? 0 : (v37 ? 0 : (uint64_t)v24 + (uint64_t)(v36 >> 4) * 400 + (uint64_t)(v35 & 0xf) * 24 + 16) + 8);
                            if (v37) {
                                return 0;
                            }
                            v39 = *(uint32_u *)&g_1492dff90;
                            if (v39 == 0) {
                                return 0;
                            }
                            v40 = *(ptr_u *)&g_1492dff98;
                            v41 = v39 - 1;
                            for (;;) {
                                v42 = v5 & v41;
                                v43 = v40 + (uint64_t)v42 * 1296;
                                v44 = *(uint128_t *)v43;
                                v45 = movemask8x16(v_eq8x16(v44, v7));
                                if (v45 != 0) {
                                    v46 = v43 + 16;
                                    v47 = (uint16_t)v45;
                                    do {
                                        v48 = ctz32(v47);
                                        if (*(uint32_u *)(v46 + v48 * 80) != a1) goto continue_142b3379b;
                                        v49 = (v42 << 4) | v48;
                                        if (v49 == -1) {
                                            return 0;
                                        }
                                        return sub_142b33810(v38, v40 + (uint64_t)(v49 >> 4) * 1296 + (v48 & 0xf) * 80 + 24);
                                    continue_142b3379b:
                                        v50 = (v47 - 1) & v47;
                                        v47 = v50;
                                    } while (v47 != 0);
                                }
                                if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) {
                                    return 0;
                                }
                                v5 = v42 + 1;
                            }
                        continue_142b336ee:
                            v51 = (v34 - 1) & v34;
                            v34 = v51;
                        } while (v34 != 0);
                    }
                    if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                        return 0;
                    }
                    v28 = v29 + 1;
                }
            continue_142b335f5:
                v52 = (v14 - 1) & v14;
                v14 = v52;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

int32_t sub_142b33810(struct s_142b33810_0 *a1, struct s_142b338e0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_142b33880_0 *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        rbx = 0;
        return rbx;
    }
    v2 = (struct s_142b33880_0 *)(a1->f0x8_64 + 16);
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
    do {
        if ((uint8_t)sub_142b33880((void *)v2 + 16, a2, 0) == 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_142b33880(v2, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
                return rbx;
            }
        }
        v2 = (void *)v2 + 48;
        v3 = v3 - 48;
    } while (v3 != 0);
    rbx = 0;
    return rbx;
}

int32_t sub_142b33880(struct s_142b33880_0 *a1, struct s_142b338e0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_142b338e0_0 *v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = a3;
    } else {
        v3 = (struct s_142b338e0_0 *)a1->f0x8_64;
        v4 = (uint64_t)v1 * 40 - 40;
        do {
            v2 = sub_142b338e0(v3, a2, a3);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            v3 = (void *)v3 + 40;
            v4 = v4 - 40;
        } while (v4 != -40);
    }
    return v2;
}

int32_t sub_142b338e0(struct s_142b338e0_0 *a1, struct s_142b338e0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v14;
    uint64_t v7, v11, v12, v16, v18;
    void *v8, *v10, *v15, *v17, *v19;
    uint8_t v13;
    uint64_t local_48;

    v1 = a1->f0x1c_32;
    v2 = a1->f0xc_32;
    if ((v1 | v2) == 0) {
        return a3;
    }
    v3 = a1->f0x0_32;
    local_48 = (uint64_t)a1;
    v4 = v1 + v2;
    v5 = v3 >= v4 ? v4 : v3;
    v6 = v5 == 0 ? v4 : v5;
    if (v2 == 0) {
        v7 = v4;
    } else {
        v8 = (void *)a1->f0x10_64;
        v9 = a2->f0x8_32;
        v10 = (void *)a2->f0x10_64;
        v11 = (uint64_t)v2 << 2;
        v12 = 0;
        do {
            v7 = sub_1415a6af0(v9, v10, *(uint32_u *)(v8 + v12));
            if ((uint8_t)v7 != 0) {
                if (v6 == 1) {
                    return (v7 & 0xffffffffffffff00) | 1;
                }
                v6 = v6 - 1;
            }
            v12 = v12 + 4;
        } while (v11 != v12);
    }
    v13 = v6 == 0;
    if (((v1 == 0) | v13) != 0) {
        return (v7 & 0xffffffffffffff00) | v13;
    }
    v14 = a2->f0x18_32;
    v15 = (void *)a2->f0x20_64;
    v16 = (uint64_t)v1 << 4;
    v17 = (void *)a1->f0x20_64;
    v18 = 0;
    do {
        v19 = v17 + v18;
        v7 = sub_142b32f00(v14, v15, *(uint64_u *)v19, *(uint32_u *)(v19 + 8));
        if ((uint8_t)v7 != 0) {
            if (v6 == 1) {
                return (v7 & 0xffffffffffffff00) | 1;
            }
            v6 = v6 - 1;
        }
        v18 = v18 + 16;
    } while (v16 != v18);
    return 0;
}

void *sub_142b339d0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14;

    v1 = *(uint32_u *)&g_1492dff90;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1492dff98;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + v12 * 80) != a1) goto continue_142b33a3e;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                v14 = (v12 & 0xf) * 80 + ((uint64_t)v2 + (uint64_t)(v13 >> 4) * 1296);
                sub_142b33aa0(a1, v14 + 24);
                return (void *)(v14 + 64);
            continue_142b33a3e:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}

void sub_142b33aa0(uint32_t a1, struct s_142b33aa0_1 *a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v17, v19, v20, v21, v26, v28, v31, v32, v33, v34, v35,
        v37, v38, v39, v44;
    void *v2, *v7, *v10, *v18, *v25, *v27, *v29, *v36;
    uint128_t v4, v8;
    uint64_t v14, v22, v41, v42, v43;
    struct s_142b33aa0_32 *v15, *v16;
    struct s_142b33aa0_33 *v23;
    struct s_142b33aa0_34 *v24;
    struct s_142b33aa0_35 *v30;
    bool v40;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[56];
    uint128_t local_50;

    if (a2->f0x0_8 != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_1492dff80;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dff88;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 24) != a1) goto continue_142b33b26;
                v13 = (v6 << 4) | v12;
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = (struct s_142b33aa0_32 *)(v14 + 16);
                v16 = v13 != -1 ? v15 : NULL;
                if (v13 == -1) {
                    return;
                }
                *(uint128_t *)local_88 = 0;
                *(uint128_t *)local_a8 = 0;
                v17 = v16->f0x8_32;
                v18 = *(ptr_u *)(v14 + 32);
                v19 = v17 << 4;
                if (v19 == 0) {
                    v20 = 0;
                } else {
                    v20 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) break;
                        v21 = v20 + 1;
                        if (v19 == v21) {
                            v20 = v19;
                            break;
                        }
                        v20 = v21;
                    }
                }
                v22 = (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf) * 24;
                if (v22 == (uint64_t)(v17 & 0xfffffff) * 400) {
                    sub_142b32d10(a2, local_88, local_a8);
                    return;
                }
                *(uint64_u *)&local_88[16] = 0;
                *(uint64_u *)&local_88[32] = 0;
                local_ac = 0;
                *(uint64_u *)&local_88[24] = 0;
                *(ptr_u *)&local_88[40] = a2;
                *(ptr_u *)&local_88[48] = v15;
                *(ptr_u *)&local_a8[24] = v16;
                v23 = v18 + (v22 + 16);
                do {
                    v24 = (struct s_142b33aa0_34 *)v23->f0x10_64;
                    v25 = (void *)v23 + 8;
                    sub_142b33eb0(&local_50, v24->f0x4_32, v24->f0x8_64);
                    if ((uint8_t)sub_142b33810(v25, a2) == 0 || v23->f0xc_32 == 0) {
                        v26 = *(uint32_u *)&local_a8[4];
                        if (v26 != *(uint32_u *)local_a8) {
                            v27 = *(ptr_u *)&local_a8[8];
                        } else {
                            v28 = (v26 < 2 ? 1 : v26 >> 1) + v26;
                            v27 = (void *)sub_144d9c140(4, (uint64_t)v28 << 4);
                            v29 = *(ptr_u *)&local_a8[8];
                            if (v26 != 0) {
                                memcpy(v27, v29, (uint64_t)v26 << 4);
                            }
                            if (v29 != NULL) {
                                sub_144d9c130(v29);
                            }
                            *(ptr_u *)&local_a8[8] = v27;
                            *(uint32_u *)local_a8 = v28;
                            v15 = *(ptr_u *)&local_88[48];
                            a2 = *(ptr_u *)&local_88[40];
                        }
                        *(uint32_u *)&local_a8[4] = v26 + 1;
                        v30 = *(ptr_u *)&local_a8[24];
                        v31 = v26;
                    } else {
                        v32 = local_ac;
                        if (*(uint32_u *)&local_88[24] != v32) {
                            v33 = v32;
                            v27 = *(ptr_u *)&local_88[16];
                            v30 = *(ptr_u *)&local_a8[24];
                        } else {
                            v34 = (v32 < 2 ? 1 : v32 >> 1) + local_ac;
                            v27 = (void *)sub_144d9c140(4, (uint64_t)v34 << 4);
                            v35 = local_ac;
                            v36 = *(ptr_u *)&local_88[32];
                            if (v35 != 0) {
                                memcpy(v27, v36, (uint64_t)v35 << 4);
                            }
                            if (v36 != NULL) {
                                sub_144d9c130(v36);
                            }
                            v30 = *(ptr_u *)&local_a8[24];
                            *(ptr_u *)&local_88[8] = v27;
                            *(uint32_u *)local_88 = v34;
                            v33 = v34;
                        }
                        v37 = *(uint64_u *)&local_88[24];
                        local_ac = v33;
                        a2 = *(ptr_u *)&local_88[40];
                        *(ptr_u *)&local_88[16] = v27;
                        *(ptr_u *)&local_88[32] = v27;
                        v38 = v37 + 1;
                        *(uint32_u *)&local_88[4] = v38;
                        *(uint64_u *)&local_88[24] = v38;
                        v31 = v37;
                    }
                    *(uint128_u *)(v27 + ((uint64_t)v31 << 4)) = local_50;
                    if (__builtin_expect(!!(v20 == v19), 1)) {
                        v39 = v19;
                        goto continue_b44;
                    }
                    v39 = v20 + 1;
                    for (;;) {
                        v40 = v39 == v19;
                        if (v39 >= v19) {
                            if (v40) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v39 >> 4) * 400 + (v39 & 0xf)))) goto continue_b44;
                        v39 = v39 + 1;
                    }
                    v39 = v19;
                continue_b44:
                    v41 = (uint64_t)(v39 >> 4) * 400 + (uint64_t)v18 + (uint64_t)(v39 & 0xf) * 24;
                    v23 = (struct s_142b33aa0_33 *)(v41 + 16);
                    v20 = v39;
                } while (v41 != (uint64_t)(v30->f0x8_32 & 0xfffffff) * 400 + v15->f0x10_64);
                v42 = *(uint64_u *)&local_a8[8];
                sub_142b32d10(a2, local_88, local_a8);
                v43 = *(uint64_u *)&local_88[16];
                *(uint32_u *)&local_a8[4] = 0;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                    v43 = *(uint64_u *)&local_88[8];
                }
                *(uint32_u *)&local_88[4] = 0;
                if (v43 == 0) {
                    return;
                }
                sub_144d9c130(v43);
                return;
            continue_142b33b26:
                v44 = (v11 - 1) & v11;
                v11 = v44;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

void sub_142b33eb0(void *a1, uint32_t a2, void *a3)
{
    *(uint128_u *)a1 = 0;
    if (a2 >= 16) {
        *(uint128_u *)a1 = *(uint128_u *)a3;
    }
    return;
}

int8_t sub_142b33ed0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_1492dff80;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1492dff88;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 24) == a1) {
                    return (v12 | (v6 << 4)) != -1;
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void sub_142b33f60(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v15, v21, v22, v29, v32, v33, v36, v40, v41, v44,
        v49, v69, v89, v109;
    void *v2, *v7, *v10, *v17, *v18, *v24, *v25, *v31, *v34, *v35, *v38, *v39, *v42, *v43, *v46, *v48,
        *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67,
        *v68, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86,
        *v87, *v88, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104,
        *v105, *v106, *v107, *v108, *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121,
        *v122, *v123, *v124, *v125, *v126, *v127;
    uint128_t v4, v8;
    uint64_t v16, v19, v20, v23, v26, v27, v28, v30, v37, v45, v47, v50, v51, v70, v71, v90, v91, v110,
        v111;
    uint8_t local_e0[9];
    uint8_t local_d0[16];
    uint8_t local_c0[49];
    uint8_t local_88[64];
    uint8_t local_48[17];

    if ((uint8_t)sub_142b33ed0(a1) == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1492dff90;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1492dff98;
        v3 = v1 - 1;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = a1 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = v2 + (uint64_t)v6 * 1296;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = v7 + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v10 + v12 * 80) == a1) {
                        if ((v12 | (v6 << 4)) == -1) goto break_b10;
                        return;
                    }
                    v13 = (v11 - 1) & v11;
                    v11 = v13;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b10:
    *(uint8_t *)&local_c0[48] = 1;
    *(uint32_u *)local_e0 = a1;
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_e0[8] = 1;
    sub_1414e6bc0(local_d0, local_88);
    sub_142b34890(local_c0, &local_88[16]);
    v14 = *(uint32_u *)&local_88[32];
    v15 = *(uint32_u *)&local_88[36];
    *(uint128_u *)&local_c0[16] = 0;
    if (((v14 != 0) | (v15 == 0)) != 1) {
        v16 = (uint64_t)v15 << 4;
        v17 = (void *)sub_144d9c140(4, v16);
        *(ptr_u *)&local_c0[24] = v17;
        if (v17 == NULL) {
            __trap("bp");
        }
        v18 = *(ptr_u *)&local_88[40];
        *(uint32_u *)&local_c0[16] = v15;
        memcpy(v17, v18, v16);
        v19 = *(uint64_u *)&local_88[32];
        v20 = *(uint64_u *)&local_c0[24];
        *(uint32_u *)&local_88[36] = 0;
        *(uint64_u *)&local_c0[16] = v19;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    } else {
        *(uint32_u *)&local_88[36] = 0;
        *(uint32_u *)&local_c0[16] = v14;
        *(uint32_u *)&local_c0[20] = v15;
        v18 = *(ptr_u *)&local_88[40];
    }
    *(uint64_u *)&local_88[40] = 0;
    *(uint32_u *)&local_88[32] = 0;
    v21 = *(uint32_u *)&local_88[52];
    *(ptr_u *)&local_c0[24] = v18;
    v22 = *(uint32_u *)&local_88[48];
    *(uint128_u *)&local_c0[32] = 0;
    if (((v22 != 0) | (v21 == 0)) != 1) {
        v23 = (uint64_t)v21 << 4;
        v24 = (void *)sub_144d9c140(4, v23);
        *(ptr_u *)&local_c0[40] = v24;
        if (v24 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_c0[32] = v21;
        v25 = *(ptr_u *)&local_88[56];
        memcpy(v24, v25, v23);
        v26 = *(uint64_u *)&local_88[48];
        v27 = *(uint64_u *)&local_c0[40];
        *(uint32_u *)&local_88[52] = 0;
        *(uint64_u *)&local_c0[32] = v26;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    } else {
        *(uint32_u *)&local_88[52] = 0;
        *(uint32_u *)&local_c0[32] = v22;
        *(uint32_u *)&local_c0[36] = v21;
        v25 = *(ptr_u *)&local_88[56];
    }
    *(uint64_u *)&local_88[56] = 0;
    *(uint32_u *)&local_88[48] = 0;
    *(ptr_u *)&local_c0[40] = v25;
    sub_142b34ac0(local_48, local_e0);
    if (*(uint8_t *)&local_48[16] != 1) {
        v28 = *(uint64_u *)&local_c0[40];
        *(uint32_u *)&local_c0[36] = 0;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    } else {
        v29 = *(uint32_u *)&local_48[12];
        v30 = (v29 & 0xf) * 80 + ((uint64_t)(v29 >> 4) * 1296 + *(uint64_u *)local_48);
        *(uint32_u *)(v30 + 16) = *(uint32_u *)local_e0;
        *(uint8_t *)(v30 + 24) = *(uint8_t *)&local_e0[8];
        sub_1414e6bc0(v30 + 32, local_d0);
        sub_142b34890(v30 + 48, local_c0);
        v31 = (void *)(v30 + 64);
        *(uint128_u *)v31 = 0;
        v32 = *(uint32_u *)&local_c0[20];
        v33 = *(uint32_u *)&local_c0[16];
        if (((v33 != 0) | (v32 == 0)) != 1) {
            v34 = (void *)sub_144d9c140(4, (uint64_t)v32 << 4);
            v35 = (void *)(v30 + 72);
            *(ptr_u *)v35 = v34;
            if (v34 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v31 = v32;
            memcpy(v34, *(uint64_u *)&local_c0[24], (uint64_t)*(uint32_u *)&local_c0[20] << 4);
            v36 = *(uint32_u *)&local_c0[20];
            v37 = *(uint64_u *)v35;
            *(uint32_u *)v31 = *(uint32_u *)&local_c0[16];
            *(uint32_u *)&local_c0[16] = 0;
            *(uint32_u *)(v30 + 68) = v36;
            *(uint32_u *)&local_c0[20] = 0;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
        } else {
            *(uint32_u *)v31 = v33;
            *(uint32_u *)(v30 + 68) = v32;
            *(uint32_u *)&local_c0[20] = 0;
        }
        v38 = (void *)(v30 + 72);
        *(uint64_u *)v38 = *(uint64_u *)&local_c0[24];
        *(uint64_u *)v38 = 0;
        *(uint64_u *)&local_c0[24] = 0;
        *(uint32_u *)&local_c0[16] = 0;
        v39 = (void *)(v30 + 80);
        *(uint128_u *)v39 = 0;
        v40 = *(uint32_u *)&local_c0[36];
        v41 = *(uint32_u *)&local_c0[32];
        if (((v41 != 0) | (v40 == 0)) != 1) {
            v42 = (void *)sub_144d9c140(4, (uint64_t)v40 << 4);
            v43 = (void *)(v30 + 88);
            *(ptr_u *)v43 = v42;
            if (v42 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v39 = v40;
            memcpy(v42, *(uint64_u *)&local_c0[40], (uint64_t)*(uint32_u *)&local_c0[36] << 4);
            v44 = *(uint32_u *)&local_c0[36];
            v45 = *(uint64_u *)v43;
            *(uint32_u *)v39 = *(uint32_u *)&local_c0[32];
            *(uint32_u *)&local_c0[32] = 0;
            *(uint32_u *)(v30 + 84) = v44;
            *(uint32_u *)&local_c0[36] = 0;
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
        } else {
            *(uint32_u *)v39 = v41;
            *(uint32_u *)(v30 + 84) = v40;
        }
        v46 = (void *)(v30 + 88);
        *(uint64_u *)v46 = *(uint64_u *)&local_c0[40];
        *(uint64_u *)v46 = 0;
        *(uint32_u *)&local_c0[36] = 0;
    }
    *(uint32_u *)&local_c0[32] = 0;
    *(uint64_u *)&local_c0[40] = 0;
    *(uint32_u *)&local_c0[20] = 0;
    v47 = *(uint64_u *)&local_c0[24];
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    *(uint32_u *)&local_c0[16] = 0;
    *(uint64_u *)&local_c0[24] = 0;
    v48 = *(ptr_u *)&local_c0[8];
    v49 = *(uint32_u *)local_c0;
    if (v49 != 0) {
        v50 = (uint64_t)v49 * 272;
        v51 = 0;
        do {
            v52 = v48 + v51;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v52 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v52 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v52 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v52 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v52 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v52 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v52 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v52 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v52 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v52 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v52 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v52 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v52 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v52 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v52 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v51 = v51 + 272;
        } while (v50 != v51);
        v48 = *(ptr_u *)&local_c0[8];
    }
    *(uint32_u *)&local_c0[4] = 0;
    if (v48 != NULL) {
        sub_144d9c130(v48);
    }
    *(uint32_u *)local_c0 = 0;
    *(uint64_u *)&local_c0[8] = 0;
    v68 = *(ptr_u *)&local_d0[8];
    v69 = *(uint32_u *)local_d0;
    if (v69 != 0) {
        v70 = ((uint64_t)v69 << 4) + ((uint64_t)v69 << 6);
        v71 = 0;
        do {
            v72 = v68 + v71;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v72 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v72 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v72 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v72 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v72 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v72 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v72 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v72 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v72 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v72 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = v72 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v72 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = v72 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = v72 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = v72 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v71 = v71 + 80;
        } while (v70 != v71);
        v68 = *(ptr_u *)&local_d0[8];
    }
    *(uint32_u *)&local_d0[4] = 0;
    if (v68 != NULL) {
        sub_144d9c130(v68);
    }
    v88 = *(ptr_u *)&local_88[24];
    v89 = *(uint32_u *)&local_88[16];
    *(uint32_u *)local_d0 = 0;
    *(uint64_u *)&local_d0[8] = 0;
    if (v89 != 0) {
        v90 = (uint64_t)v89 * 272;
        v91 = 0;
        do {
            v92 = v88 + v91;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = v92 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = v92 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = v92 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = v92 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = v92 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = v92 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = v92 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = v92 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = v92 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = v92 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v103 = v92 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = v92 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = v92 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = v92 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = v92 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v91 = v91 + 272;
        } while (v90 != v91);
    }
    if (v88 != NULL) {
        sub_144d9c130(v88);
    }
    v108 = *(ptr_u *)&local_88[8];
    v109 = *(uint32_u *)local_88;
    if (v109 != 0) {
        v110 = ((uint64_t)v109 << 4) + ((uint64_t)v109 << 6);
        v111 = 0;
        do {
            v112 = v108 + v111;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
            }
            v113 = v112 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
            }
            v114 = v112 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
            }
            v115 = v112 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
            }
            v116 = v112 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = v112 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = v112 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = v112 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = v112 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = v112 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = v112 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = v112 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = v112 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = v112 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = v112 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = v112 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v111 = v111 + 80;
        } while (v110 != v111);
    }
    if (v108 != NULL) {
        sub_144d9c130(v108);
    }
    return;
}

struct s_142b34890_0 *sub_142b34890(struct s_142b34890_0 *a1, struct s_142b34890_1 *a2)
{
    int32_t v1, v2, v3, v13, v19, v21, v25, v26;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v16, v22, v27;
    void *v14, *v15, *v17, *v18, *v20, *v23;
    uint128_t v24;
    uint64_t local_80;
    uint8_t local_78[32];
    uint64_t local_58;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x4_32 = 0;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    } else {
        if (v1 < 14) {
            v3 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v3 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        v10 = (uint64_t)v3 * 272;
        v11 = sub_144d9c140(16, v10);
        a1->f0x8_64 = v11;
        if (v11 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v3;
        v12 = 0;
        do {
            *(uint64_u *)(v11 + v12) = 0x8080808080808080;
            *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
            v12 = v12 + 272;
        } while (v10 != v12);
        v13 = a2->f0x0_32;
        local_80 = (uint64_t)a2;
        if (v13 != 0) {
            v14 = *(ptr_u *)(local_80 + 8);
            *(ptr_u *)&local_78[24] = v14 + (uint64_t)v13 * 272;
            do {
                v15 = v14 + 16;
                v16 = 0;
                do {
                    v17 = v14 + v16;
                    if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b14;
                    v18 = v15 + (v16 << 4);
                    *(uint64_u *)local_78 = *(uint64_u *)v18;
                    *(uint32_u *)&local_78[8] = *(uint32_u *)(v18 + 8);
                    *(uint32_u *)&local_78[12] = 0;
                    sub_140e1e360(local_78, 16, &local_58);
                    v19 = local_58;
                    v20 = (void *)a1->f0x8_64;
                    v21 = a1->f0x0_32 - 1;
                    v22 = (v19 >> 7) & v21;
                    for (;;) {
                        v23 = v20 + v22 * 272;
                        v24 = *(uint128_t *)v23;
                        v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                        if (v25 != 0) break;
                        v22 = ((uint32_t)v22 + 1) & v21;
                    }
                    v26 = ctz32(v25);
                    *(uint8_t *)(v23 + v26) = (uint8_t)v19 & 0x7f;
                    *(uint128_u *)(v23 + (v26 << 4) + 16) = *(uint128_u *)v18;
                    *(uint8_t *)v17 = 128;
                continue_b14:
                    v16 = v16 + 1;
                } while (v16 != 16);
                v14 = v14 + 272;
            } while ((uint64_t)v14 != *(uint64_u *)&local_78[24]);
        }
        v27 = local_80 + 4;
        a1->f0x4_32 = *(uint32_u *)v27;
        *(uint32_u *)v27 = 0;
    }
    return a1;
}

void sub_142b34ac0(uint64_t a1, uint64_t a2)
{
    void *v1, *v9, *v12, *v16, *v27, *v42, *v44, *v49, *v57, *v58, *v61, *v72, *v75, *v78, *v81, *v86,
        *v90, *v91, *v94, *v104, *v107, *v109, *v111, *v112, *v114, *v117, *v121, *v124, *v125, *v127,
        *v128, *v131, *v132, *v134, *v135, *v137, *v141, *v142, *v143, *v144, *v145, *v146, *v147, *v148,
        *v149, *v150, *v151, *v152, *v153, *v154, *v155, *v156, *v157, *v161, *v162, *v163, *v164, *v165,
        *v166, *v167, *v168, *v169, *v170, *v171, *v172, *v173, *v174, *v175, *v176;
    uint32_t v2, v3, v4, v5, v6, v8, v11, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v30, v31, v32, v46, v47, v48, v53, v56, v59, v60, v62, v74, v80, v82, v83, v88, v92, v93,
        v95, v106, v113, v115, v119, v120, v122, v123, v129, v130, v138, v158;
    uint8_t v7, v55;
    uint128_t v10, v52, v87, v118;
    struct s_142b34ac0_35 *v15;
    struct s_142b34ac0_36 *v29;
    uint64_t v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v50, v51, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v73, v76, v77, v79, v84, v85, v89, v96, v97, v98, v99, v100, v101, v102, v103,
        v105, v108, v110, v116, v126, v133, v136, v139, v140, v159, v160, v177;
    struct s_142b34ac0_32 *v45;
    uint16_t v54;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[64];
    uint64_t local_78;

    *(uint64_u *)&local_b8[24] = a2;
    local_f0 = a1;
    for (;;) {
        v1 = *(ptr_u *)&g_1492dff98;
        v2 = *(uint32_u *)&g_1492dff90;
        local_100 = (uint64_t)v1;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint32_u *)*(uint64_u *)&local_b8[24];
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v1 + (uint64_t)v8 * 1296;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + v14 * 80) != v6) goto continue_142b34b95;
                        v15 = (struct s_142b34ac0_35 *)local_f0;
                        v16 = (void *)local_100;
                        v17 = v2 << 4;
                        v18 = v14 | (v8 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v20 >> 4) * 1296 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b159;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b159:
                        v15->f0x8_32 = v17;
                        v15->f0xc_32 = v19;
                        v15->f0x10_8 = 0;
                        v15->f0x0_64 = (uint64_t)v16;
                        return;
                    continue_142b34b95:
                        v22 = (v13 - 1) & v13;
                        v13 = v22;
                    } while (v13 != 0);
                }
                v23 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v23 != 0) break;
                v8 = (v8 + 1) & v5;
                v1 = (void *)local_100;
            }
            v24 = *(uint32_u *)&g_1492dff94;
            if (v24 != v2 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v9 + v25) = v7;
                *(uint32_u *)&g_1492dff94 = *(uint32_u *)&g_1492dff94 + 1;
                v26 = (v8 << 4) | v25;
                v28 = *(uint32_u *)&g_1492dff90 << 4;
                v27 = *(ptr_u *)&g_1492dff98;
                if (v26 != v28) {
                    v29 = (struct s_142b34ac0_36 *)local_f0;
                    v30 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v30 >> 4) * 1296 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v28 == v31) {
                            v30 = v28;
                            break;
                        }
                        v30 = v31;
                    }
                } else {
                    v29 = (struct s_142b34ac0_36 *)local_f0;
                    v30 = v26;
                }
                v29->f0x0_64 = (uint64_t)v27;
                v29->f0x8_32 = v28;
                v29->f0xc_32 = v30;
                v29->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v2;
        }
        v32 = v3 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 1296;
        v40 = sub_144d9c140(16, v39);
        *(uint64_u *)&g_1492dff98 = v40;
        *(uint32_u *)&g_1492dff90 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)((void *)(v40 + v41) + 8) = 0x8080808080808080;
            v41 = v41 + 1296;
        } while (v39 != v41);
        if (v4 != 0) {
            v42 = (void *)local_100;
            *(ptr_u *)&local_b8[32] = v42 + (uint64_t)v4 * 1296;
            do {
                *(ptr_u *)&local_b8[48] = v42;
                *(ptr_u *)&local_b8[40] = v42 + 16;
                v43 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v42 + v43))) goto continue_b16;
                    v44 = *(ptr_u *)&local_b8[40];
                    *(uint64_u *)&local_b8[56] = v43;
                    v45 = v44 + v43 * 80;
                    v46 = v45->f0x0_32;
                    local_c0 = (uint64_t)&v45->f0x10_32;
                    v47 = *(uint32_u *)&g_1492dff90;
                    local_f8 = (uint64_t)v45;
                    local_d0 = (uint64_t)&v45->f0x20_32;
                    local_dc = ((uint64_t)v46 & 0xffffffffffffff00) | ((uint8_t)v46 & 0x7f);
                    local_c8 = (uint64_t)&v45->f0x14_32;
                    v48 = (v47 - 1) & (v46 >> 7);
                    local_e8 = (uint64_t)&v45->f0x24_32;
                    v49 = (void *)v45 + 32;
                    v50 = v47;
                    do {
                        v51 = *(uint64_u *)&g_1492dff98 + (uint64_t)v48 * 1296;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 == 0) {
                            v54 = v53;
                            goto continue_b145;
                        }
                        v55 = local_dc;
                        v56 = ctz32(v53);
                        local_d4 = v48;
                        local_d8 = v53;
                        *(uint8_t *)(v51 + v56) = v55;
                        v57 = (void *)(v51 + v56 * 80);
                        *(uint32_u *)(v57 + 16) = v45->f0x0_32;
                        *(uint8_t *)(v57 + 24) = v45->f0x8_8;
                        v58 = v57 + 32;
                        *(uint128_u *)v58 = 0;
                        v59 = v45->f0x14_32;
                        v60 = v45->f0x10_32;
                        if ((((v60 & 0xfffffff) == 0) & (v59 != 0)) != 1) {
                            *(uint32_u *)v58 = v60;
                            *(uint32_u *)(v57 + 36) = v59;
                            v45->f0x14_32 = 0;
                            *(uint64_u *)(v57 + 40) = v45->f0x18_64;
                            v61 = (void *)local_c0;
                            v45->f0x18_64 = 0;
                        } else {
                            if (v59 < 14) {
                                v62 = 1;
                            } else {
                                v63 = mulhi_u64((uint64_t)v59 * 100 + 86, 0x2f149902f149903) - 1;
                                v64 = (v63 >> 1) | v63;
                                v65 = (v64 >> 2) | v64;
                                v66 = (v65 >> 4) | v65;
                                v67 = (v66 >> 8) | v66;
                                v68 = (v67 >> 16) | v67;
                                v62 = (((v68 >> 32) | v68) + 1) >> 4;
                            }
                            v69 = v62;
                            v70 = (v69 << 4) + (v69 << 6);
                            v71 = sub_144d9c140(16, v70);
                            v72 = v57 + 40;
                            *(uint64_u *)v72 = v71;
                            if (__builtin_expect(!!(v71 == 0), 1)) {
                                __trap("bp");
                            }
                            *(uint32_u *)v58 = v62;
                            v73 = 0;
                            do {
                                *(uint64_u *)(v71 + v73) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v71 + v73) + 8) = 0x8080808080808080;
                                v73 = v73 + 80;
                            } while (v70 != v73);
                            v45 = (struct s_142b34ac0_32 *)local_f8;
                            v49 = (void *)local_d0;
                            v74 = v45->f0x10_32;
                            if (v74 != 0) {
                                v75 = (void *)v45->f0x18_64;
                                v76 = (uint64_t)v74 * 80 + (uint64_t)v75;
                                do {
                                    v77 = 0;
                                    do {
                                        v78 = v75 + v77;
                                        if (sub_overflow_s8(0, *(uint8_t *)v78)) goto continue_b34;
                                        v79 = (uint64_t)v75 + (v77 << 2) + 16;
                                        v80 = *(uint32_u *)v79;
                                        v82 = *(uint32_u *)v58 - 1;
                                        v81 = *(ptr_u *)v72;
                                        v83 = (v80 >> 7) & v82;
                                        v84 = v83 * 80;
                                        v85 = v83;
                                        for (;;) {
                                            v86 = v81 + v84;
                                            v87 = *(uint128_t *)v86;
                                            v88 = movemask8x16(v_select8x16(v87, v_neg8x16(v87), v87) & v_ne8x16(v87, 0));
                                            if (v88 != 0) break;
                                            v85 = ((uint32_t)v85 + 1) & v82;
                                            v84 = v85 * 80;
                                        }
                                        v89 = ctz32(v88);
                                        *(uint8_t *)(v86 + v89) = (uint8_t)v80 & 0x7f;
                                        *(uint32_u *)(v86 + (v89 << 2) + 16) = *(uint32_u *)v79;
                                        *(uint8_t *)v78 = 128;
                                    continue_b34:
                                        v77 = v77 + 1;
                                    } while (v77 != 16);
                                    v75 = v75 + 80;
                                } while ((uint64_t)v75 != v76);
                            }
                            v61 = (void *)local_c8;
                            *(uint32_u *)(v57 + 36) = *(uint32_u *)v61;
                        }
                        v90 = (void *)local_e8;
                        *(uint32_u *)v61 = 0;
                        v91 = v57 + 48;
                        *(uint128_u *)v91 = 0;
                        v92 = *(uint32_u *)v49;
                        v93 = *(uint32_u *)v90;
                        if ((((v92 & 0xfffffff) == 0) & (v93 != 0)) != 1) {
                            *(uint32_u *)v91 = v92;
                            *(uint32_u *)(v57 + 52) = v93;
                            v45->f0x24_32 = 0;
                            *(uint64_u *)(v57 + 56) = v45->f0x28_64;
                            v45->f0x28_64 = 0;
                            v94 = v49;
                        } else {
                            if (v93 < 14) {
                                v95 = 1;
                            } else {
                                v96 = mulhi_u64((uint64_t)v93 * 100 + 86, 0x2f149902f149903) - 1;
                                v97 = (v96 >> 1) | v96;
                                v98 = (v97 >> 2) | v97;
                                v99 = (v98 >> 4) | v98;
                                v100 = (v99 >> 8) | v99;
                                v101 = (v100 >> 16) | v100;
                                v95 = (((v101 >> 32) | v101) + 1) >> 4;
                            }
                            v102 = (uint64_t)v95 * 272;
                            v103 = sub_144d9c140(16, v102);
                            v104 = v57 + 56;
                            *(uint64_u *)v104 = v103;
                            if (v103 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v91 = v95;
                            v105 = 0;
                            do {
                                *(uint64_u *)(v103 + v105) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v103 + v105) + 8) = 0x8080808080808080;
                                v105 = v105 + 272;
                            } while (v102 != v105);
                            v106 = *(uint32_u *)(local_f8 + 32);
                            if (v106 != 0) {
                                v107 = *(ptr_u *)(local_f8 + 40);
                                v108 = (uint64_t)v106 * 272 + (uint64_t)v107;
                                do {
                                    v109 = v107 + 16;
                                    v110 = 0;
                                    do {
                                        v111 = v107 + v110;
                                        if (sub_overflow_s8(0, *(uint8_t *)v111)) goto continue_b52;
                                        v112 = v109 + (v110 << 4);
                                        *(uint64_u *)local_b8 = *(uint64_u *)v112;
                                        *(uint32_u *)&local_b8[8] = *(uint32_u *)(v112 + 8);
                                        *(uint32_u *)&local_b8[12] = 0;
                                        sub_140e1e360(local_b8, 16, &local_78);
                                        v113 = local_78;
                                        v115 = *(uint32_u *)v91 - 1;
                                        v114 = *(ptr_u *)v104;
                                        v116 = (v113 >> 7) & v115;
                                        for (;;) {
                                            v117 = v114 + v116 * 272;
                                            v118 = *(uint128_t *)v117;
                                            v119 = movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0));
                                            if (v119 != 0) break;
                                            v116 = ((uint32_t)v116 + 1) & v115;
                                        }
                                        v120 = ctz32(v119);
                                        *(uint8_t *)(v117 + v120) = (uint8_t)v113 & 0x7f;
                                        *(uint128_u *)(v117 + (v120 << 4) + 16) = *(uint128_u *)v112;
                                        *(uint8_t *)v111 = 128;
                                    continue_b52:
                                        v110 = v110 + 1;
                                    } while (v110 != 16);
                                    v107 = v107 + 272;
                                } while ((uint64_t)v107 != v108);
                            }
                            v49 = (void *)local_e8;
                            v42 = *(ptr_u *)&local_b8[48];
                            v45 = (struct s_142b34ac0_32 *)local_f8;
                            v94 = (void *)local_d0;
                            *(uint32_u *)(v57 + 52) = *(uint32_u *)v49;
                        }
                        *(uint32_u *)v49 = 0;
                        v121 = v57 + 64;
                        *(uint128_u *)v121 = 0;
                        v122 = v45->f0x34_32;
                        v123 = v45->f0x30_32;
                        if (((v123 != 0) | (v122 == 0)) != 1) {
                            v124 = (void *)sub_144d9c140(4, (uint64_t)v122 << 4);
                            v125 = v57 + 72;
                            *(ptr_u *)v125 = v124;
                            if (v124 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v121 = v122;
                            memcpy(v124, v45->f0x38_64, (uint64_t)v45->f0x34_32 << 4);
                            v126 = *(uint64_u *)v125;
                            *(uint64_u *)v121 = v45->f0x30_64;
                            v45->f0x30_64 = 0;
                            if (v126 != 0) {
                                sub_144d9c130(v126);
                            }
                        } else {
                            *(uint32_u *)v121 = v123;
                            *(uint32_u *)(v57 + 68) = v122;
                            v45->f0x34_32 = 0;
                        }
                        v127 = v57 + 72;
                        *(uint64_u *)v127 = 0;
                        *(uint64_u *)v127 = v45->f0x38_64;
                        v45->f0x38_64 = 0;
                        v45->f0x30_32 = 0;
                        v128 = v57 + 80;
                        *(uint128_u *)v128 = 0;
                        v129 = v45->f0x44_32;
                        v130 = v45->f0x40_32;
                        if (((v130 != 0) | (v129 == 0)) != 1) {
                            v131 = (void *)sub_144d9c140(4, (uint64_t)v129 << 4);
                            v132 = v57 + 88;
                            *(ptr_u *)v132 = v131;
                            if (v131 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v128 = v129;
                            memcpy(v131, v45->f0x48_64, (uint64_t)v45->f0x44_32 << 4);
                            v133 = *(uint64_u *)v132;
                            v45->f0x40_64 = 0;
                            *(uint64_u *)v128 = v45->f0x40_64;
                            if (v133 != 0) {
                                sub_144d9c130(v133);
                            }
                        } else {
                            *(uint32_u *)v128 = v130;
                            *(uint32_u *)(v57 + 84) = v129;
                            v45->f0x44_32 = 0;
                        }
                        v134 = v57 + 88;
                        *(uint64_u *)v134 = 0;
                        v43 = *(uint64_u *)&local_b8[56];
                        v135 = (void *)local_c0;
                        *(uint64_u *)v134 = v45->f0x48_64;
                        *(uint8_t *)(v42 + v43) = 128;
                        v45->f0x34_32 = 0;
                        *(uint128_u *)(v135 + 48) = 0;
                        v136 = v45->f0x38_64;
                        if (__builtin_expect(!!(v136 != 0), 0)) {
                            sub_144d9c130(v136);
                        }
                        v45->f0x30_32 = 0;
                        v45->f0x38_64 = 0;
                        v48 = local_d4;
                        v137 = (void *)v45->f0x28_64;
                        v138 = v45->f0x20_32;
                        if (v138 != 0) {
                            v139 = (uint64_t)v138 * 272;
                            v140 = 0;
                            do {
                                v141 = v137 + v140;
                                if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                                    *(uint8_t *)v141 = 128;
                                }
                                v142 = v141 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                                    *(uint8_t *)v142 = 128;
                                }
                                v143 = v141 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                                    *(uint8_t *)v143 = 128;
                                }
                                v144 = v141 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                                    *(uint8_t *)v144 = 128;
                                }
                                v145 = v141 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                                    *(uint8_t *)v145 = 128;
                                }
                                v146 = v141 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                                    *(uint8_t *)v146 = 128;
                                }
                                v147 = v141 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                                    *(uint8_t *)v147 = 128;
                                }
                                v148 = v141 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                                    *(uint8_t *)v148 = 128;
                                }
                                v149 = v141 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                                    *(uint8_t *)v149 = 128;
                                }
                                v150 = v141 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                                    *(uint8_t *)v150 = 128;
                                }
                                v151 = v141 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                                    *(uint8_t *)v151 = 128;
                                }
                                v152 = v141 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                                    *(uint8_t *)v152 = 128;
                                }
                                v153 = v141 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                                    *(uint8_t *)v153 = 128;
                                }
                                v154 = v141 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                                    *(uint8_t *)v154 = 128;
                                }
                                v155 = v141 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                                    *(uint8_t *)v155 = 128;
                                }
                                v156 = v141 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                                    *(uint8_t *)v156 = 128;
                                }
                                v140 = v140 + 272;
                            } while (v139 != v140);
                            v137 = (void *)v45->f0x28_64;
                        }
                        *(uint32_u *)local_e8 = 0;
                        if (v137 != NULL) {
                            sub_144d9c130(v137);
                        }
                        v45->f0x20_32 = 0;
                        v45->f0x28_64 = 0;
                        v157 = (void *)v45->f0x18_64;
                        v158 = v45->f0x10_32;
                        if (v158 != 0) {
                            v159 = ((uint64_t)v158 << 4) + ((uint64_t)v158 << 6);
                            v160 = 0;
                            do {
                                v161 = v157 + v160;
                                if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                                    *(uint8_t *)v161 = 128;
                                }
                                v162 = v161 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                                    *(uint8_t *)v162 = 128;
                                }
                                v163 = v161 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                                    *(uint8_t *)v163 = 128;
                                }
                                v164 = v161 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                                    *(uint8_t *)v164 = 128;
                                }
                                v165 = v161 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                                    *(uint8_t *)v165 = 128;
                                }
                                v166 = v161 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                                    *(uint8_t *)v166 = 128;
                                }
                                v167 = v161 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                                    *(uint8_t *)v167 = 128;
                                }
                                v168 = v161 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                                    *(uint8_t *)v168 = 128;
                                }
                                v169 = v161 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                                    *(uint8_t *)v169 = 128;
                                }
                                v170 = v161 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                                    *(uint8_t *)v170 = 128;
                                }
                                v171 = v161 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                                    *(uint8_t *)v171 = 128;
                                }
                                v172 = v161 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                                    *(uint8_t *)v172 = 128;
                                }
                                v173 = v161 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                                    *(uint8_t *)v173 = 128;
                                }
                                v174 = v161 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                                    *(uint8_t *)v174 = 128;
                                }
                                v175 = v161 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                                    *(uint8_t *)v175 = 128;
                                }
                                v176 = v161 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                                    *(uint8_t *)v176 = 128;
                                }
                                v160 = v160 + 80;
                            } while (v159 != v160);
                            v157 = (void *)v45->f0x18_64;
                        }
                        *(uint32_u *)local_c8 = 0;
                        if (v157 != NULL) {
                            sub_144d9c130(v157);
                        }
                        v45->f0x10_32 = 0;
                        v45->f0x18_64 = 0;
                        v50 = *(uint32_u *)&g_1492dff90;
                        v54 = local_d8;
                        v49 = v94;
                    continue_b145:
                        v48 = (v48 + 1) & (uint32_t)(v50 - 1);
                    } while (v54 == 0);
                continue_b16:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = v42 + 1296;
            } while ((uint64_t)v42 != *(uint64_u *)&local_b8[32]);
        }
        v177 = local_100;
        if (v177 != 0) {
            sub_144d9c130(v177);
        }
    }
    return;
}

void sub_142b35620(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_1492dff90;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dff98;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + v12 * 80) != a1) goto continue_142b3568e;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                sub_142b32ea0(v2 + (uint64_t)(v13 >> 4) * 1296 + (v12 & 0xf) * 80 + 24, a2); return;
            continue_142b3568e:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

void sub_142b356e0(uint32_t a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_1492dff90;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dff98;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + v12 * 80) != a1) goto continue_142b3574c;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                sub_142b32e30(v2 + (uint64_t)(v13 >> 4) * 1296 + (v12 & 0xf) * 80 + 24, a2, a3); return;
            continue_142b3574c:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

int8_t sub_142b357a0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v17;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14, v15;
    uint8_t v16;

    v1 = *(uint32_u *)&g_1492dff90;
    if (v1 == 0) {
        return 0 & (uint8_t)a1;
    }
    v2 = *(ptr_u *)&g_1492dff98;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + v12 * 80) != (uint32_t)a1) goto continue_142b35814;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 0 & (uint8_t)a1;
                }
                v14 = (v12 & 0xf) * 80 + ((uint64_t)v2 + (uint64_t)(v13 >> 4) * 1296);
                v15 = sub_142b32f00(*(uint32_u *)(v14 + 48), *(uint64_u *)(v14 + 56), a2, a3);
                v16 = 1;
                a1 = (uint32_t)v15;
                return v16 & (uint8_t)a1;
            continue_142b35814:
                v17 = (v11 - 1) & v11;
                v11 = v17;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0 & (uint8_t)a1;
}

void sub_142b35870(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_1492dff90;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dff98;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + v12 * 80) != a1) goto continue_142b358db;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                sub_142b331a0(v2 + (uint64_t)(v13 >> 4) * 1296 + (v12 & 0xf) * 80 + 24); return;
            continue_142b358db:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

void sub_142b35930(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v20, v22, v25, v28, v29, v32, v34, v35, v36, v38,
        v39, v42, v44, v45, v46, v48, v49, v50;
    void *v2, *v9, *v12, *v19, *v26, *v30, *v33, *v37, *v40, *v43, *v47;
    uint128_t v5, v6, v10, v27, v31, v41;
    uint64_t v16, v18, v21, v23, v24;
    bool v17;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_1492dff80;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dff88;
    v3 = v1 - 1;
    v4 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = v2 + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) != a1) goto continue_142b359a9;
                v15 = (v8 << 4) | v14;
                v16 = (uint64_t)v2 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24;
                v17 = v15 == -1;
                v18 = (v17 ? 0 : v16 + 16) + 8;
                v19 = (void *)(v15 != -1 ? v18 : 0);
                if (v17) {
                    return;
                }
                local_58 = *(uint128_u *)a2;
                sub_145335670(&local_58, &local_78);
                v20 = *(uint32_u *)v18;
                if (v20 == 0) {
                    return;
                }
                v21 = local_78;
                v22 = v20 - 1;
                v23 = ((v21 >> 33) ^ v21) * 0xff51afd7ed558ccd;
                v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
                v25 = (v24 >> 33) ^ v24;
                v26 = *(ptr_u *)(v16 + 32);
                v27 = (uint8_t)v25 & 0x7f;
                v28 = v25 >> 7;
                for (;;) {
                    v29 = v28 & v22;
                    v30 = v26 + (uint64_t)v29 * 400;
                    v31 = *(uint128_t *)v30;
                    v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v32 != 0) {
                        v33 = v30 + 16;
                        v34 = (uint16_t)v32;
                        do {
                            v35 = ctz32(v34);
                            if (*(uint64_u *)(v33 + (uint64_t)v35 * 24) != v21) goto continue_142b35ac0;
                            if ((v35 | (v29 << 4)) == -1) {
                                return;
                            }
                            v36 = *(uint32_u *)&g_1492dff90;
                            if (v36 == 0) {
                                return;
                            }
                            v37 = *(ptr_u *)&g_1492dff98;
                            v38 = v36 - 1;
                            for (;;) {
                                v39 = v4 & v38;
                                v40 = v37 + (uint64_t)v39 * 1296;
                                v41 = *(uint128_t *)v40;
                                v42 = movemask8x16(v_eq8x16(v41, v6));
                                if (v42 != 0) {
                                    v43 = v40 + 16;
                                    v44 = (uint16_t)v42;
                                    do {
                                        v45 = ctz32(v44);
                                        if (*(uint32_u *)(v43 + v45 * 80) != a1) goto continue_142b35b42;
                                        v46 = (v39 << 4) | v45;
                                        if (v46 == -1) {
                                            return;
                                        }
                                        v47 = v37 + (uint64_t)(v46 >> 4) * 1296 + (v45 & 0xf) * 80 + 24;
                                        sub_142b331a0(v47);
                                        local_68 = *(uint128_u *)a2;
                                        sub_145335670(&local_68, &local_70);
                                        sub_142b35be0(v19, v47, local_70); return;
                                    continue_142b35b42:
                                        v48 = (v44 - 1) & v44;
                                        v44 = v48;
                                    } while (v44 != 0);
                                }
                                if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) {
                                    return;
                                }
                                v4 = v39 + 1;
                            }
                        continue_142b35ac0:
                            v49 = (v34 - 1) & v34;
                            v34 = v49;
                        } while (v34 != 0);
                    }
                    if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                        return;
                    }
                    v28 = v29 + 1;
                }
            continue_142b359a9:
                v50 = (v13 - 1) & v13;
                v13 = v50;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

void sub_142b35be0(struct s_142b35be0_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v11, *v15, *v18, *v24, *v28, *v33, *v39, *v42, *v46, *v47, *v48, *v49, *v50, *v51, *v52,
        *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61;
    uint64_t v2, v4, v8, v9, v27, v40, v44, v45;
    uint32_t v3, v5, v6, v7, v10, v13, v14, v17, v19, v20, v21, v26, v29, v31, v32, v35, v36, v37, v38,
        v41, v43;
    uint128_t v12, v16, v30, v34;
    struct s_142b35be0_32 *v22;
    struct s_142b35be0_33 *v23;
    struct s_142b35be0_34 *v25;
    uint8_t local_78[24];
    uint64_t local_60;
    uint8_t local_58[17];

    *(uint128_t *)local_78 = 0;
    v1 = (void *)sub_144d9c140(8, 8);
    *(uint64_u *)v1 = a3;
    *(ptr_u *)&local_78[16] = a1;
    v2 = 1;
    v3 = 1;
    do {
        if (*(uint32_u *)&local_78[4] >= a1->f0x4_32) break;
        v2 = (uint32_t)v2 - 1;
        v4 = *(uint64_u *)(v1 + (v2 << 3));
        local_60 = v4;
        sub_141faa1d0(local_78, local_58, &local_60);
        if (*(uint8_t *)&local_58[16] == 1) {
            v5 = *(uint32_u *)&local_58[12];
            *(uint64_u *)((uint64_t)(v5 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v5 & 0xf) << 3) + 16) = v4;
        }
        v6 = a1->f0x0_32;
        if (v6 == 0) goto L_b36;
        v7 = v6 - 1;
        v8 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
        v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
        v10 = (v9 >> 33) ^ v9;
        v11 = (void *)a1->f0x8_64;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & v7;
            v15 = v11 + (uint64_t)v14 * 400;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = v15 + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    if (*(uint64_u *)(v18 + (uint64_t)v20 * 24) != v4) goto continue_142b35d10;
                    v21 = (v14 << 4) | v20;
                    if (v21 == -1) goto L_b36;
                    v22 = *(ptr_u *)(v11 + (uint64_t)(v21 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24 + 32);
                    if (v22->f0x14_32 == 0) goto L_b36;
                    v23 = (struct s_142b35be0_33 *)v22->f0x18_64;
                    if (v23->f0xc_32 != 0) {
                        v24 = (void *)v23->f0x10_64;
                        do {
                            sub_142b32ea0(a2, *(uint32_u *)v24);
                            v24 = v24 + 4;
                        } while ((uint64_t)v24 != ((uint64_t)v23->f0xc_32 << 2) + v23->f0x10_64);
                    }
                    if (v23->f0x1c_32 == 0) goto L_b36;
                    v25 = (struct s_142b35be0_34 *)v23->f0x20_64;
                    for (;;) {
                        sub_142b32e30(a2, v25->f0x0_64, v25->f0x8_32);
                        v26 = *(uint32_u *)local_78;
                        if (v26 != 0) {
                            v27 = v25->f0x0_64;
                            v28 = *(ptr_u *)&local_78[8];
                            v29 = v26 - 1;
                            v30 = (uint8_t)v27 & 0x7f;
                            v31 = (uint32_t)v27 >> 7;
                            for (;;) {
                                v32 = v31 & v29;
                                v33 = v28 + (uint64_t)v32 * 144;
                                v34 = *(uint128_t *)v33;
                                v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v35 != 0) {
                                    v36 = (uint16_t)v35;
                                    do {
                                        v37 = ctz32(v36);
                                        if (*(uint64_u *)(v33 + ((uint64_t)v37 << 3) + 16) == v27) {
                                            if ((v37 | (v32 << 4)) != -1) goto continue_b35;
                                            goto break_b28;
                                        }
                                        v38 = (v36 - 1) & v36;
                                        v36 = v38;
                                    } while (v36 != 0);
                                }
                                if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                                v31 = v32 + 1;
                            }
                        }
                    break_b28:
                        if ((uint32_t)v2 != v3) {
                            v39 = v1;
                            v40 = v3;
                        } else {
                            v40 = (v3 < 2 ? 1 : v3 >> 1) + v3;
                            v39 = (void *)sub_144d9c140(8, v40 << 3);
                            if (v3 != 0) {
                                memcpy(v39, v1, (uint64_t)v3 << 3);
                            }
                            if (v1 != NULL) {
                                sub_144d9c130(v1);
                            }
                        }
                        *(uint64_u *)(v39 + ((uint64_t)(uint32_t)v2 << 3)) = v25->f0x0_64;
                        v2 = (uint32_t)v2 + 1;
                        v3 = v40;
                        v1 = v39;
                    continue_b35:
                        v25 = (void *)v25 + 16;
                        if ((uint64_t)v25 == ((uint64_t)v23->f0x1c_32 << 4) + v23->f0x20_64) goto L_b36;
                    }
                continue_142b35d10:
                    v41 = (v19 - 1) & v19;
                    v19 = v41;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
    L_b36:
        a1 = *(ptr_u *)&local_78[16];
    } while ((uint32_t)v2 != 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    v42 = *(ptr_u *)&local_78[8];
    v43 = *(uint32_u *)local_78;
    if (v43 == 0) {
        if (v42 == NULL) {
            return;
        }
        sub_144d9c130(v42); return;
    }
    v44 = ((uint64_t)v43 << 4) + ((uint64_t)v43 << 7);
    v45 = 0;
    do {
        v46 = v42 + v45;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = v46 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = v46 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = v46 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = v46 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = v46 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = v46 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = v46 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = v46 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = v46 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = v46 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = v46 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = v46 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = v46 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = v46 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = v46 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v45 = v45 + 144;
    } while (v44 != v45);
    if (v42 == NULL) {
        return;
    }
    sub_144d9c130(v42); return;
}

void sub_142b36000(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    sub_142b35870(a1);
    local_48 = *(uint128_u *)a2;
    sub_145335670(&local_48, &local_50);
    sub_142b356e0(a1, local_50, a3);
    local_38 = *(uint128_u *)a2;
    sub_142b35930(a1, &local_38);
    return;
}

int32_t sub_142b36060(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_1492dff90;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1492dff98;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + v12 * 80) != a1) goto continue_142b360ce;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                return sub_142b33090(v2 + (uint64_t)(v13 >> 4) * 1296 + (v12 & 0xf) * 80 + 24, a2);
            continue_142b360ce:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

int32_t sub_142b36120(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v15;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_1492dff80;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1492dff88;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 24) != a1) goto continue_142b3618d;
                v13 = (v6 << 4) | v12;
                if (__builtin_expect(!!(v13 == -1), 0)) {
                    return 0;
                }
                return *(uint32_u *)(v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24 + 28);
            continue_142b3618d:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v15 = 0;
            break;
        }
        v5 = v6 + 1;
    }
    return v15;
}

void sub_142b361e0(uint64_t a1)
{
    uint64_t v1, v8, v12, v16, v22, v24, v25, v26, v30, v32, v33, v34, v35, v37, v43, v50, v52, v55, v56,
        v75, v76, v93, v94, v97, v98, v117, v118, v135, v136, v140;
    struct s_142b361e0_32 *v2;
    uint32_t v3, v5, v6, v7, v10, v14, v19, v20, v27, v28, v36, v39, v40, v46, v47, v54, v74, v96, v116,
        v137;
    void *v4, *v11, *v13, *v15, *v17, *v21, *v23, *v29, *v31, *v38, *v41, *v42, *v44, *v45, *v48, *v49,
        *v51, *v53, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70,
        *v71, *v72, *v73, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89,
        *v90, *v91, *v92, *v95, *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v109,
        *v110, *v111, *v112, *v113, *v114, *v115, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126,
        *v127, *v128, *v129, *v130, *v131, *v132, *v133, *v134;
    struct s_142b361e0_33 *v9;
    uint8_t v18;
    bool v138;
    struct s_142b361e0_34 *v139;
    uint8_t local_148[9];
    uint8_t local_138[16];
    uint8_t local_128[48];
    uint8_t local_f8;
    uint8_t local_f0[16];
    uint8_t local_e0[72];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_70[17];

    *(uint64_u *)&local_e0[48] = a1;
    sub_141dfa1b0();
    v1 = *(uint64_u *)&g_1492dff98;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(ptr_u *)&local_e0[48];
    *(uint64_u *)&g_1492dff98 = 0;
    *(uint32_u *)&g_1492dff90 = 0;
    v3 = v2->f0x0_32;
    v4 = (void *)v2->f0x8_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 784 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v6 >> 4) * 784 + (v6 & 0xf) * 48;
    if (__builtin_expect(!!(v8 == (uint64_t)(v3 & 0xfffffff) * 784), 1)) {
        return;
    }
    v9 = v4 + (v8 + 16);
    do {
        *(uint128_t *)local_88 = 0;
        v10 = v9->f0x14_32;
        if (v10 == 0) {
            *(uint64_u *)&local_e0[64] = 0;
        } else {
            v11 = (void *)v9->f0x18_64;
            v12 = (uint64_t)v10 << 2;
            v13 = (void *)sub_144d9c140(4, v12);
            *(ptr_u *)&local_88[8] = v13;
            if (v13 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)local_88 = v10;
            *(ptr_u *)&local_e0[64] = v13;
            memcpy(v13, v11, v12);
            *(uint32_u *)&local_88[4] = v10;
        }
        *(uint128_t *)local_98 = 0;
        v14 = v9->f0x24_32;
        if (v14 == 0) {
            *(uint64_u *)&local_e0[56] = 0;
        } else {
            v16 = (uint64_t)v14 << 4;
            v15 = (void *)v9->f0x28_64;
            v17 = (void *)sub_144d9c140(8, v16);
            *(ptr_u *)&local_98[8] = v17;
            if (v17 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)local_98 = v14;
            *(ptr_u *)&local_e0[56] = v17;
            memcpy(v17, v15, v16);
            *(uint32_u *)&local_98[4] = v14;
        }
        sub_142b327b0(&local_f8, local_88, local_98);
        v18 = local_f8;
        *(uint32_u *)local_148 = v9->f0x0_32;
        *(uint8_t *)&local_148[8] = v18;
        sub_1414e6bc0(local_138, local_f0);
        sub_142b34890(local_128, local_e0);
        v19 = *(uint32_u *)&local_e0[20];
        v20 = *(uint32_u *)&local_e0[16];
        *(uint128_u *)&local_128[16] = 0;
        if (((v20 != 0) | (v19 == 0)) != 1) {
            v21 = (void *)sub_144d9c140(4, (uint64_t)v19 << 4);
            *(ptr_u *)&local_128[24] = v21;
            if (v21 == NULL) {
                __trap("bp");
            }
            v22 = *(uint32_u *)&local_e0[20];
            v23 = *(ptr_u *)&local_e0[24];
            *(uint32_u *)&local_128[16] = v19;
            memcpy(v21, v23, v22 << 4);
            v24 = *(uint64_u *)&local_e0[16];
            v25 = *(uint64_u *)&local_128[24];
            *(uint64_u *)&local_e0[16] = 0;
            *(uint64_u *)&local_128[16] = v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
        } else {
            *(uint32_u *)&local_128[16] = v20;
            *(uint32_u *)&local_128[20] = v19;
            *(uint32_u *)&local_e0[20] = 0;
        }
        *(uint64_u *)&local_e0[24] = 0;
        v26 = *(uint64_u *)&local_e0[24];
        *(uint32_u *)&local_e0[16] = 0;
        v27 = *(uint32_u *)&local_e0[36];
        v28 = *(uint32_u *)&local_e0[32];
        *(uint64_u *)&local_128[24] = v26;
        *(uint128_u *)&local_128[32] = 0;
        if (((v28 != 0) | (v27 == 0)) != 1) {
            v29 = (void *)sub_144d9c140(4, (uint64_t)v27 << 4);
            *(ptr_u *)&local_128[40] = v29;
            if (v29 == NULL) {
                __trap("bp");
            }
            v30 = *(uint32_u *)&local_e0[36];
            v31 = *(ptr_u *)&local_e0[40];
            *(uint32_u *)&local_128[32] = v27;
            memcpy(v29, v31, v30 << 4);
            v32 = *(uint64_u *)&local_e0[32];
            v33 = *(uint64_u *)&local_128[40];
            *(uint64_u *)&local_e0[32] = 0;
            *(uint64_u *)&local_128[32] = v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
        } else {
            *(uint32_u *)&local_128[32] = v28;
            *(uint32_u *)&local_128[36] = v27;
            *(uint32_u *)&local_e0[36] = 0;
        }
        *(uint64_u *)&local_e0[40] = 0;
        v34 = *(uint64_u *)&local_e0[40];
        *(uint32_u *)&local_e0[32] = 0;
        *(uint64_u *)&local_128[40] = v34;
        sub_142b34ac0(local_70, local_148);
        if (*(uint8_t *)&local_70[16] != 1) {
            v35 = *(uint64_u *)&local_128[40];
            *(uint32_u *)&local_128[36] = 0;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
        } else {
            v36 = *(uint32_u *)&local_70[12];
            v37 = (v36 & 0xf) * 80 + ((uint64_t)(v36 >> 4) * 1296 + *(uint64_u *)local_70);
            *(uint32_u *)(v37 + 16) = *(uint32_u *)local_148;
            *(uint8_t *)(v37 + 24) = *(uint8_t *)&local_148[8];
            sub_1414e6bc0(v37 + 32, local_138);
            sub_142b34890(v37 + 48, local_128);
            v38 = (void *)(v37 + 64);
            *(uint128_u *)v38 = 0;
            v39 = *(uint32_u *)&local_128[20];
            v40 = *(uint32_u *)&local_128[16];
            if (((v40 != 0) | (v39 == 0)) != 1) {
                v41 = (void *)sub_144d9c140(4, (uint64_t)v39 << 4);
                v42 = (void *)(v37 + 72);
                *(ptr_u *)v42 = v41;
                if (v41 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v38 = v39;
                memcpy(v41, *(uint64_u *)&local_128[24], (uint64_t)*(uint32_u *)&local_128[20] << 4);
                v43 = *(uint64_u *)v42;
                *(uint64_u *)&local_128[16] = 0;
                *(uint64_u *)v38 = *(uint64_u *)&local_128[16];
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
            } else {
                *(uint32_u *)v38 = v40;
                *(uint32_u *)(v37 + 68) = v39;
                *(uint32_u *)&local_128[20] = 0;
            }
            v44 = (void *)(v37 + 72);
            *(uint64_u *)v44 = *(uint64_u *)&local_128[24];
            *(uint64_u *)v44 = 0;
            *(uint64_u *)&local_128[24] = 0;
            *(uint32_u *)&local_128[16] = 0;
            v45 = (void *)(v37 + 80);
            *(uint128_u *)v45 = 0;
            v46 = *(uint32_u *)&local_128[36];
            v47 = *(uint32_u *)&local_128[32];
            if (((v47 != 0) | (v46 == 0)) != 1) {
                v48 = (void *)sub_144d9c140(4, (uint64_t)v46 << 4);
                v49 = (void *)(v37 + 88);
                *(ptr_u *)v49 = v48;
                if (v48 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v45 = v46;
                memcpy(v48, *(uint64_u *)&local_128[40], (uint64_t)*(uint32_u *)&local_128[36] << 4);
                v50 = *(uint64_u *)v49;
                *(uint64_u *)v45 = *(uint64_u *)&local_128[32];
                *(uint64_u *)&local_128[32] = 0;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
            } else {
                *(uint32_u *)v45 = v47;
                *(uint32_u *)(v37 + 84) = v46;
            }
            v51 = (void *)(v37 + 88);
            *(uint64_u *)v51 = *(uint64_u *)&local_128[40];
            *(uint64_u *)v51 = 0;
            *(uint32_u *)&local_128[36] = 0;
        }
        *(uint32_u *)&local_128[32] = 0;
        *(uint64_u *)&local_128[40] = 0;
        *(uint32_u *)&local_128[20] = 0;
        v52 = *(uint64_u *)&local_128[24];
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
        *(uint32_u *)&local_128[16] = 0;
        *(uint64_u *)&local_128[24] = 0;
        v53 = *(ptr_u *)&local_128[8];
        v54 = *(uint32_u *)local_128;
        if (v54 != 0) {
            v55 = (uint64_t)v54 * 272;
            v56 = 0;
            do {
                v57 = v53 + v56;
                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                    *(uint8_t *)v57 = 128;
                }
                v58 = v57 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                    *(uint8_t *)v58 = 128;
                }
                v59 = v57 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                    *(uint8_t *)v59 = 128;
                }
                v60 = v57 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                    *(uint8_t *)v60 = 128;
                }
                v61 = v57 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                    *(uint8_t *)v61 = 128;
                }
                v62 = v57 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                    *(uint8_t *)v62 = 128;
                }
                v63 = v57 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                    *(uint8_t *)v63 = 128;
                }
                v64 = v57 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                    *(uint8_t *)v64 = 128;
                }
                v65 = v57 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                    *(uint8_t *)v65 = 128;
                }
                v66 = v57 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                    *(uint8_t *)v66 = 128;
                }
                v67 = v57 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                    *(uint8_t *)v67 = 128;
                }
                v68 = v57 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                    *(uint8_t *)v68 = 128;
                }
                v69 = v57 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                    *(uint8_t *)v69 = 128;
                }
                v70 = v57 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                    *(uint8_t *)v70 = 128;
                }
                v71 = v57 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                    *(uint8_t *)v71 = 128;
                }
                v72 = v57 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                    *(uint8_t *)v72 = 128;
                }
                v56 = v56 + 272;
            } while (v55 != v56);
            v53 = *(ptr_u *)&local_128[8];
        }
        *(uint32_u *)&local_128[4] = 0;
        if (v53 != NULL) {
            sub_144d9c130(v53);
        }
        *(uint32_u *)local_128 = 0;
        *(uint64_u *)&local_128[8] = 0;
        v73 = *(ptr_u *)&local_138[8];
        v74 = *(uint32_u *)local_138;
        if (v74 != 0) {
            v75 = ((uint64_t)v74 << 4) + ((uint64_t)v74 << 6);
            v76 = 0;
            do {
                v77 = v73 + v76;
                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                    *(uint8_t *)v77 = 128;
                }
                v78 = v77 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v79 = v77 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v80 = v77 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                    *(uint8_t *)v80 = 128;
                }
                v81 = v77 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v82 = v77 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                    *(uint8_t *)v82 = 128;
                }
                v83 = v77 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                    *(uint8_t *)v83 = 128;
                }
                v84 = v77 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                    *(uint8_t *)v84 = 128;
                }
                v85 = v77 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                    *(uint8_t *)v85 = 128;
                }
                v86 = v77 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                    *(uint8_t *)v86 = 128;
                }
                v87 = v77 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                    *(uint8_t *)v87 = 128;
                }
                v88 = v77 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                    *(uint8_t *)v88 = 128;
                }
                v89 = v77 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                    *(uint8_t *)v89 = 128;
                }
                v90 = v77 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                    *(uint8_t *)v90 = 128;
                }
                v91 = v77 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                    *(uint8_t *)v91 = 128;
                }
                v92 = v77 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                    *(uint8_t *)v92 = 128;
                }
                v76 = v76 + 80;
            } while (v75 != v76);
            v73 = *(ptr_u *)&local_138[8];
        }
        *(uint32_u *)&local_138[4] = 0;
        if (v73 != NULL) {
            sub_144d9c130(v73);
        }
        *(uint32_u *)&local_e0[36] = 0;
        *(uint32_u *)local_138 = 0;
        *(uint64_u *)&local_138[8] = 0;
        v93 = *(uint64_u *)&local_e0[40];
        if (v93 != 0) {
            sub_144d9c130(v93);
        }
        *(uint32_u *)&local_e0[32] = 0;
        *(uint64_u *)&local_e0[40] = 0;
        *(uint32_u *)&local_e0[20] = 0;
        v94 = *(uint64_u *)&local_e0[24];
        if (v94 != 0) {
            sub_144d9c130(v94);
        }
        *(uint32_u *)&local_e0[16] = 0;
        *(uint64_u *)&local_e0[24] = 0;
        v95 = *(ptr_u *)&local_e0[8];
        v96 = *(uint32_u *)local_e0;
        if (v96 != 0) {
            v97 = (uint64_t)v96 * 272;
            v98 = 0;
            do {
                v99 = v95 + v98;
                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                    *(uint8_t *)v99 = 128;
                }
                v100 = v99 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                    *(uint8_t *)v100 = 128;
                }
                v101 = v99 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                    *(uint8_t *)v101 = 128;
                }
                v102 = v99 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                    *(uint8_t *)v102 = 128;
                }
                v103 = v99 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                    *(uint8_t *)v103 = 128;
                }
                v104 = v99 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                    *(uint8_t *)v104 = 128;
                }
                v105 = v99 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                    *(uint8_t *)v105 = 128;
                }
                v106 = v99 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                    *(uint8_t *)v106 = 128;
                }
                v107 = v99 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                    *(uint8_t *)v107 = 128;
                }
                v108 = v99 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                    *(uint8_t *)v108 = 128;
                }
                v109 = v99 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                    *(uint8_t *)v109 = 128;
                }
                v110 = v99 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                    *(uint8_t *)v110 = 128;
                }
                v111 = v99 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                    *(uint8_t *)v111 = 128;
                }
                v112 = v99 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                    *(uint8_t *)v112 = 128;
                }
                v113 = v99 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                    *(uint8_t *)v113 = 128;
                }
                v114 = v99 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                    *(uint8_t *)v114 = 128;
                }
                v98 = v98 + 272;
            } while (v97 != v98);
            v95 = *(ptr_u *)&local_e0[8];
        }
        *(uint32_u *)&local_e0[4] = 0;
        if (v95 != NULL) {
            sub_144d9c130(v95);
        }
        *(uint32_u *)local_e0 = 0;
        *(uint64_u *)&local_e0[8] = 0;
        v115 = *(ptr_u *)&local_f0[8];
        v116 = *(uint32_u *)local_f0;
        if (v116 != 0) {
            v117 = ((uint64_t)v116 << 4) + ((uint64_t)v116 << 6);
            v118 = 0;
            do {
                v119 = v115 + v118;
                if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                    *(uint8_t *)v119 = 128;
                }
                v120 = v119 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                    *(uint8_t *)v120 = 128;
                }
                v121 = v119 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                    *(uint8_t *)v121 = 128;
                }
                v122 = v119 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                    *(uint8_t *)v122 = 128;
                }
                v123 = v119 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                    *(uint8_t *)v123 = 128;
                }
                v124 = v119 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                    *(uint8_t *)v124 = 128;
                }
                v125 = v119 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                    *(uint8_t *)v125 = 128;
                }
                v126 = v119 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                    *(uint8_t *)v126 = 128;
                }
                v127 = v119 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                    *(uint8_t *)v127 = 128;
                }
                v128 = v119 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                    *(uint8_t *)v128 = 128;
                }
                v129 = v119 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                    *(uint8_t *)v129 = 128;
                }
                v130 = v119 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                    *(uint8_t *)v130 = 128;
                }
                v131 = v119 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                    *(uint8_t *)v131 = 128;
                }
                v132 = v119 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                    *(uint8_t *)v132 = 128;
                }
                v133 = v119 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                    *(uint8_t *)v133 = 128;
                }
                v134 = v119 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                    *(uint8_t *)v134 = 128;
                }
                v118 = v118 + 80;
            } while (v117 != v118);
            v115 = *(ptr_u *)&local_f0[8];
        }
        *(uint32_u *)&local_f0[4] = 0;
        if (v115 != NULL) {
            sub_144d9c130(v115);
        }
        v135 = *(uint64_u *)&local_e0[56];
        if (v135 != 0) {
            sub_144d9c130(v135);
        }
        v136 = *(uint64_u *)&local_e0[64];
        if (v136 != 0) {
            sub_144d9c130(v136);
        }
        if (v6 == v5) {
            v137 = v5;
            goto continue_b213;
        }
        v137 = v6 + 1;
        for (;;) {
            v138 = v137 == v5;
            if (v137 >= v5) {
                if (v138) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v137 >> 4) * 784 + (v137 & 0xf)))) goto continue_b213;
            v137 = v137 + 1;
        }
        v137 = v5;
    continue_b213:
        v139 = *(ptr_u *)&local_e0[48];
        v140 = (v137 & 0xf) * 48 + ((uint64_t)(v137 >> 4) * 784 + (uint64_t)v4);
        v9 = (struct s_142b361e0_33 *)(v140 + 16);
        v6 = v137;
    } while (v140 != (uint64_t)(v139->f0x0_32 & 0xfffffff) * 784 + v139->f0x8_64);
    return;
}
