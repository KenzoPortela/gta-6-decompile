#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d9b40.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/camera/camera_1404da710.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/control/control_140c1e720.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbae40.h"
#include "americas/src/sub_story/game/scene/scene_141d97b50.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145db2800.h"

uint64_t class_1463dc760__vf4(void)
{
    struct s_1411da540_0 *v1;
    struct s_1411da540_0 *v2;
    struct s_1411da540_0 *v3;
    uint64_t v4, v11, v12, v18, v19, v21, v25, v28, v31, v37, v38, v41, v48, v49, v53, v54, v56, v57,
        v59, v60, v62, v63;
    struct s_1411d9b40_32 *v5;
    uint32_t v6, v8, v9, v10, v20, v40, v42, v44, v50, v51;
    void *v7, *v22, *v26, *v29, *v32, *v36, *v43;
    struct s_1411d9b40_33 *v13;
    struct s_1411d9b40_34 *v14;
    struct s_1411d9b40_35 *v15;
    struct s_1457d1ec0_0 *v16, *v46;
    int64_t v17, v47;
    uint16_t v23, v24, v27, v30, v35, v39;
    struct s_1411d9b40_37 *v33;
    struct s_1411d9b40_38 *v34;
    struct s_1411d9b40_36 *v45;
    struct s_143dd07f0_0 *v52, *v55, *v58, *v61;
    uint8_t local_64[8];
    uint8_t local_5c[28];

    v1 = (struct s_1411da540_0 *)sub_1411da500(*(uint64_u *)&g_149a36c00, 0x4f31c2d3);
    if (v1 != NULL) {
        sub_1411da540(v1, 0x25350e5c);
        sub_1411da540(v1, 0xb3634b85);
    }
    v2 = (struct s_1411da540_0 *)sub_1411da500(*(uint64_u *)&g_149a36c00, 0x68155c83);
    if (v2 != NULL) {
        sub_1411da540(v2, 0xb886f000);
    }
    v3 = (struct s_1411da540_0 *)sub_1411da500(*(uint64_u *)&g_149a36c00, 0xdd9db122);
    if (v3 != NULL) {
        sub_1411da540(v3, 0x5b5eeffe);
    }
    v4 = sub_140203e00();
    v5 = *(ptr_u *)&g_14a922f98;
    *(uint64_u *)&local_5c[20] = v4;
    v6 = v5->f0x18_32;
    v8 = v6 << 4;
    v7 = (void *)v5->f0x20_64;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v9 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) break;
            v10 = v9 + 1;
            if (v8 == v10) {
                v9 = v8;
                break;
            }
            v9 = v10;
        }
    }
    v11 = (uint64_t)(v6 & 0xfffffff) * 400;
    v12 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24;
    if (v12 == v11) {
        return v11;
    }
    v13 = v7 + (v12 + 16);
    do {
        if ((v13->f0x4_32 | v13->f0x0_32) != 0) {
            v14 = (struct s_1411d9b40_34 *)v13->f0x10_64;
            if (v14 != NULL && (v14->f0x17_8 & 4) != 0) {
                VCALL(v14, 37)(v14, local_5c, v12);
                v15 = (struct s_1411d9b40_35 *)sub_1411da070(*(uint64_u *)&g_149a36c00, *(uint32_u *)local_5c);
                if (v15 == NULL) {
                    v16 = (struct s_1457d1ec0_0 *)&g_146adadb0;
                    v17 = 1;
                    v18 = 924;
                    v19 = 0x840fd812;
                    sub_1457d1ec0(v16, v17, v18, v19);
                } else {
                    if (__builtin_expect(!!(v15->f0x8_16 == 0), 0)) {
                        v20 = v14->f0x14_32;
                        if (__builtin_expect(!!((v20 >> 14) & 1), 0)) {
                            if (v15->f0xa_16 != 0) {
                                v21 = 0;
                            } else {
                                sub_1411da310(v15, 16, 0);
                                v21 = v15->f0x8_16;
                            }
                            v22 = (void *)v15->f0x0_64;
                            v15->f0x8_16 = v21 + 1;
                            *(uint32_u *)(v22 + ((uint64_t)(uint16_t)v21 << 2)) = 0x4f31c2d3;
                            v23 = v14->f0x14_32;
                        } else {
                            v23 = v20;
                        }
                        if ((v23 >> 13) & 1) {
                            v24 = v15->f0x8_16;
                            if (v24 != v15->f0xa_16) {
                                v25 = v24;
                            } else {
                                sub_1411da310(v15, (uint64_t)v24 + 16, v24);
                                v25 = v15->f0x8_16;
                            }
                            v26 = (void *)v15->f0x0_64;
                            v15->f0x8_16 = v25 + 1;
                            *(uint32_u *)(v26 + ((uint64_t)(uint16_t)v25 << 2)) = 0x68155c83;
                            v27 = v15->f0x8_16;
                            if (__builtin_expect(!!(v27 == v15->f0xa_16), 0)) {
                                sub_1411da310(v15, (uint64_t)v27 + 16, v27);
                                v28 = v15->f0x8_16;
                            } else {
                                v28 = v27;
                            }
                            v29 = (void *)v15->f0x0_64;
                            v15->f0x8_16 = v28 + 1;
                            *(uint32_u *)(v29 + ((uint64_t)(uint16_t)v28 << 2)) = 0xdd9db122;
                            v23 = v14->f0x14_32;
                        }
                        if (__builtin_expect(!!((int16_t)v23 < 0), 0)) {
                            v30 = v15->f0x8_16;
                            if (v30 == v15->f0xa_16) {
                                sub_1411da310(v15, (uint64_t)v30 + 16, v30);
                                v31 = v15->f0x8_16;
                            } else {
                                v31 = v30;
                            }
                            v32 = (void *)v15->f0x0_64;
                            v15->f0x8_16 = v31 + 1;
                            *(uint32_u *)(v32 + ((uint64_t)(uint16_t)v31 << 2)) = 0x88de4b34;
                        }
                        v33 = *(ptr_u *)&local_5c[20];
                        v34 = (struct s_1411d9b40_38 *)sub_1411da0d0(v33->f0xa0_64, v33->f0xa8_16, v15->f0x24_32);
                        if (v34 != NULL) {
                            v35 = v34->f0x10_16;
                            if (v35 != 0) {
                                v36 = (void *)v34->f0x8_64;
                                v37 = 0;
                                v38 = (uint32_t)v35 << 3;
                                for (;;) {
                                    v39 = v15->f0x8_16;
                                    v40 = *(uint32_u *)(v36 + v37);
                                    if (v39 == v15->f0xa_16) {
                                        *(uint64_u *)&local_5c[12] = v38;
                                        *(ptr_u *)&local_5c[4] = v36;
                                        *(uint32_u *)&local_64[4] = v40;
                                        sub_1411da310(v15, (uint64_t)v39 + 16, v39);
                                        v41 = v15->f0x8_16;
                                        v42 = *(uint32_u *)&local_64[4];
                                        v38 = *(uint64_u *)&local_5c[12];
                                        v36 = *(ptr_u *)&local_5c[4];
                                    } else {
                                        v41 = v39;
                                        v42 = v40;
                                    }
                                    v43 = (void *)v15->f0x0_64;
                                    v37 = v37 + 8;
                                    v15->f0x8_16 = v41 + 1;
                                    *(uint32_u *)(v43 + ((uint64_t)(uint16_t)v41 << 2)) = v42;
                                    if (v38 == v37) break;
                                }
                            }
                        }
                    }
                    VCALL(v14, 36)(v14, local_64);
                    v44 = *(uint32_u *)local_64;
                    v45 = (struct s_1411d9b40_36 *)sub_1411da050(v15->f0x10_64, v15->f0x18_16, v44);
                    if (v45 == NULL) {
                        v45 = (struct s_1411d9b40_36 *)sub_1411da100(v15, v44);
                        if (v45 == NULL) {
                            v46 = (struct s_1457d1ec0_0 *)&g_146adadb0;
                            v47 = 1;
                            v48 = 972;
                            v49 = 0x11476f3b;
                            sub_1457d1ec0(v46, v47, v48, v49);
                            goto L_b14;
                        }
                        v50 = *(uint32_u *)local_64;
                    } else {
                        v50 = v44;
                    }
                    v45->f0x20_32 = 4;
                    v45->f0x18_32 = v50;
                    v51 = (uint32_t)((uint8_t (*)(FD_ANYARGS))VCALL(v14, 27))(v14)   - 1;
                    if (v51 <= 18) {
                        switch ((uint64_t)v51) {
                        case 0: case 4: case 5:
                            v52 = *(ptr_u *)&g_149a36c00;
                            v53 = *(uint32_u *)local_64;
                            v54 = 0;
                            sub_1411da030(v52, v53, v54);
                            break;
                        case 1: case 16:
                            v55 = *(ptr_u *)&g_149a36c00;
                            v56 = *(uint32_u *)local_64;
                            v57 = 2;
                            sub_1411da030(v55, v56, v57);
                            break;
                        case 2: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
                            break;
                        case 3:
                            v58 = *(ptr_u *)&g_149a36c00;
                            v59 = *(uint32_u *)local_64;
                            v60 = 3;
                            sub_1411da030(v58, v59, v60);
                            break;
                        case 6: case 7: case 8: case 17: case 18:
                            v61 = *(ptr_u *)&g_149a36c00;
                            v62 = *(uint32_u *)local_64;
                            v63 = 1;
                            sub_1411da030(v61, v62, v63);
                            break;
                        default:
                            __unreachable();
                        }
                    }
                }
            }
        }
    L_b14:
        if (v9 == v8) {
            v11 = v8;
            goto continue_b19;
        }
        v11 = v9 + 1;
        for (;;) {
            if ((uint32_t)v11 >= v8) {
                if ((uint32_t)v11 == v8) {
                    v11 = v8;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)((uint32_t)v11 >> 4) * 400 + ((uint32_t)v11 & 0xf)))) break;
            v11 = (uint32_t)v11 + 1;
        }
    continue_b19:
        v12 = (uint64_t)((uint32_t)v11 >> 4) * 400 + (uint64_t)v7 + (uint64_t)((uint32_t)v11 & 0xf) * 24;
        v13 = (struct s_1411d9b40_33 *)(v12 + 16);
        v9 = v11;
    } while (v12 != (uint64_t)(v5->f0x18_32 & 0xfffffff) * 400 + v5->f0x20_64);
    return v11;
}

void sub_1411da030(struct s_143dd07f0_0 *a1, uint32_t a2, uint16_t a3)
{
    sub_143dd07f0(a1, a2, a3); return;
}

int8_t sub_1411da040(void)
{
    return 8;
}

void *sub_1411da050(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = a2;
        do {
            if (*(uint32_u *)a1 == a3) {
                return a1;
            }
            a1 = a1 + 40;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}

void *sub_1411da070(struct s_141dc1610_0 *a1, uint32_t a2)
{
    struct s_1411da070_32 *v1;

    v1 = (struct s_1411da070_32 *)sub_140c1e720(a1, a2);
    if (v1 == NULL) {
        v1 = (struct s_1411da070_32 *)sub_141dc1610(a1);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            sub_1457d1ec0(&g_146c31da0, 1, 165, 0xf3f32dad);
            v1 = NULL;
        } else {
            v1->f0x24_32 = a2;
            v1->f0x20_8 = 0;
        }
    }
    return (void *)v1;
}

void *sub_1411da0d0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = (uint64_t)((uint32_t)a2 << 3) * 3;
        do {
            if (*(uint32_u *)a1 == a3) {
                return a1;
            }
            a1 = a1 + 24;
            v1 = v1 - 24;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}

void *sub_1411da100(struct s_1411da100_0 *a1, uint32_t a2)
{
    uint16_t v1, v13, v21, v22;
    void *v2, *v4, *v5, *v8, *v9, *v10, *v11, *v12, *v16, *v19, *v20;
    uint64_t v3, v6, v7, v14, v15, v17, v18, v23;

    v1 = a1->f0x18_16;
    v2 = (void *)a1->f0x10_64;
    if (v1 == a1->f0x1a_16) {
        v3 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(8, (v3 + 32) * 5);
        if (v1 != 0) {
            v5 = v2 + 24;
            v6 = v3 + ((uint64_t)v1 << 5);
            v7 = 0;
            do {
                v8 = v4 + v7;
                if (v8 != NULL) {
                    v9 = v5 + v7;
                    *(uint16_u *)(v8 + 4) = *(uint16_u *)(v9 - 20);
                    *(uint32_u *)v8 = *(uint32_u *)(v9 - 24);
                    v10 = v9 - 16;
                    *(uint64_u *)(v8 + 8) = *(uint64_u *)v10;
                    v11 = v9 - 8;
                    *(uint32_u *)(v8 + 16) = *(uint32_u *)v11;
                    *(uint64_u *)v10 = 0;
                    *(uint32_u *)v11 = 0;
                    *(uint32_u *)(v8 + 32) = *(uint32_u *)(v9 + 8);
                    *(uint64_u *)(v8 + 24) = *(uint64_u *)v9;
                }
                v7 = v7 + 40;
            } while (v6 != v7);
        }
        v12 = v4 + (uint64_t)v1 * 40;
        if (v4 != NULL) {
            *(uint32_u *)v12 = 0;
            *(uint64_u *)(v12 + 8) = 0;
            *(uint32_u *)(v12 + 16) = 0;
            *(uint64_u *)(v12 + 24) = 0;
            *(uint32_u *)(v12 + 32) = 0;
        }
        *(uint32_u *)(v12 + 40) = 0;
        *(uint64_u *)(v12 + 48) = 0;
        *(uint32_u *)(v12 + 56) = 0;
        *(uint64_u *)(v12 + 64) = 0;
        *(uint32_u *)(v12 + 72) = 0;
        *(uint32_u *)(v12 + 80) = 0;
        *(uint64_u *)(v12 + 88) = 0;
        *(uint32_u *)(v12 + 96) = 0;
        *(uint64_u *)(v12 + 104) = 0;
        *(uint32_u *)(v12 + 112) = 0;
        *(uint32_u *)(v12 + 120) = 0;
        *(uint64_u *)(v12 + 128) = 0;
        *(uint32_u *)(v12 + 136) = 0;
        *(uint64_u *)(v12 + 144) = 0;
        *(uint32_u *)(v12 + 152) = 0;
        v13 = a1->f0x1a_16;
        if (v13 != 0) {
            v14 = (uint64_t)((uint32_t)v13 << 3) * 5;
            v15 = 0;
            do {
                v16 = v2 + v15;
                if (*(uint16_u *)(v16 + 18) == 0) goto continue_b12;
                v17 = *(uint64_u *)(v16 + 8);
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    sub_144d9c130(v17);
                }
            continue_b12:
                v15 = v15 + 40;
            } while (v14 != v15);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x1a_16 = v1 + 4;
        a1->f0x10_64 = (uint64_t)v4;
        v18 = a1->f0x18_16;
        v2 = v4;
    } else {
        v18 = v1;
    }
    a1->f0x18_16 = v18 + 1;
    v19 = v2 + (uint64_t)(uint16_t)v18 * 40;
    *(uint32_u *)v19 = a2;
    *(uint16_u *)(v19 + 4) = 0;
    v20 = v19 + 16;
    v21 = *(uint16_u *)v20;
    if (__builtin_expect(!!(v21 == 0 || *(uint16_u *)(v19 + 18) == 0), 1)) {
        v22 = v21;
    } else {
        v23 = *(uint64_u *)(v19 + 8);
        if (v23 == 0) goto L_b25;
        sub_144d9c130(v23);
        v22 = *(uint16_u *)v20;
    }
    if (__builtin_expect(!!(v22 != 0), 0)) {
    L_b25:
        *(uint32_u *)v20 = 0;
        *(uint64_u *)(v19 + 8) = 0;
    }
    *(uint64_u *)(v19 + 24) = 0;
    *(uint32_u *)(v19 + 32) = 0;
    return (void *)(a1->f0x10_64 + (uint64_t)a1->f0x18_16 * 40 - 40);
}

void sub_1411da310(struct s_1411da310_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v10;
    uint64_t v2, v4, v7, v8, v11, v12;
    v256_t v5, v6, v9, v13, v14, v15, v16, v17, v19;
    uint128_t v18;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 2;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = (uint64_t)a3 << 2;
    memcpy(v3, v1, v4);
    if (__builtin_expect(!!(a3 != a2), 0)) {
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v_eq32x8(v5, v5);
        v7 = v2 - v4 - 4;
        v8 = ((v7 >> 2) + 8) & 0xfffffffffffffff8;
        v9 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = v3 + v4;
        v11 = 0;
        do {
            v12 = v11 + 8;
            v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 24), (uint128_t)((uint64_t)v10 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v10 + 16), (uint128_t)((uint64_t)v10 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 8), (uint128_t)((uint64_t)v10 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v10, (uint128_t)((uint64_t)v10 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v6);
            v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v6);
            v18 = (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15)));
            v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v10,   0,   trunc128_256(v19),   0,   extract128_256(v19, 128));
            v10 = v10 + 32;
            v11 = v12;
        } while (v8 != v11);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

void *sub_1411da500(struct s_1411da500_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        do {
            if (*(uint32_u *)v2 == a2) {
                return v2;
            }
            v2 = v2 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
    }
    v2 = (void *)sub_143dd0830(a1, a2);
    *(uint32_u *)v2 = a2;
    return v2;
}

void sub_1411da540(struct s_1411da540_0 *a1, uint64_t a2)
{
    void *v1;
    uint16_t v2;
    uint64_t v3, v4, v5, v6, v7;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x10_16;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        do {
            if (*(uint32_u *)(v1 + v4) == (uint32_t)a2) {
                return;
            }
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    if (__builtin_expect(!!(v2 == a1->f0x12_16), 0)) {
        v5 = (uint64_t)v2 + 4;
        sub_145db2800((void *)a1 + 8, v5, v2);
        v6 = a1->f0x10_16;
        a2 = (uint32_t)a2;
        v1 = (void *)a1->f0x8_64;
        v7 = v6;
    } else {
        v6 = v2;
        v7 = v2;
    }
    a1->f0x10_16 = (uint32_t)v6 + 1;
    *(uint32_u *)(v1 + (v7 << 2)) = a2;
    return;
}
