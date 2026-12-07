#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d8e470.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fddc0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/network/network_14497b560.h"
#include "americas/src/sub_story/game/network/network_144d8e460.h"
#include "americas/src/sub_story/game/network/network_144d8ed30.h"

void sub_144d8e470(struct s_144d8e470_0 *a1)
{
    struct s_144d8e470_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_144d8e470_32 *)a1->f0x210_64;
    if (v1->f0x20_64 == 0) {
        a1->f0xa8_32 = 0;
        return;
    }
    if (a1->f0x61_8 == 0) {
        v2 = (uint64_t)sub_144d8e760;
        v1->f0x18_64 = v2;
    } else {
        if ((uint8_t)sub_144d8ebd0(a1) == 0) {
            v3 = (uint64_t)sub_144d8e760;
        } else {
            v3 = (uint64_t)sub_144d8ed30;
        }
        v1->f0x18_64 = v3;
    }
    a1->f0xa8_32 = 0;
    return;
}

int32_t sub_144d8e4c0(struct s_144d8e4c0_0 *a1)
{
    uint128_t xmm6;
    uint128_t ymm6h;
    uint64_t r8;
    struct s_144d8e4c0_32 *v1;
    int64_t v2, v8, v47;
    uint64_t v3, v21, v23, v27, v28, v30, v33, v35, v36, v37, v46;
    struct s_144d8e4c0_33 *v4;
    uint32_t v5, v13, v14, v42, v43, v48;
    uint32_t v6, v7, v19, v20, v22, v25, v26;
    struct s_144d8e4c0_34 *v9;
    v256_t v10, v11, v29, v31, v32, v38, v39, v41, v44, v45;
    void *v12, *v34;
    uint128_t v15, v16, v17, v18;
    struct s_144d8e4c0_35 *v24;
    struct s_144d8e4c0_38 *v40;
    uint8_t local_d8[96];

    v1 = (struct s_144d8e4c0_32 *)a1->f0x210_64;
    if ((int32_t)a1->f0x190_32 >= 1) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = *(ptr_u *)((void *)a1 + v3 + 408);
            v5 = v4->f0xc_32;
            *(uint64_u *)(local_d8 + v3 + 96) = VCALL(&a1->f0x8_64, 8)(a1, *(uint64_u *)((void *)v1 + ((int64_t)(int32_t)v4->f0x4_32 << 3) + 136), a1->f0xa0_32 * v5, v5, 1);
            v2 = v2 + 1;
        } while (v2 < (int32_t)a1->f0x190_32);
        ymm6h = __clobbered_ymm6h;
        r8 = __clobbered_r8;
    }
    v6 = v1->f0x2c_32;
    v7 = v1->f0x30_32;
    *(ptr_u *)&local_d8[40] = v1;
    *(uint64_u *)&local_d8[48] = v6;
    if (__builtin_expect(!!(v6 >= v7), 1)) {
        v8 = v6;
    } else {
        v9 = *(ptr_u *)&local_d8[40];
        v10 = concat256_128(ymm6h, xmm6);
        v11 = v_eq32x8(v10, v10);
        v12 = (void *)v9 + 56;
        v13 = v9->f0x28_32;
        v14 = a1->f0x1b8_32;
        *(v256_u *)&local_d8[64] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v15 = u128(0x8000000000000000, 0x8000000000000000);
        v16 = u128(0x8000000000000000, 0x8000000000000000);
        v17 = trunc128_256(v11);
        v18 = extract128_256(v11, 128);
        v19 = v7;
        do {
            if (v13 >= v14) goto continue_b19;
            *(uint64_u *)&local_d8[56] = *(uint64_u *)&local_d8[48] << 3;
            do {
                v20 = a1->f0x190_32;
                if (v20 >= 1) {
                    v21 = 0;
                    v22 = 0;
                    do {
                        v23 = v21 << 3;
                        v24 = *(ptr_u *)((void *)a1 + v23 + 408);
                        v25 = v24->f0x38_32;
                        if (v25 < 1) goto continue_b15;
                        v26 = v24->f0x34_32;
                        if (v26 < 1) goto continue_b15;
                        v27 = *(uint64_u *)(local_d8 + v23 + 96) + *(uint64_u *)&local_d8[56];
                        v28 = (uint32_t)(v26 + 3) & 0xfffffffc;
                        v29 = zext256_64((uint64_t)(uint32_t)v26 - 1);
                        v30 = (uint64_t)(v26 * v13) << 7;
                        v31 = concat256_128(v16, v15);
                        v32 = xor256(v_shuffle64x4(v29, v29, 0, 0, 0, 0), v31);
                        v33 = 0;
                        do {
                            v34 = v12 + ((int64_t)v22 << 3);
                            v35 = 0;
                            v36 = *(uint64_u *)(v27 + (v33 << 3)) + v30;
                            do {
                                v37 = v36 + 512;
                                v38 = v_add64x4(v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0), v256(0x180, 0x100, 0x80, 0x0));
                                v39 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v31), v32), concat256_128(v18, v17));
                                __unknown("unlifted vpmaskmovq mem=rw",   v34,   v35,   trunc128_256(v38),   trunc128_256(v39),   extract128_256(v38, 128),   extract128_256(v39, 128));
                                v35 = v35 + 4;
                                v36 = v37;
                            } while (v28 != v35);
                            v22 = v22 + v26;
                            v33 = v33 + 1;
                        } while (v33 != (uint64_t)v25);
                    continue_b15:
                        v21 = v21 + 1;
                    } while (v21 != (uint64_t)v20);
                    r8 = v25;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x230_64, 1))(a1, v12, r8, u128(0x80, 0x0))   == 0) {
                    v40 = *(ptr_u *)&local_d8[40];
                    v40->f0x2c_32 = *(uint64_u *)&local_d8[48];
                    v40->f0x28_32 = v13;
                    return 0;
                }
                v41 = *(v256_u *)&local_d8[64];
                v42 = a1->f0x1b8_32;
                v43 = v13 + 1;
                v44 = concat256_128(__clobbered_ymm6h, v17);
                v45 = v_eq32x8(v44, v44);
                v13 = v43;
                v15 = trunc128_256(v41);
                v16 = extract128_256(v41, 128);
                v17 = trunc128_256(v45);
                v18 = extract128_256(v45, 128);
                r8 = __clobbered_r8;
            } while (v13 < v42);
            v19 = *(uint32_u *)(*(uint64_u *)&local_d8[40] + 48);
            v14 = v42;
            v15 = trunc128_256(v41);
            v16 = extract128_256(v41, 128);
            v17 = trunc128_256(v45);
            v18 = extract128_256(v45, 128);
            r8 = __clobbered_r8;
        continue_b19:
            v46 = *(uint64_u *)&local_d8[48];
            *(uint32_u *)(*(uint64_u *)&local_d8[40] + 40) = 0;
            v47 = v46 + 1;
            v8 = v19;
            *(uint64_u *)&local_d8[48] = v47;
            v13 = 0;
        } while (v47 < v8);
    }
    v48 = a1->f0xa0_32 + 1;
    a1->f0xa0_32 = v48;
    if (v48 >= a1->f0x184_32) {
        VCALL(&a1->f0x220_64, 3)(a1, v8);
        return 4;
    }
    sub_144d8eb80(a1);
    return 3;
}

int32_t sub_144d8e760(struct s_144d8e760_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v5, v8, v11, v12, v13, v15, v20, v21, v22, v23, v24, v25;
    int32_t v3, v4, v18;
    struct s_144d8e760_32 *v6;
    int64_t v7;
    uint64_t v9, v10, v14, v16, v17, v19;

    v1 = (void *)a1->f0x210_64;
    v2 = a1->f0x184_32 - 1;
    for (;;) {
        v3 = a1->f0xa4_32;
        v4 = a1->f0x9c_32;
        if (v4 < v3 || (v4 == v3 && a1->f0xa0_32 <= a1->f0xa8_32)) goto continue_144d8e7ae;
        if ((int32_t)a1->f0x38_32 < 1) {
            v5 = a1->f0xa8_32 + 1;
            a1->f0xa8_32 = v5;
            return 4 - (uint32_t)(v5 < a1->f0x184_32);
        }
        v6 = (struct s_144d8e760_32 *)a1->f0x120_64;
        v7 = 0;
        do {
            if (v6->f0x30_8 == 0) goto continue_b21;
            v8 = v6->f0xc_32;
            v9 = v7 << 3;
            v10 = VCALL(&a1->f0x8_64, 8)(a1, *(uint64_u *)(v1 + v9 + 136), a1->f0xa8_32 * v8, v8, 0);
            if (a1->f0xa8_32 >= v2) {
                v11 = v6->f0xc_32;
                v12 = v6->f0x20_32 % v11;
                v13 = v12 == 0 ? v11 : v12;
            } else {
                v13 = v6->f0xc_32;
            }
            if ((int32_t)v13 < 1) goto continue_b21;
            if (v6->f0x1c_32 == 0) goto continue_b21;
            v14 = *(uint64_u *)(a1->f0x238_64 + v9 + 8);
            v15 = 1;
            v16 = 0;
            v17 = *(uint64_u *)(a2 + v9);
            do {
                if (v15 == 0) {
                    v18 = v6->f0x24_32;
                    v15 = 0;
                } else {
                    v19 = *(uint64_u *)(v10 + (v16 << 3));
                    v20 = 0;
                    v21 = 0;
                    do {
                        ((fn_t)v14)(a1, v6, v19, v17, v20);
                        v22 = v6->f0x24_32;
                        v23 = v6->f0x1c_32;
                        v24 = v21 + 1;
                        v19 = v19 + 128;
                        v20 = v20 + v22;
                        v21 = v24;
                    } while (v21 < v23);
                    v18 = v22;
                    v15 = v23;
                }
                v16 = v16 + 1;
                v17 = v17 + ((int64_t)v18 << 3);
            } while (v16 != v13);
        continue_b21:
            v7 = v7 + 1;
            v6 = (void *)v6 + 96;
        } while (v7 < (int32_t)a1->f0x38_32);
        v5 = a1->f0xa8_32 + 1;
        a1->f0xa8_32 = v5;
        return 4 - (uint32_t)(v5 < a1->f0x184_32);
    continue_144d8e7ae:
        if (((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0x220_64, 0))(a1)   == 0) {
            v25 = 0;
            break;
        }
    }
    return v25;
}

int32_t sub_144d8e910(struct s_144d8e910_0 *a1, void *a2)
{
    struct s_144d8e910_32 *v1;
    uint32_t v2, v5, v7, v8, v9, v10, v16, v27, v28, v35, v36, v38, v40;
    uint32_t v3, v4, v11, v13, v14, v17, v18, v20, v22, v31, v32, v37, v39;
    uint64_t v6, v12, v24, v25, v26, v29, v30, v33, v34;
    int64_t v15;
    struct s_144d8e910_33 *v19;
    bool v21;
    void *v23;
    uint64_t local_88;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_144d8e910_32 *)a1->f0x210_64;
    local_58 = (uint64_t)a2;
    v3 = v1->f0x2c_32;
    v2 = a1->f0x184_32;
    v4 = v1->f0x30_32;
    local_88 = (uint32_t)v3;
    if (v3 >= v4) {
        v5 = v2;
        v6 = (uint32_t)v3;
    } else {
        v7 = a1->f0x1b8_32;
        v8 = v1->f0x28_32;
        v9 = v2 - 1;
        local_68 = (uint64_t)v1;
        local_60 = (uint64_t)&v1->f0x38_64;
        local_74 = v9;
        v10 = v7 - 1;
        local_7c = v10;
        v11 = v4;
        v12 = (uint64_t)&v1->f0x38_64;
        v13 = v3;
        do {
            if (v8 > v10) goto continue_b22;
            do {
                sub_14497b560(v1->f0x38_64, (int64_t)(int32_t)a1->f0x1c0_32 << 7);
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x230_64, 1))(a1, (void *)v1 + 56)   == 0), 0)) {
                    v1->f0x2c_32 = v13;
                    v1->f0x28_32 = v8;
                    return 0;
                }
                v14 = a1->f0x190_32;
                if (v14 < 1) {
                    v12 = __clobbered_rdx;
                    goto continue_b20;
                }
                local_78 = v8;
                v15 = 0;
                v12 = __clobbered_rdx;
                v16 = v8;
                v17 = 0;
                v18 = v14;
                do {
                    v19 = *(ptr_u *)((void *)a1 + (v15 << 3) + 408);
                    if (__builtin_expect(!!(v19->f0x30_8 == 0), 0)) {
                        v17 = v17 + v19->f0x3c_32;
                    } else {
                        v20 = v19->f0x38_32;
                        v21 = v16 >= v10;
                        if (__builtin_expect(!!(v20 < 1), 0)) {
                            v12 = 0;
                            goto continue_b19;
                        }
                        v22 = *(uint32_u *)((void *)v19 + ((uint32_t)v21 << 4) + 52);
                        if (v22 < 1) {
                            v12 = (uint32_t)v22;
                            v17 = v17 + v20 * v19->f0x34_32;
                        } else {
                            v24 = (int32_t)v19->f0x4_32;
                            v23 = (void *)a1->f0x238_64;
                            local_50 = v15;
                            v25 = v24 << 3;
                            v26 = *(uint64_u *)(v23 + v25 + 8);
                            v27 = v19->f0x40_32 * v16;
                            local_70 = v27;
                            v28 = v19->f0x24_32;
                            v29 = 0;
                            v30 = ((int64_t)(int32_t)(v28 * v13) << 3) + *(uint64_u *)(a2 + v25);
                            v31 = v28;
                            v32 = v20;
                            do {
                                if (a1->f0xa0_32 >= v9 && (int32_t)(v13 + (uint32_t)v29) >= (int32_t)v19->f0x48_32) goto continue_b15;
                                local_48 = v29;
                                local_6c = v17;
                                v33 = (uint64_t)&v1->f0x38_64 + ((int64_t)v17 << 3);
                                v34 = 0;
                                v35 = v27;
                                do {
                                    ((fn_t)v26)(a1, v19, *(uint64_u *)(v33 + (v34 << 3)), v30, v35);
                                    v36 = v19->f0x24_32;
                                    v34 = v34 + 1;
                                    v35 = v35 + v36;
                                } while ((uint32_t)v22 != v34);
                                v17 = v17;
                                v31 = v36;
                                v32 = v19->f0x38_32;
                            continue_b15:
                                v17 = v17 + v19->f0x34_32;
                                v12 = v31;
                                v37 = (uint32_t)v29 + 1;
                                v29 = (uint32_t)v37;
                                v30 = v30 + (v12 << 3);
                            } while (v37 < v32);
                            v18 = a1->f0x190_32;
                            v16 = v8;
                        }
                    }
                continue_b19:
                    v15 = v15 + 1;
                } while (v15 < v18);
                v8 = v16;
            continue_b20:
                v38 = v8 + 1;
                v8 = v38;
            } while (v8 <= v10);
            v11 = v1->f0x30_32;
        continue_b22:
            v39 = v13 + 1;
            v1->f0x28_32 = 0;
            local_88 = (uint32_t)v39;
            v8 = 0;
            v13 = v39;
        } while (v13 < v11);
        v5 = a1->f0x184_32;
        a2 = (void *)v12;
        v6 = (uint32_t)v39;
    }
    a1->f0xa8_32 = a1->f0xa8_32 + 1;
    v40 = a1->f0xa0_32 + 1;
    a1->f0xa0_32 = v40;
    if (v40 >= v5) {
        VCALL(&a1->f0x220_64, 3)(a1, a2, v6);
        return 4;
    }
    sub_144d8eb80(a1);
    return 3;
}

struct s_144d8eb80_16 *sub_144d8eb80(struct s_144d8eb80_0 *a1)
{
    struct s_144d8eb80_16 *v1;
    struct s_144d8eb80_32 *v2;
    uint32_t v3;

    v1 = (struct s_144d8eb80_16 *)a1->f0x210_64;
    if (__builtin_expect(!!((int32_t)a1->f0x190_32 < 2), 1)) {
        v2 = (struct s_144d8eb80_32 *)a1->f0x198_64;
        if (a1->f0xa0_32 >= a1->f0x184_32 - 1) {
            v3 = v2->f0x48_32;
        } else {
            v3 = v2->f0xc_32;
        }
        v1->f0x30_32 = v3;
    } else {
        v1->f0x30_32 = 1;
    }
    v1->f0x28_64 = 0;
    return v1;
}

int32_t sub_144d8ebd0(struct s_144d8ebd0_0 *a1)
{
    uint64_t v1, v2, v3, v5, v6, v10;
    void *v4, *v12;
    uint32_t v7, v11, v13, v14, v15, v16;
    int64_t v8;
    struct s_144d8ebd0_33 *v9;

    if (a1->f0x128_8 == 0) {
        return 0;
    }
    if (a1->f0xb0_64 == 0) {
        return 0;
    }
    v1 = a1->f0x210_64 + 216;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        v3 = (int32_t)a1->f0x38_32;
        v2 = VCALL(&a1->f0x8_64, 0)(a1, 1, (v3 << 3) + (v3 << 4));
        *(uint64_u *)v1 = v2;
    }
    if ((int32_t)a1->f0x38_32 < 1) {
        return 0;
    }
    v4 = (void *)a1->f0x120_64;
    v5 = 20;
    v6 = 5;
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(v4 + (v5 << 2));
        if (v9 == NULL) {
            return 0;
        }
        if (v9->f0x0_16 == 0 || v9->f0x2_16 == 0 || v9->f0x10_16 == 0 || v9->f0x20_16 == 0 || v9->f0x12_16 == 0 || v9->f0x4_16 == 0) {
            return 0;
        }
        v10 = a1->f0xb0_64 + (v6 << 2);
        if (*(int32_u *)(v10 - 20) < 0) {
            return 0;
        }
        v11 = *(uint32_u *)(v10 - 16);
        v12 = (void *)(v2 + v5);
        *(uint32_u *)(v12 - 16) = v11;
        v13 = *(uint32_u *)(v10 - 12);
        *(uint32_u *)(v12 - 12) = v13;
        v14 = *(uint32_u *)(v10 - 8);
        *(uint32_u *)(v12 - 8) = v14;
        v15 = *(uint32_u *)(v10 - 4);
        *(uint32_u *)(v12 - 4) = v15;
        v16 = *(uint32_u *)v10;
        *(uint32_u *)v12 = v16;
        v7 = insert128(insert128(insert128((uint128_t)v13, v14, 32, 32), v15, 64, 32), v16, 96, 32) != 0 ? 1 : (v11 != 0 ? 1 : (uint32_t)(uint8_t)v7);
        v8 = v8 + 1;
        v5 = v5 + 24;
        v6 = v6 + 64;
    } while (v8 < (int32_t)a1->f0x38_32);
    return v7;
}
