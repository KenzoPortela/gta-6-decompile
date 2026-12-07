#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141958c80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_141958c80(struct class_1461fd4e0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v17, v19, v20, v22, v27, v30, v33,
        v35, v38, v40, v41;
    uint64_t v7, v16, v21, v25, v28, v29, v31, v37, v39;
    void *v8, *v18, *v24, *v26, *v32;
    bool v23;
    uint8_t v34, v36;
    uint32_t local_48;
    uint32_t local_44;

    sub_141958f90(&local_44, a2);
    sub_141958fa0(a1->f0x70_32, a1->f0x78_64, &local_48, local_44);
    v1 = local_48;
    v2 = v1 & 0x3fffff;
    if (v2 == 0x3fffff) {
        return;
    }
    v3 = a1->f0xe0_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = a1->f0xe8_64;
        v8 = (void *)(v7 + ((uint64_t)(((v6 >> 16) ^ v6) & v4) << 3));
        v9 = *(uint32_u *)v8 & 0x3fffff;
        v10 = v9;
        while (v10 != 0x3fffff) {
            if (v2 == v10) {
                ((void (*)(FD_ANYARGS))sub_141959040)((void *)a1 + 224, v8, 255);
                goto L_b6;
            }
            v8 = (void *)(v7 + ((uint64_t)((uint32_t)(((uint64_t)v8 - v7 + 8) >> 3) & v4) << 3));
            v11 = *(uint32_u *)v8 & 0x3fffff;
            v10 = v11;
        }
    }
L_b6:
    v12 = a1->f0xc0_32;
    v13 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
    v15 = (v14 >> 16) ^ v14;
    if (v12 != 0) {
        v16 = a1->f0xc8_64;
        v17 = v12 - 1;
        v18 = (void *)(v16 + ((uint64_t)(v17 & v15) << 3));
        v19 = *(uint32_u *)v18 & 0x3fffff;
        v20 = v19;
        while (v20 != 0x3fffff) {
            v21 = (uint64_t)v18 - v16;
            if (v2 != v20) goto continue_141958da7;
            v22 = v21 >> 3;
            for (;;) {
                v23 = v12 == v22;
                if (v23) goto break_b11;
                v24 = (void *)(v16 + ((uint64_t)v22 << 3));
                if ((~*(uint32_u *)v24 & 0x3fffff) == 0) goto continue_141958f7e;
                if (v23) goto break_b11;
                v25 = (uint64_t)v24 + 4;
                v26 = (void *)sub_141959160(a1->f0xe0_32, a1->f0xe8_64, *(uint32_u *)v25);
                if (v26 == NULL) {
                    *(uint32_u *)v25 = a3;
                    return;
                }
                sub_141959040((void *)a1 + 224, v26);
                *(uint32_u *)v25 = a3;
                return;
            continue_141958f7e:
                v22 = v22 + 1;
            }
        continue_141958da7:
            v18 = (void *)(v16 + ((uint64_t)((uint32_t)((v21 + 8) >> 3) & v17) << 3));
            v27 = *(uint32_u *)v18 & 0x3fffff;
            v20 = v27;
        }
    }
break_b11:
    v28 = v12;
    for (;;) {
        if ((uint32_t)v28 == 0) goto continue_b26;
        v29 = a1->f0xc8_64;
        v30 = v28 - 1;
        v31 = v15 & v30;
        v32 = (void *)(v29 + (v31 << 3));
        v33 = *(uint32_u *)v32 & 0x3fffff;
        v34 = v33 == 0x3fffff;
        if (__builtin_expect(!!(((v2 == v33) & (v33 != 0x3fffff)) == 0), 0)) {
            while ((v34 & 1) == 0) {
                v31 = (uint32_t)(((uint64_t)v32 - v29 + 8) >> 3) & v30;
                v32 = (void *)(v29 + (v31 << 3));
                v35 = *(uint32_u *)v32 & 0x3fffff;
                v36 = v35 == 0x3fffff;
                if (((v2 != v35) | v36) == 0) goto L_b33;
                v34 = v36;
            }
            if (a1->f0xc4_32 == (uint32_t)v28 * 75 / 100) goto continue_b26;
            *(uint32_u *)v32 = v1;
            a1->f0xc4_32 = a1->f0xc4_32 + 1;
            v37 = a1->f0xc8_64;
            v38 = a1->f0xc0_32;
            v39 = (uint64_t)v32 - v37;
            v40 = v39 >> 3;
            if (v38 != (uint32_t)(v39 >> 3)) {
                do {
                    if ((~*(uint32_u *)(v37 + ((uint64_t)v40 << 3)) & 0x3fffff) != 0) {
                        v25 = v37 + ((uint64_t)v40 << 3) + 4;
                        *(uint32_u *)v25 = a3;
                        return;
                    }
                    v41 = v40 + 1;
                    v40 = v41;
                } while (v38 != v40);
                v40 = v38;
            }
            v25 = v37 + ((uint64_t)v40 << 3) + 4;
            *(uint32_u *)v25 = a3;
            return;
        }
    L_b33:
        if ((uint32_t)v28 == (uint32_t)v31) {
            return;
        }
        for (;;) {
            if ((~*(uint32_u *)(v29 + ((uint64_t)(uint32_t)v31 << 3)) & 0x3fffff) != 0) {
                return;
            }
            if (v30 != (uint32_t)v31) {
                v31 = (uint32_t)(v31 + 1);
            } else {
                break;
            }
        }
        return;
    continue_b26:
        sub_1419591f0((void *)a1 + 192, (uint32_t)v28 << 1);
        v28 = a1->f0xc0_32;
    }
}

void sub_141958f90(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = a2 < 0x40000 ? a2 : 0;
    return;
}

void sub_141958fa0(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v6, v9;
    uint64_t v5;
    uint8_t v7, v10;
    void *v8;

    if (a1 == 0) {
        v1 = 0x3fffff;
        *(uint32_u *)a3 = v1;
        return;
    }
    if (a4 == 0) {
        v1 = 0x3fffff;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = a1 - 1;
    v3 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = ((v4 >> 16) ^ v4) & v2;
    v6 = *(uint32_u *)(a2 + (v5 << 3));
    v7 = v6 != 0;
    if (__builtin_expect(!!(((v6 == a4) | (v6 == 0)) == 0), 0)) {
        v8 = a2 + 8;
        for (;;) {
            v5 = (uint32_t)(((uint64_t)v8 + (v5 << 3) - (uint64_t)a2) >> 3) & v2;
            v9 = *(uint32_u *)(a2 + (v5 << 3));
            v10 = v9 != 0;
            v7 = v10;
            if ((v10 & (v9 != a4)) == 0) break;
        }
    }
    if (v7 == 0) {
        v1 = 0x3fffff;
    } else {
        v1 = *(uint32_u *)(a2 + (v5 << 3) + 4);
    }
    *(uint32_u *)a3 = v1;
    return;
}

void sub_141959040(struct s_141959040_0 *a1, void *a2)
{
    uint64_t v1, v7, v9, v13;
    uint32_t v2, v4, v5, v6, v8, v10, v11, v12, v14, v15, v16, v17;
    void *v3;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (void *)(v1 + ((uint64_t)((uint32_t)(((uint64_t)a2 - v1 + 8) >> 3) & (v2 - 1)) << 3));
    v4 = *(uint32_u *)v3;
    v5 = v4 & 0x3fffff;
    v6 = v5;
    v7 = v2;
    v8 = v4;
    while (v6 != 0x3fffff) {
        v9 = (uint32_t)v7;
        v10 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = v7 - 1;
        v13 = v1 + ((uint64_t)(((v11 >> 16) ^ v11) & v12) << 3);
        if ((uint32_t)(((uint64_t)a2 + (((uint64_t)a2 < v13 ? v9 : 0) << 3) - v13) >> 3) >= (uint32_t)(((uint64_t)v3 + (((uint64_t)v3 >= v13 ? 0 : v9) << 3) - v13) >> 3)) {
            v14 = v12;
        } else {
            *(uint32_u *)a2 = v8;
            sub_144fefc00(a2 + 4, v3 + 4);
            v1 = a1->f0x8_64;
            v15 = a1->f0x0_32;
            v14 = v15 - 1;
            v7 = v15;
            a2 = v3;
        }
        v3 = (void *)(v1 + ((uint64_t)((uint32_t)(((uint64_t)v3 - v1 + 8) >> 3) & v14) << 3));
        v16 = *(uint32_u *)v3;
        v17 = v16 & 0x3fffff;
        v6 = v17;
        v8 = v16;
    }
    *(uint32_u *)a2 = 0x3fffff;
    sub_144fefc30(a2 + 4);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void *sub_141959160(uint32_t a1, void *a2, uint32_t a3)
{
    int32_t v1, v2, v3, v4, v6, v7, v8;
    void *v5;

    if (a1 == 0) {
        return NULL;
    }
    v1 = a3 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return NULL;
    }
    v2 = a1 - 1;
    v3 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = a2 + ((uint64_t)(((v4 >> 16) ^ v4) & v2) << 3);
    v6 = *(uint32_u *)v5 & 0x3fffff;
    v7 = v6;
    while (v7 != 0x3fffff) {
        if (v1 == v7) {
            return v5;
        }
        v5 = a2 + ((uint64_t)((uint32_t)(((uint64_t)v5 - (uint64_t)a2 + 8) >> 3) & v2) << 3);
        v8 = *(uint32_u *)v5 & 0x3fffff;
        v7 = v8;
    }
    return NULL;
}

void sub_1419591f0(struct s_1419591f0_0 *a1, uint32_t a2)
{
    void *v1, *v23, *v24, *v32, *v33;
    int32_t v2, v3, v25, v26, v28, v29, v30;
    uint64_t v4, v6, v11, v14, v15, v17, v19, v20, v27, v31;
    uint128_t v5, v9;
    v256_t v7, v8, v10, v12, v13, v16, v18, v21, v22;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = sub_144d9c140(4, (uint64_t)v3 << 3);
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x0_32 = v3;
    a1->f0x8_64 = v4;
    v6 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    do {
        v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v5);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3)) = 0x3fffff;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 8) = 0x3fffff;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 16) = 0x3fffff;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 24) = 0x3fffff;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 32) = 0x3fffff;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 40) = 0x3fffff;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 48) = 0x3fffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 56) = 0x3fffff;
        }
        v11 = v11 + 8;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v23 = v1 + ((uint64_t)v2 << 3);
    v24 = v1;
    do {
        v25 = *(uint32_u *)v24;
        v26 = v25 & 0x3fffff;
        if (v26 == 0x3fffff) goto continue_b23;
        v27 = a1->f0x8_64;
        v28 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
        v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
        v30 = a1->f0x0_32 - 1;
        v31 = ((v29 >> 16) ^ v29) & v30;
        if ((~*(uint32_u *)(v27 + (v31 << 3)) & 0x3fffff) != 0) {
            v32 = (void *)(v27 + 8);
            for (;;) {
                v31 = (uint32_t)(((uint64_t)v32 + (v31 << 3) - v27) >> 3) & v30;
                if ((~*(uint32_u *)(v27 + (v31 << 3)) & 0x3fffff) == 0) break;
            }
        }
        v33 = (void *)(v27 + (v31 << 3));
        *(uint32_u *)v33 = v25;
        *(uint32_u *)(v33 + 4) = *(uint32_u *)(v24 + 4);
        *(uint32_u *)v24 = 0x3fffff;
    continue_b23:
        v24 = v24 + 8;
    } while (v24 != v23);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
