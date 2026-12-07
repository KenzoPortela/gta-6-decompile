#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141994630.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140164330.h"
#include "americas/src/sub_story/game/frontend/frontend_14168b920.h"
#include "americas/src/sub_story/game/stats/stats_141995140.h"
#include "americas/src/sub_story/game/task/ai_143010800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1457f1680.h"
#include "americas/src/sub_story/game/camera/camera_1457f1690.h"
#include "americas/src/sub_story/game/camera/camera_1457f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1457f1700.h"
#include "americas/src/sub_story/game/camera/camera_1457f1750.h"
#include "americas/src/sub_story/game/camera/camera_1457f1790.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f1810.h"
#include "americas/src/sub_story/game/camera/camera_1457f1fd0.h"

uint64_t class_1463b72c0::vf1(struct s_141994630_1 *a2)
{
    uint32_t v1, v7, v8, v10, v12, v16, v44;
    void *v2, *v4, *v14, *v18, *v19, *v20, *v23, *v28, *v31, *v32, *v39, *v42;
    uint64_t v3, v9, v11, v15, v17, v26, v27, v29, v30, v37, v38, v40, v41, v43;
    struct s_141994630_32 *v5;
    struct s_141994630_33 *v6;
    uint8_t v13;
    uint16_t v21, v22, v24, v25, v33, v34, v35, v36;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    sub_1457f18a0(((char *)((void *)this)) + 24, ((struct s_1411ae720_1 *)(((char *)((void *)a2)) + 24)));
    sub_1457f1fd0(((char *)((void *)this)) + 72, ((struct s_1457f1fd0_1 *)(((char *)((void *)a2)) + 72)));
    sub_1457f1b60(((char *)((void *)this)) + 816, ((struct s_1457f1b60_1 *)(((char *)((void *)a2)) + 816)));
    sub_1457f19e0(((char *)((void *)this)) + 912, ((struct s_1457f19e0_1 *)(((char *)((void *)a2)) + 912)));
    sub_1457f1690(((char *)((void *)this)) + 984, ((struct s_140005030_32 *)(((char *)((void *)a2)) + 984)));
    sub_1457f1940(((char *)((void *)this)) + 992, ((struct s_1411ae720_1 *)(((char *)((void *)a2)) + 992)));
    sub_1457f16c0(((char *)((void *)this)) + 1040, ((struct s_140005a50_0 *)(((char *)((void *)a2)) + 1040)));
    sub_1457f16c0(((char *)((void *)this)) + 1052, ((struct s_140005a50_0 *)(((char *)((void *)a2)) + 1052)));
    sub_1457f1aa0(((char *)((void *)this)) + 1064, ((struct s_14230b9f0_0 *)(((char *)((void *)a2)) + 1064)));
    sub_1457f1680(((char *)((void *)this)) + 1096, a2->f0x448_32);
    sub_141994c50(((struct s_140123730_33 *)(((char *)((void *)this)) + 1104)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 1104)));
    sub_1457f1790(((struct s_140123730_33 *)(((char *)((void *)this)) + 1120)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 1120)));
    sub_1457f1690(((char *)((void *)this)) + 1136, ((struct s_140005030_32 *)(((char *)((void *)a2)) + 1136)));
    sub_1457f1750(((char *)((void *)this)) + 1144, ((struct s_14007c4d0_32 *)(((char *)((void *)a2)) + 1144)));
    sub_1457f1680(((char *)((void *)this)) + 1160, a2->f0x488_32);
    sub_1457f1700(((char *)((void *)this)) + 1164, ((struct s_14010ff10_33 *)(((char *)((void *)a2)) + 1164)));
    sub_1457f1700(((char *)((void *)this)) + 1184, ((struct s_14010ff10_33 *)(((char *)((void *)a2)) + 1184)));
    sub_1457f1810(((char *)((void *)this)) + 1208, ((struct s_1457f1810_1 *)(((char *)((void *)a2)) + 1208)));
    v1 = a2->f0x4e8_32;
    v2 = (void *)a2->f0x4f0_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b4;
            v4 = ((char *)(v4)) + 48;
        }
    }
    if (__builtin_expect(!!((uint32_t)v3 != v1), 0)) {
        v5 = ((struct s_141994630_32 *)(((char *)((void *)this)) + 1256));
        local_60 = (uint64_t)v2;
        local_68 = (uint64_t)v5;
        v6 = ((struct s_141994630_33 *)(((char *)(v2)) + (uint64_t)(uint32_t)v3 * 48));
        do {
            v7 = v5->f0x0_32;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                v8 = v6->f0x0_32;
                if (v8 != 0) {
                    v9 = this->f0x4f0_64;
                    v10 = v7 - 1;
                    v11 = v8 & v10;
                    v12 = *(uint32_u *)(v9 + v11 * 48);
                    v13 = v12 != 0;
                    if (__builtin_expect(!!(v12 != 0 && v12 != v8), 0)) {
                        v14 = (void *)(v9 + 48);
                        do {
                            v11 = ((uint32_t)((v11 * 48 + (uint64_t)v14 - v9) >> 4) * 0xaaaaaaab) & v10;
                            v15 = v11 * 48;
                            v16 = *(uint32_u *)(v9 + v15);
                            v13 = v16 != 0;
                        } while (v16 != 0 && v16 != v8);
                    }
                    if (v13 != 0) {
                        sub_143010800(((struct s_143010800_0 *)(v9 + v11 * 48 + 8)), ((struct s_141a87d70_1 *)(((char *)((void *)v6)) + 8)));
                        goto L_b37;
                    }
                }
            }
            sub_141994cd0(v5, ((struct s_141994cd0_1 *)(local_58)), v6);
            v17 = *(uint32_u *)&local_58[12];
            v18 = *(ptr_u *)local_58;
            if (*(uint8_t *)&local_58[16] == 1) {
                sub_14168b920(((struct s_14122a920_1 *)(((char *)(v18)) + v17 * 48 + 8)));
            }
            v19 = ((char *)(v18)) + v17 * 48;
            *(uint32_u *)(((char *)(v19)) + 8) = v6->f0x8_32;
            if (v19 != v6) {
                v20 = ((char *)(v19)) + 24;
                v21 = *(uint16_u *)v20;
                v22 = v6->f0x18_16;
                v23 = ((char *)(v19)) + 16;
                if (__builtin_expect(!!(v21 == v22 || *(uint16_u *)(((char *)(v19)) + 26) == 0), 0)) {
                    v24 = v21;
                    v25 = v22;
                } else {
                    v26 = *(uint64_u *)v23;
                    if (v26 == 0) {
                        v24 = v21;
                        v25 = v22;
                    } else {
                        sub_144d9c130(v26);
                        v24 = *(uint16_u *)v20;
                        v25 = v6->f0x18_16;
                    }
                }
                if (__builtin_expect(!!(v24 == v25), 0)) {
                    v27 = *(uint64_u *)v23;
                } else {
                    *(uint16_u *)v20 = v25;
                    *(uint16_u *)(((char *)(v19)) + 26) = v25;
                    if (v25 == 0) {
                        *(uint64_u *)v23 = 0;
                        goto L_b27;
                    }
                    v27 = sub_144d9c140(4, (uint32_t)v25 << 2);
                    *(uint64_u *)v23 = v27;
                    v25 = *(uint16_u *)v20;
                }
                if (v25 != 0) {
                    v28 = (void *)v6->f0x10_64;
                    v29 = (uint32_t)v25 << 2;
                    v30 = 0;
                    do {
                        *(uint32_u *)(v27 + v30) = *(uint32_u *)(((char *)(v28)) + v30);
                        v30 = v30 + 4;
                    } while (v29 != v30);
                }
            }
        L_b27:
            v31 = ((char *)(v19)) + 32;
            if ((void *)v31 != &v6->f0x20_64) {
                v32 = ((char *)(v19)) + 40;
                v33 = *(uint16_u *)v32;
                v34 = v6->f0x28_16;
                if (__builtin_expect(!!(v33 == v34 || *(uint16_u *)(((char *)(v19)) + 42) == 0), 0)) {
                    v35 = v33;
                    v36 = v34;
                } else {
                    v37 = *(uint64_u *)v31;
                    if (__builtin_expect(!!(v37 == 0), 1)) {
                        v35 = v33;
                        v36 = v34;
                    } else {
                        sub_144d9c130(v37);
                        v35 = *(uint16_u *)v32;
                        v36 = v6->f0x28_16;
                    }
                }
                if (__builtin_expect(!!(v35 == v36), 1)) {
                    v38 = *(uint64_u *)v31;
                } else {
                    *(uint16_u *)v32 = v36;
                    *(uint16_u *)(((char *)(v19)) + 42) = v36;
                    if (v36 == 0) {
                        *(uint64_u *)v31 = 0;
                        goto L_b37;
                    }
                    v38 = sub_144d9c140(4, (uint32_t)v36 << 2);
                    *(uint64_u *)v31 = v38;
                    v36 = *(uint16_u *)v32;
                }
                if (__builtin_expect(!!(v36 != 0), 1)) {
                    v39 = (void *)v6->f0x20_64;
                    v40 = (uint32_t)v36 << 2;
                    v41 = 0;
                    do {
                        *(uint32_u *)(v38 + v41) = *(uint32_u *)(((char *)(v39)) + v41);
                        v41 = v41 + 4;
                    } while (v40 != v41);
                }
            }
        L_b37:
            v42 = (void *)local_60;
            v5 = (struct s_141994630_32 *)local_68;
            if ((uint32_t)v3 == v1) {
                v43 = v1;
                v44 = v1;
                goto continue_b42;
            }
            v44 = (uint32_t)v3 + 1;
            for (;;) {
                if (v44 >= v1) {
                    if (v44 == v1) {
                        v43 = v1;
                        v44 = v1;
                        break;
                    }
                } else {
                    v43 = v44;
                    if (*(uint32_u *)(((char *)(v42)) + v43 * 48) != 0) break;
                }
                v44 = v44 + 1;
            }
        continue_b42:
            v6 = ((struct s_141994630_33 *)(((char *)(v42)) + v43 * 48));
            v3 = v44;
        } while ((uint64_t)v6 != (uint64_t)a2->f0x4e8_32 * 48 + a2->f0x4f0_64);
    }
L_b4:
    sub_141994c40(((char *)((void *)this)) + 1272, a2->f0x4f8_32);
    sub_141994c40(((char *)((void *)this)) + 1276, a2->f0x4fc_32);
    sub_141994c40(((char *)((void *)this)) + 1280, a2->f0x500_32);
    sub_141994c40(((char *)((void *)this)) + 1284, a2->f0x504_32);
    sub_141994c40(((char *)((void *)this)) + 1288, a2->f0x508_32);
    sub_141994c40(((char *)((void *)this)) + 1292, a2->f0x50c_32);
    sub_141994c40(((char *)((void *)this)) + 1312, a2->f0x520_32);
    sub_141994c40(((char *)((void *)this)) + 1316, a2->f0x524_32);
    sub_141994c40(((char *)((void *)this)) + 1320, a2->f0x528_32);
    sub_141994c40(((char *)((void *)this)) + 1296, a2->f0x510_32);
    sub_141994c40(((char *)((void *)this)) + 1300, a2->f0x514_32);
    sub_141994c40(((char *)((void *)this)) + 1304, a2->f0x518_32);
    sub_141994c40(((char *)((void *)this)) + 1308, a2->f0x51c_32);
    sub_141995140(((char *)((void *)this)) + 1324, a2->f0x52c_32);
    sub_141995140(((char *)((void *)this)) + 1328, a2->f0x530_32);
    sub_141995140(((char *)((void *)this)) + 1332, a2->f0x534_32);
    sub_141995140(((char *)((void *)this)) + 1336, a2->f0x538_32);
    sub_141995140(((char *)((void *)this)) + 1340, a2->f0x53c_32);
    sub_141995140(((char *)((void *)this)) + 1344, a2->f0x540_32);
    sub_141995140(((char *)((void *)this)) + 1348, a2->f0x544_32);
    sub_141995140(((char *)((void *)this)) + 1352, a2->f0x548_32);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141995140)(((char *)((void *)this)) + 1356, a2->f0x54c_32)));
}

void sub_141994c40(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 != -1000), 0)) {
        *(uint32_u *)a1 = a2;
    }
    return;
}

void sub_141994c50(struct s_141994c50_0 *a1, struct s_141994c50_1 *a2)
{
    uint16_t v1, v3;
    uint64_t v2, v5, v7;
    void *v4, *v6;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = a1->f0x8_16;
        v4 = (void *)a2->f0x0_64;
        if (__builtin_expect(!!(v3 == a1->f0xa_16), 0)) {
            sub_1457f1c80(a1, (uint64_t)v3 + 16, v3);
            v5 = a1->f0x8_16;
        } else {
            v5 = v3;
        }
        v6 = (void *)a1->f0x0_64;
        a1->f0x8_16 = v5 + 1;
        v7 = v2 + 1;
        *(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 3)) = *(uint64_u *)(((char *)(v4)) + (v2 << 3));
        v2 = v7;
    } while (v1 != v2);
    return;
}

void sub_141994cc0(void *a1, uint64_t a2)
{
    if (a2 != 0) {
        *(uint64_u *)a1 = a2;
    }
    return;
}

void sub_141994cd0(struct s_141994cd0_0 *a1, struct s_141994cd0_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v23, v30;
    uint32_t v2, v4, v5, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v40, v42;
    struct s_141994cd0_32 *v3, *v19, *v39, *v41;
    int64_t v6, v20, v25, v28, v29, v32, v34, v35, v38, v43, v46;
    void *v7, *v45;
    uint8_t v12;
    v256_t v21, v22, v24, v26, v27, v31, v33, v36, v37;
    struct s_141994cd0_33 *v44;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (struct s_141994cd0_32 *)a1->f0x8_64;
        if (v2 != 0) {
            v4 = *(uint32_u *)a3;
            v5 = v2 - 1;
            v6 = v4 & v5;
            v7 = ((char *)((void *)v3)) + v6 * 48;
            v8 = *(uint32_u *)v7;
            if (v8 != v4) {
                v9 = v8;
                while (v9 != 0) {
                    v6 = ((uint32_t)(((uint64_t)v7 - (uint64_t)v3 + 48) >> 4) * 0xaaaaaaab) & v5;
                    v7 = ((char *)((void *)v3)) + v6 * 48;
                    v10 = *(uint32_u *)v7;
                    if (v10 == v4) goto L_b43;
                    v9 = v10;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) {
                    v11 = v2;
                    goto L_b8;
                }
                *(uint32_u *)v7 = v4;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v12 = 1;
                v3 = (struct s_141994cd0_32 *)a1->f0x8_64;
                v13 = a1->f0x0_32;
                v14 = (uint32_t)(((uint64_t)v7 - (uint64_t)v3) >> 4) * 0xaaaaaaab;
                if (v13 == v14) {
                    v15 = v14;
                    v6 = v14;
                    break;
                }
                v6 = v14;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v6 * 48) != 0) {
                        v15 = v13;
                        goto break_b47;
                    }
                    v16 = (uint32_t)v6 + 1;
                    if (v13 == v16) {
                        v15 = v13;
                        v6 = v15;
                        goto break_b47;
                    }
                    v6 = v16;
                }
            }
            for (;;) {
            L_b43:
                if (v2 == (uint32_t)v6) break;
                if (*(uint32_u *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v6 * 48) != 0) {
                    v15 = v2;
                    v12 = 0;
                    goto break_b47;
                }
                v6 = (uint32_t)v6 + 1;
            }
            v15 = v2;
            v12 = 0;
            v6 = v15;
            break;
        }
        v11 = 0;
    L_b8:
        v17 = v2 << 1;
        v18 = v17 < 33 ? 32 : v17;
        v19 = (struct s_141994cd0_32 *)sub_144d9c140(8, ((uint64_t)v18 << 4) + ((uint64_t)v18 << 5));
        a1->f0x8_64 = (uint64_t)v19;
        a1->f0x0_32 = v18;
        v20 = ((uint64_t)v18 + 7) & 0xfffffffffffffff8;
        v21 = zext256_64((uint64_t)v18 - 1);
        v22 = v_shuffle64x4(v21, v21, 0, 0, 0, 0);
        v23 = trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000);
        v24 = xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v25 = 0;
        do {
            v26 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
            v27 = or256(v26, v256(0x3, 0x2, 0x1, 0x0));
            v28 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v1);
            if (((uint8_t)v29 & 1) != 0) {
                v19->f0x0_32 = 0;
            }
            if (((uint8_t)(v29 >> 16) & 1) != 0) {
                v19->f0x30_32 = 0;
            }
            v30 = v_truncsats32to16x8(zext256_128(v23));
            v31 = concat256_128(v30, v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
            v32 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v32 & 1) != 0) {
                v19->f0x60_32 = 0;
            }
            if (((uint8_t)(v32 >> 16) & 1) != 0) {
                v19->f0x90_32 = 0;
            }
            v33 = or256(v26, v256(0x7, 0x6, 0x5, 0x4));
            v34 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v1);
            if (((uint8_t)(v35 >> 32) & 1) != 0) {
                v19->f0xc0_32 = 0;
            }
            if (((uint8_t)(v35 >> 48) & 1) != 0) {
                v19->f0xf0_32 = 0;
            }
            v36 = v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v37 = concat256_128(v_truncsats32to16x8(v36), v30);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                v19->f0x120_32 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                v19->f0x150_32 = 0;
            }
            v25 = v25 + 8;
            v19 = ((struct s_141994cd0_32 *)(((char *)((void *)v19)) + 384));
        } while (v20 != v25);
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v38 = (uint64_t)v11 * 48 + (uint64_t)v3;
            v39 = v3;
            for (;;) {
                v40 = v39->f0x0_32;
                if (v40 == 0) goto continue_b38;
                v41 = (struct s_141994cd0_32 *)a1->f0x8_64;
                v42 = a1->f0x0_32 - 1;
                v43 = v42 & v40;
                v44 = ((struct s_141994cd0_33 *)(((char *)((void *)v41)) + v43 * 48));
                if (v44->f0x0_32 != 0) {
                    v45 = ((char *)((void *)v41)) + 48;
                    do {
                        v43 = ((uint32_t)((v43 * 48 + (uint64_t)v45 - (uint64_t)v41) >> 4) * 0xaaaaaaab) & v42;
                        v44 = ((struct s_141994cd0_33 *)(((char *)((void *)v41)) + v43 * 48));
                    } while (v44->f0x0_32 != 0);
                }
                v44->f0x0_32 = v40;
                v44->f0x8_32 = v39->f0x8_32;
                v44->f0x10_64 = v39->f0x10_64;
                v44->f0x18_32 = v39->f0x18_32;
                v39->f0x10_64 = 0;
                v39->f0x18_32 = 0;
                v44->f0x20_64 = v39->f0x20_64;
                v44->f0x28_32 = v39->f0x28_32;
                v39->f0x20_64 = 0;
                v39->f0x28_32 = 0;
                if (v39->f0x1a_16 != 0) {
                    v46 = v39->f0x10_64;
                    if (v46 != 0) {
                        sub_144d9c130(v46);
                    }
                }
                v39->f0x0_32 = 0;
            continue_b38:
                if ((uint64_t)&v39->f0x30_32 != v38) {
                    v39 = ((struct s_141994cd0_32 *)(((char *)((void *)v39)) + 48));
                } else {
                    break;
                }
            }
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
break_b47:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v15;
    a2->f0xc_32 = v6;
    a2->f0x10_8 = v12;
    return;
}
