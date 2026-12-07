#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427c8e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_140938ac0.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/animation/animation_141bc6ee0.h"
#include "americas/src/sub_story/game/peds/peds_141d8e120.h"
#include "americas/src/sub_story/game/streaming/streaming_142551aa0.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_1427c23f0.h"
#include "americas/src/sub_story/game/peds/peds_1427c6390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"
#include "americas/src/sub_story/game/peds/peds_145a585d0.h"

float sub_1427c8e00(uint32_t a1, uint32_t a2, uint32_t a3)
{
    int16_t v1, v7, v14, v21;
    struct s_1427c8e00_32 *v2, *v4;
    uint64_t v3, v6, v9, v12, v16, v17, v18, v23, v25, v29;
    int64_t v5, v11;
    struct s_1427c8e00_33 *v8, *v10;
    void *v13, *v15, *v19, *v26;
    uint32_t v20, v27, v28;
    struct s_1427c8e00_34 *v22, *v24;
    int32_t v30;

    if (a3 == 0) {
        return 0.0f;
    }
    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = *(ptr_u *)&g_1478aba10;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)((void *)v4 + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = (void *)v4 + 2376 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376), 0)) {
        return 0.0f;
    }
    if (((a2 != 0) & (v4->f0x0_32 == a1)) != 1) {
        return 0.0f;
    }
    v7 = *(uint16_u *)&g_14ab56a00;
    if (v7 == 0) {
        return 0.0f;
    }
    v8 = *(ptr_u *)&g_14ab569f8;
    v9 = v7;
    v10 = v8;
    v11 = v7;
    do {
        v12 = v9 >> 1;
        v13 = (void *)v10 + ((v12 + (v9 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v13 >= a2) {
            v9 = v12;
        } else {
            v9 = ~v12 + v11;
            v10 = v13 + 48;
        }
        v11 = v9;
    } while (v11 > 0);
    if ((uint64_t)v10 == (uint64_t)v8 + ((uint32_t)((uint64_t)v7 * 3) << 4) || v10->f0x0_32 != a2) {
        return 0.0f;
    }
    v14 = v10->f0x18_16;
    if (v14 == 0) {
        return 0.0f;
    }
    v15 = (void *)v10->f0x10_64;
    v16 = v14;
    v17 = (uint64_t)v15;
    do {
        v18 = v16 >> 1;
        v19 = (void *)(v17 + (v18 << 5));
        v20 = *(uint32_u *)v19;
        v16 = v20 >= a1 ? v18 : ~v18 + v16;
        v17 = v20 < a1 ? (uint64_t)v19 + 32 : v17;
    } while ((int64_t)v16 > 0);
    if (v17 == (uint64_t)v15 + ((uint32_t)v14 << 5) || *(uint32_u *)v17 != a1) {
        return 0.0f;
    }
    v21 = v4->f0x58_16;
    if (v21 == 0) {
        return 0.0f;
    }
    v22 = (struct s_1427c8e00_34 *)v4->f0x50_64;
    v23 = v21;
    v24 = v22;
    do {
        v25 = v23 >> 1;
        v26 = (void *)v24 + v25 * 20;
        v27 = *(uint32_u *)v26;
        v23 = v27 >= a2 ? v25 : ~v25 + v23;
        v24 = (struct s_1427c8e00_34 *)(v27 < a2 ? (uint64_t)v26 + 20 : (uint64_t)v24);
    } while ((int64_t)v23 > 0);
    if ((uint64_t)v24 == (uint64_t)v22 + (uint64_t)v21 * 20 || v24->f0x0_32 != a2) {
        v28 = 0;
    } else {
        v29 = sub_1427c2f60(a1);
        v30 = (uint32_t)v29 - v24->f0x10_32;
        v28 = as_u32((float)(~(v30 >> 31) & v30) / (float)(int64_t)(uint64_t)a3);
    }
    return as_f32(v28);
}

uint128_t sub_1427c8fd0(int32_t a1, uint128_t a2, uint8_t a3, float a4)
{
    uint128_t xmm2;
    uint128_t xmm4;
    uint128_t v1, v2, v4, v5;
    float v3, v6;

    if (a1 > 0) {
        v1 = insert128(xmm2, as_u32((float)a1 * 0.16666667f), 0, 32);
    } else {
        v1 = 0;
    }
    if (__builtin_expect(!!(((as_f32((uint32_t)v1) > a4) & a3) != 0), 0)) {
        v2 = 0x3a83126f;
        v3 = a4;
        v4 = 0;
    } else {
        v2 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
        v3 = as_f32((uint32_t)v1);
        v4 = v1;
    }
    if (a1 < 5) {
        v5 = insert128(xmm4, as_u32((float)(a1 + 1) * 0.16666667f), 0, 32);
    } else {
        v5 = 0x3f800000;
    }
    v6 = f32_fma(as_f32((uint32_t)v5) - as_f32((uint32_t)v1), as_f32((uint32_t)v2), v3);
    return v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v6 < as_f32((uint32_t)v4)), 0, 32), v4, insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), v6)), 0, 32));
}

int32_t sub_1427c9060(uint32_t a1, struct s_1427c9060_1 *a2)
{
    uint16_t v1, v8, v9, v10, v11;
    struct s_1427c9060_32 *v2, *v4;
    uint64_t v3, v6, v12, v13, v14, v15, v18, v21, v22, v39, v40;
    int64_t v5;
    uint32_t v7;
    v256_t v16, v17, v19, v20, v31, v32, v33, v34, v35;
    void *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v38, *v41, *v42;
    uint128_t v36, v37;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1478aba10;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)((void *)v4 + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = (void *)v4 + 2376 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376 || v4->f0x0_32 != a1), 1)) {
        return 0;
    }
    v7 = (v6 & 0xffffffffffffff00) | 1;
    a2->f0x0_8 = v4->f0x48_8;
    if ((void *)&a2->f0x8_64 == &v4->f0x50_64) {
        return v7;
    }
    v9 = v4->f0x58_16;
    v8 = a2->f0x10_16;
    if (__builtin_expect(!!(v8 == v9 || a2->f0x12_16 == 0), 0)) {
        v10 = v8;
        v11 = v9;
    } else {
        v12 = a2->f0x8_64;
        if (v12 == 0) {
            v10 = v8;
            v11 = v9;
        } else {
            sub_144d9c130(v12);
            v10 = a2->f0x10_16;
            v11 = v4->f0x58_16;
        }
    }
    if (v10 != v11) {
        a2->f0x10_16 = v11;
        a2->f0x12_16 = v11;
        if (v11 == 0) {
            a2->f0x8_64 = 0;
            return v7;
        }
        v13 = (uint64_t)((uint32_t)v11 << 2) * 5;
        v14 = sub_144d9c140(4, v13);
        v15 = v13 - 20;
        v16 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v17 = v_eq32x8(v16, v16);
        v18 = (v15 / 20 + 8) & 0xfffffffffffffff8;
        v19 = zext256_64(mulhi_u64(v15, 0xcccccccccccccccd));
        v20 = or256(v_lshr64x4(v_shuffle64x4(v19, v19, 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v21 = 0;
        v22 = 0;
        do {
            v23 = (void *)(v14 + v21);
            v24 = v23 + 40;
            v25 = v23 + 60;
            v26 = v23 + 20;
            v27 = v23 + 120;
            v28 = v23 + 140;
            v29 = v23 + 80;
            v30 = v23 + 100;
            v31 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
            v32 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v29, (uint128_t)(uint64_t)v30, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v24, (uint128_t)(uint64_t)v25, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)(uint64_t)v26, 0, 2)), v256(0, 0, 0, 0))));
            v33 = xor256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v17);
            v34 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)));
            v35 = xor256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), v17);
            v36 = (((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33)));
            if (((uint8_t)v36 & 1) != 0) {
                *(uint32_u *)v23 = 0;
            }
            v37 = v_shuffle32x4(v36, v36, 0, 2, 1, 3);
            if (((uint8_t)(v37 >> 16) & 1) != 0) {
                *(uint32_u *)v26 = 0;
            }
            if (((uint8_t)(v37 >> 32) & 1) != 0) {
                *(uint32_u *)v24 = 0;
            }
            if (((uint8_t)(v37 >> 48) & 1) != 0) {
                *(uint32_u *)v25 = 0;
            }
            if (((uint8_t)(v37 >> 64) & 1) != 0) {
                *(uint32_u *)v29 = 0;
            }
            if (((uint8_t)(v37 >> 80) & 1) != 0) {
                *(uint32_u *)v30 = 0;
            }
            if (((uint8_t)(v37 >> 96) & 1) != 0) {
                *(uint32_u *)v27 = 0;
            }
            if (((uint8_t)(v37 >> 112) & 1) != 0) {
                *(uint32_u *)v28 = 0;
            }
            v22 = v22 + 8;
            v21 = v21 + 160;
        } while (v18 != v22);
        a2->f0x8_64 = v14;
        v11 = a2->f0x10_16;
    } else {
        v14 = a2->f0x8_64;
    }
    if (v11 == 0) {
        return v7;
    }
    v38 = (void *)v4->f0x50_64;
    v39 = (uint64_t)((uint32_t)v11 << 2) * 5;
    v40 = 0;
    do {
        v41 = v38 + v40;
        v42 = (void *)(v14 + v40);
        *(uint32_u *)(v42 + 16) = *(uint32_u *)(v41 + 16);
        *(uint128_u *)v42 = *(uint128_u *)v41;
        v40 = v40 + 20;
    } while (v39 != v40);
    return v7;
}

void sub_1427c93d0(uint32_t a1, uint32_t a2)
{
    uint16_t v1, v7, v21, v29, v36;
    struct s_1427c93d0_32 *v2, *v4;
    uint64_t v3, v6, v9, v11, v24, v27, v31, v34, v38, v40;
    int64_t v5, v26, v33;
    struct s_1427c93d0_33 *v8, *v10;
    void *v12, *v20, *v23, *v28, *v35, *v41;
    int32_t v13, v16, v18, v19, v42, v43, v45;
    struct s_1427c93d0_34 *v14;
    struct s_1427c93d0_35 *v15;
    struct s_1427c93d0_36 *v17;
    struct s_1427c93d0_37 *v22, *v25;
    struct s_1427c93d0_38 *v30, *v32;
    struct s_1427c93d0_39 *v37, *v39;
    struct s_1427c93d0_40 *v44;
    int32_t v46;
    uint32_t local_30;
    uint32_t local_2c;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1478aba10;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)((void *)v4 + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = (void *)v4 + 2376 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376 || v4->f0x0_32 != a1) {
        return;
    }
    v7 = v4->f0x58_16;
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_1427c93d0_33 *)v4->f0x50_64;
    v9 = v7;
    v10 = v8;
    do {
        v11 = v9 >> 1;
        v12 = (void *)v10 + v11 * 20;
        v13 = *(uint32_u *)v12;
        v9 = v13 >= a2 ? v11 : ~v11 + v9;
        v10 = (struct s_1427c93d0_33 *)(v13 < a2 ? (uint64_t)v12 + 20 : (uint64_t)v10);
    } while ((int64_t)v9 > 0);
    if ((uint64_t)v10 == (uint64_t)v8 + (uint64_t)v7 * 20 || v10->f0x0_32 != a2) {
        return;
    }
    v14 = (struct s_1427c93d0_34 *)sub_145168730(a1);
    if (v14 != NULL) {
        v15 = (struct s_1427c93d0_35 *)v14->f0x38_64;
        if (v15 != NULL) {
            v16 = v15->f0x1b0_32;
            if (v16 != 0x1ffff) {
                v17 = *(ptr_u *)&g_14abb6918;
                v18 = v16 & 0x1ffff;
                v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                if ((~v19 & v17->f0x30_32) == 0) {
                    if ((v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                        v20 = (void *)v17->f0x0_64;
                        if (v20 != NULL) {
                            v21 = *(uint16_u *)&g_14ab56a00;
                            if (v21 == 0) {
                                return;
                            }
                            v22 = *(ptr_u *)&g_14ab569f8;
                            v23 = v20 + v18 * v17->f0x8_32;
                            v24 = v21;
                            v25 = v22;
                            v26 = v21;
                            do {
                                v27 = v24 >> 1;
                                v28 = (void *)v25 + ((v27 + (v24 & 0xfffffffffffffffe)) << 4);
                                if (*(uint32_u *)v28 >= a2) {
                                    v24 = v27;
                                } else {
                                    v24 = ~v27 + v26;
                                    v25 = v28 + 48;
                                }
                                v26 = v24;
                            } while (v26 > 0);
                            if ((uint64_t)v25 == (uint64_t)v22 + ((uint32_t)((uint64_t)v21 * 3) << 4) || v25->f0x0_32 != a2) {
                                return;
                            }
                            sub_145a585d0(v23, v25->f0x24_32, v25->f0x28_64);
                        }
                    }
                }
            }
        }
    }
    v10->f0x4_32 = 0xffffffff;
    v10->f0x8_32 = (uint32_t)sub_1427c2f60(a1);
    v10->f0xc_32 = 0;
    v10->f0x10_32 = (uint32_t)sub_1427c2f60(a1);
    sub_142772700(&local_2c);
    sub_141143180(&local_30, a1, local_2c);
    v29 = *(uint16_u *)&g_14ab56a00;
    if (v29 == 0) {
        return;
    }
    v30 = *(ptr_u *)&g_14ab569f8;
    v31 = v29;
    v32 = v30;
    v33 = v29;
    do {
        v34 = v31 >> 1;
        v35 = (void *)v32 + ((v34 + (v31 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v35 >= a2) {
            v31 = v34;
        } else {
            v31 = ~v34 + v33;
            v32 = v35 + 48;
        }
        v33 = v31;
    } while (v33 > 0);
    if ((uint64_t)v32 == (uint64_t)v30 + ((uint32_t)((uint64_t)v29 * 3) << 4) || v32->f0x0_32 != a2) {
        return;
    }
    v36 = v32->f0x18_16;
    if (v36 == 0) {
        return;
    }
    v37 = (struct s_1427c93d0_39 *)v32->f0x10_64;
    v38 = v36;
    v39 = v37;
    do {
        v40 = v38 >> 1;
        v41 = (void *)v39 + (v40 << 5);
        v42 = *(uint32_u *)v41;
        v38 = v42 >= a1 ? v40 : ~v40 + v38;
        v39 = (struct s_1427c93d0_39 *)(v42 < a1 ? (uint64_t)v41 + 32 : (uint64_t)v39);
    } while ((int64_t)v38 > 0);
    if ((uint64_t)v39 == (uint64_t)v37 + ((uint32_t)v36 << 5) || v39->f0x0_32 != a1) {
        return;
    }
    if (v39->f0x18_16 == 0) {
        sub_1427c6390(a1);
        return;
    }
    v43 = local_30;
    v44 = (void *)v39 + 8;
    v45 = 0;
    do {
        sub_142777040(*(uint32_u *)(v44->f0x8_64 + ((uint64_t)v45 << 3)), v43);
        v46 = v45 + 1;
        if (v46 < v44->f0x10_16) {
            v45 = v46;
        } else {
            v45 = 0;
            v44 = NULL;
        }
    } while (v45 != 0 || v44 != NULL);
    sub_1427c6390(a1);
    return;
}

void sub_1427c96d0(uint32_t a1, struct s_1427c96d0_1 *a2)
{
    uint16_t v1, v41, v49, v61;
    struct s_1427c96d0_32 *v2, *v4;
    uint64_t v3, v6, v8, v17, v18, v19, v22, v23, v27, v30, v31, v32, v33, v34, v38, v43, v46, v51, v53,
        v63, v65;
    int64_t v5, v45;
    struct s_1427c96d0_33 *v7;
    struct s_1427c96d0_34 *v9;
    uint32_t v10, v12, v13, v14, v16, v24, v28, v29, v35, v40, v55, v57, v67;
    struct s_1427c96d0_35 *v11;
    void *v15, *v20, *v21, *v25, *v26, *v36, *v37, *v39, *v47, *v54, *v66;
    struct s_1427c96d0_36 *v42, *v44;
    struct s_140938fd0_0 *v48;
    struct s_1427c96d0_37 *v50, *v52;
    struct s_1427c96d0_38 *v56;
    int32_t v58, v60;
    bool v59;
    struct s_1427c96d0_39 *v62, *v64;
    uint8_t local_a8[56];
    uint8_t local_6c[12];
    uint32_t local_5c;
    uint8_t local_58[12];

    if (a1 == 0) {
        return;
    }
    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1478aba10;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)((void *)v4 + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = (void *)v4 + 2376 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376 || v4->f0x0_32 != a1) {
        return;
    }
    v7 = (struct s_1427c96d0_33 *)sub_145168730(a1);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = (struct s_1427c96d0_34 *)v7->f0x38_64;
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v10 = v9->f0x1b0_32;
            if (v10 == 0x1ffff) {
                v8 = 0;
            } else {
                v11 = *(ptr_u *)&g_14abb6918;
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) != 0) {
                    v8 = 0;
                } else if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                    v8 = 0;
                } else {
                    v8 = v12 * v11->f0x8_32 + v11->f0x0_64;
                }
            }
        }
    }
    sub_142772700(&local_5c);
    sub_141143180(local_6c, a1, local_5c);
    if (__builtin_expect(!!(a2 != NULL), 1)) {
        v14 = a2->f0x4_32;
        if (v14 != 0) {
            v15 = (void *)a2->f0x8_64;
            *(uint64_u *)&local_6c[4] = v8;
            v16 = *(uint32_u *)v15;
            v17 = sub_144d9c140(4, 4);
            *(uint64_u *)&local_a8[40] = v17;
            *(uint32_u *)v17 = v16;
            if (v14 == 1) {
                v18 = 1;
                v19 = *(uint64_u *)&local_a8[40] + (v18 << 2);
                goto L_b33;
            }
            v20 = v15 + ((uint64_t)v14 << 2);
            *(ptr_u *)&local_a8[48] = v20;
            v21 = v15 + 4;
            v22 = 1;
            v23 = 1;
            do {
                v24 = *(uint32_u *)v21;
                if (__builtin_expect(!!(v23 == (uint32_t)v22), 0)) {
                    v22 = ((uint32_t)v22 < 2 ? 1 : (uint32_t)v22 >> 1) + (uint32_t)v22;
                    v25 = (void *)sub_144d9c140(4, v22 << 2);
                    v26 = *(ptr_u *)&local_a8[40];
                    memcpy(v25, v26, v23 << 2);
                    sub_144d9c130(v26);
                    v20 = *(ptr_u *)&local_a8[48];
                    *(ptr_u *)&local_a8[40] = v25;
                }
                v21 = v21 + 4;
                *(uint32_u *)(*(uint64_u *)&local_a8[40] + (v23 << 2)) = v24;
                v23 = v23 + 1;
            } while (v21 != v20);
            v27 = (uint32_t)v23;
            v19 = *(uint64_u *)&local_a8[40] + (v27 << 2);
            goto L_b33;
        }
    }
    sub_1427c2fb0(local_58);
    v28 = *(uint32_u *)&local_58[4];
    if (v28 == 0) {
        sub_1427c6390(a1);
        return;
    }
    v29 = *(uint32_u *)&local_58[8];
    *(uint64_u *)&local_6c[4] = v8;
    v30 = (uint64_t)v28 << 2;
    v31 = sub_144d9c140(4, 4);
    *(uint64_u *)&local_a8[40] = v31;
    *(uint32_u *)v31 = v29;
    if (v30 != 4) {
        *(uint64_u *)&local_a8[48] = v30;
        v32 = 1;
        v33 = 1;
        v34 = 4;
        do {
            v35 = *(uint32_u *)(local_a8 + (v32 << 2) + 88);
            if (__builtin_expect(!!(v32 == (uint32_t)v33), 0)) {
                v36 = *(ptr_u *)&local_a8[40];
                v33 = ((uint32_t)v33 < 2 ? 1 : (uint32_t)v33 >> 1) + (uint32_t)v33;
                v37 = (void *)sub_144d9c140(4, v33 << 2);
                memcpy(v37, v36, v34);
                sub_144d9c130(v36);
                v30 = *(uint64_u *)&local_a8[48];
                *(ptr_u *)&local_a8[40] = v37;
            }
            v32 = v32 + 1;
            *(uint32_u *)(*(uint64_u *)&local_a8[40] + v34) = v35;
            v34 = v34 + 4;
        } while (v30 != v34);
        v38 = (uint32_t)v32;
        v19 = *(uint64_u *)&local_a8[40] + (v38 << 2);
    } else {
        v19 = *(uint64_u *)&local_a8[40] + 4;
    }
L_b33:
    v39 = *(ptr_u *)&local_a8[40];
    *(uint32_u *)&local_a8[48] = *(uint32_u *)local_6c;
    do {
        v40 = *(uint32_u *)v39;
        v41 = *(uint16_u *)&g_14ab56a00;
        if (v41 != 0) {
            v42 = *(ptr_u *)&g_14ab569f8;
            v43 = v41;
            v44 = v42;
            v45 = v41;
            do {
                v46 = v43 >> 1;
                v47 = (void *)v44 + ((v46 + (v43 & 0xfffffffffffffffe)) << 4);
                if (*(uint32_u *)v47 >= v40) {
                    v43 = v46;
                } else {
                    v43 = ~v46 + v45;
                    v44 = v47 + 48;
                }
                v45 = v43;
            } while (v45 > 0);
            if ((uint64_t)v44 != (uint64_t)v42 + ((uint32_t)((uint64_t)v41 * 3) << 4) && v44->f0x0_32 == v40) {
                v48 = *(ptr_u *)&local_6c[4];
                if (v48 != NULL) {
                    sub_145a585d0(v48, v44->f0x24_32, v44->f0x28_64);
                }
                v49 = v44->f0x18_16;
                if (v49 != 0) {
                    v50 = (struct s_1427c96d0_37 *)v44->f0x10_64;
                    v51 = v49;
                    v52 = v50;
                    do {
                        v53 = v51 >> 1;
                        v54 = (void *)v52 + (v53 << 5);
                        v55 = *(uint32_u *)v54;
                        v51 = v55 >= a1 ? v53 : ~v53 + v51;
                        v52 = (struct s_1427c96d0_37 *)(v55 < a1 ? (uint64_t)v54 + 32 : (uint64_t)v52);
                    } while ((int64_t)v51 > 0);
                    if ((uint64_t)v52 != (uint64_t)v50 + ((uint32_t)v49 << 5) && v52->f0x0_32 == a1 && v52->f0x18_16 != 0) {
                        v56 = (void *)v52 + 8;
                        v57 = 0;
                        do {
                            sub_142777040(*(uint32_u *)(v56->f0x8_64 + ((uint64_t)v57 << 3)), *(uint32_u *)&local_a8[48]);
                            v58 = v57 + 1;
                            v59 = v58 >= v56->f0x10_16;
                            v60 = v59 ? 0 : v58;
                            v56 = v59 ? NULL : v56;
                            v57 = v60;
                        } while (v57 != 0 || v56 != NULL);
                    }
                }
            }
        }
        v61 = v4->f0x58_16;
        if (v61 == 0) goto continue_b58;
        v62 = (struct s_1427c96d0_39 *)v4->f0x50_64;
        v63 = v61;
        v64 = v62;
        do {
            v65 = v63 >> 1;
            v66 = (void *)v64 + v65 * 20;
            v67 = *(uint32_u *)v66;
            v63 = v67 >= v40 ? v65 : ~v65 + v63;
            v64 = (struct s_1427c96d0_39 *)(v67 < v40 ? (uint64_t)v66 + 20 : (uint64_t)v64);
        } while ((int64_t)v63 > 0);
        if ((uint64_t)v64 != (uint64_t)v62 + (uint64_t)v61 * 20 && v64->f0x0_32 == v40) {
            v64->f0x4_32 = 0xffffffff;
            v64->f0x8_32 = (uint32_t)sub_1427c2f60(a1);
            v64->f0xc_32 = 0;
            v64->f0x10_32 = (uint32_t)sub_1427c2f60(a1);
        }
    continue_b58:
        v39 = v39 + 4;
    } while ((uint64_t)v39 != v19);
    sub_1427c6390(a1);
    if (*(uint64_u *)&local_a8[40] != 0) {
        sub_144d9c130(*(uint64_u *)&local_a8[40]);
    }
    return;
}

int8_t sub_1427c9b70(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v8, v10;
    struct s_1427c9b70_32 *v2, *v4;
    uint64_t v3, v6, v9, v11, v14, v15, v17, v23, v28;
    int64_t v5;
    uint32_t v7, v13, v19, v21, v22, v24, v25, v26, v29, v31, v32;
    struct s_1427c9b70_33 *v12, *v16;
    void *v18;
    int32_t v20;
    uint128_t v27, v30;
    uint8_t local_98[40];
    uint8_t local_70[8];
    uint8_t local_68[16];

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1478aba10;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)((void *)v4 + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = (void *)v4 + 2376 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376 || v4->f0x0_32 != a1) {
        return 0;
    }
    *(uint32_u *)&local_98[36] = a2;
    sub_1427c2fb0(local_70);
    v7 = *(uint32_u *)&local_70[4];
    if (v7 == 0) {
        return 0;
    }
    v8 = v4->f0x58_16;
    if (__builtin_expect(!!(v8 == 0), 1)) {
        return 0;
    }
    v9 = (uint64_t)local_98 + ((uint64_t)v7 << 2) + 48;
    *(uint32_u *)&local_98[32] = 0;
    v10 = v8;
    v11 = (uint64_t)local_68;
    for (;;) {
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v12 = (struct s_1427c9b70_33 *)v4->f0x50_64;
            v13 = *(uint32_u *)v11;
            v14 = v10;
            v15 = v14;
            v16 = v12;
            do {
                v17 = v15 >> 1;
                v18 = (void *)v16 + v17 * 20;
                v19 = *(uint32_u *)v18;
                v15 = v19 >= v13 ? v17 : ~v17 + v15;
                v16 = (struct s_1427c9b70_33 *)(v19 < v13 ? (uint64_t)v18 + 20 : (uint64_t)v16);
            } while ((int64_t)v15 > 0);
            if (__builtin_expect(!!((uint64_t)v16 != (uint64_t)v12 + v14 * 20 && v16->f0x0_32 == v13), 1)) {
                v20 = v16->f0x4_32;
                if (__builtin_expect(!!(v20 > 4), 0)) {
                    v21 = v16->f0x8_32;
                    v22 = v20;
                } else {
                    v23 = sub_1427c2f60(a1);
                    v24 = v16->f0x8_32;
                    v25 = v16->f0x4_32;
                    if (__builtin_expect(!!((uint32_t)v23 - v24 >= *(uint32_u *)&local_98[36]), 1)) {
                        v16->f0x4_32 = v25 + 1;
                        v16->f0x8_32 = (uint32_t)sub_1427c2f60(a1);
                        v16->f0x10_32 = (uint32_t)sub_1427c2f60(a1);
                        v26 = v16->f0xc_32;
                        v27 = ((float (*)(FD_ANYARGS))sub_1427c8e00)(a1, v13, a3,   &v28);
                        v29 = v16->f0x4_32;
                        *(uint32_u *)&local_98[32] = (v28 & 0xffffffffffffff00) | 1;
                        v30 = sub_1427c8fd0(v29, v27, 1, v26);
                        v11 = v11 + 4;
                        v16->f0xc_32 = v30;
                        if (v11 != v9) goto continue_b23;
                        break;
                    }
                    v21 = v24;
                    v22 = v25;
                }
                v31 = v16->f0xc_32;
                v32 = v16->f0x10_32 < v21 ? 0 : v22;
                sub_142771f40(a1, v13, sub_1427c8fd0(v32, sub_1427c8e00(a1, v13, a3), 1, v31));
            }
        }
        v11 = v11 + 4;
        if (__builtin_expect(!!(v11 == v9), 0)) {
            if ((*(uint8_t *)&local_98[32] & 1) != 0) break;
            return 0;
        }
    continue_b23:
        v10 = v4->f0x58_16;
    }
    sub_1427c9d90(a1);
    return 1;
}

void sub_1427c9d90(uint32_t a1)
{
    uint16_t v1, v13, v16, v26, v33;
    struct s_1427c9d90_32 *v2, *v4;
    uint64_t v3, v6, v15, v17, v20, v21, v23, v28, v31, v35, v37, v42;
    int64_t v5, v30;
    struct s_1427c9d90_33 *v7;
    struct s_1427c9d90_34 *v8;
    uint32_t v9, v11, v12, v14, v19, v25, v39, v41;
    struct s_1427c9d90_35 *v10;
    struct s_1427c9d90_36 *v18, *v22;
    void *v24, *v32, *v38;
    struct s_1427c9d90_37 *v27, *v29;
    struct s_1427c9d90_38 *v34, *v36;
    struct s_1427c9d90_39 *v40;
    int32_t v43, v45;
    bool v44;
    uint8_t local_88[32];
    uint32_t local_68;
    uint8_t local_64[8];
    uint32_t local_5c;
    uint8_t local_58[8];
    uint8_t local_50[16];

    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1478aba10;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)((void *)v4 + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = (void *)v4 + 2376 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376 || v4->f0x0_32 != a1) {
        return;
    }
    v7 = (struct s_1427c9d90_33 *)sub_145168730(a1);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1427c9d90_34 *)v7->f0x38_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x1b0_32;
    if (v9 == 0x1ffff) {
        return;
    }
    v10 = *(ptr_u *)&g_14abb6918;
    v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
    if ((~v11 & v10->f0x30_32) != 0) {
        return;
    }
    if ((v11 & 0x7fe0000) != (v9 & 0xfffe0000) || v10->f0x0_64 == 0) {
        return;
    }
    sub_142772700(&local_5c);
    sub_141143180(&local_68, a1, local_5c);
    sub_1427c2fb0(local_58);
    v12 = *(uint32_u *)&local_58[4];
    if (v12 == 0) {
        sub_1427c6390(a1);
        return;
    }
    v13 = v4->f0x58_16;
    if (v13 == 0) {
        sub_1427c6390(a1);
        return;
    }
    v14 = local_68;
    v15 = (uint64_t)local_88 + ((uint64_t)v12 << 2) + 56;
    v16 = v13;
    v17 = (uint64_t)local_50;
    for (;;) {
        if (v16 != 0) {
            v18 = (struct s_1427c9d90_36 *)v4->f0x50_64;
            v19 = *(uint32_u *)v17;
            v20 = v16;
            v21 = v20;
            v22 = v18;
            do {
                v23 = v21 >> 1;
                v24 = (void *)v22 + v23 * 20;
                v25 = *(uint32_u *)v24;
                v21 = v25 >= v19 ? v23 : ~v23 + v21;
                v22 = (struct s_1427c9d90_36 *)(v25 < v19 ? (uint64_t)v24 + 20 : (uint64_t)v22);
            } while ((int64_t)v21 > 0);
            if ((uint64_t)v22 != (uint64_t)v18 + v20 * 20 && v22->f0x0_32 == v19) {
                v26 = *(uint16_u *)&g_14ab56a00;
                if (v26 != 0) {
                    v27 = *(ptr_u *)&g_14ab569f8;
                    v28 = v26;
                    v29 = v27;
                    v30 = v26;
                    do {
                        v31 = v28 >> 1;
                        v32 = (void *)v29 + ((v31 + (v28 & 0xfffffffffffffffe)) << 4);
                        if (*(uint32_u *)v32 >= v19) {
                            v28 = v31;
                        } else {
                            v28 = ~v31 + v30;
                            v29 = v32 + 48;
                        }
                        v30 = v28;
                    } while (v30 > 0);
                    if ((uint64_t)v29 != (uint64_t)v27 + ((uint32_t)((uint64_t)v26 * 3) << 4) && v29->f0x0_32 == v19) {
                        v33 = v29->f0x18_16;
                        if (v33 != 0) {
                            v34 = (struct s_1427c9d90_38 *)v29->f0x10_64;
                            v35 = v33;
                            v36 = v34;
                            do {
                                v37 = v35 >> 1;
                                v38 = (void *)v36 + (v37 << 5);
                                v39 = *(uint32_u *)v38;
                                v35 = v39 >= a1 ? v37 : ~v37 + v35;
                                v36 = (struct s_1427c9d90_38 *)(v39 < a1 ? (uint64_t)v38 + 32 : (uint64_t)v36);
                            } while ((int64_t)v35 > 0);
                            if ((uint64_t)v36 != (uint64_t)v34 + ((uint32_t)v33 << 5) && v36->f0x0_32 == a1 && v36->f0x18_16 != 0) {
                                v40 = (void *)v36 + 8;
                                v41 = 0;
                                do {
                                    v42 = v40->f0x8_64 + ((uint64_t)v41 << 3);
                                    if (v22->f0x4_32 != (uint32_t)*(int8_t *)(v42 + 4)) {
                                        sub_142777040(*(uint32_u *)v42, v14);
                                    } else {
                                        *(uint32_u *)local_64 = *(uint32_u *)v42;
                                        *(uint32_u *)&local_64[4] = 0x44e21c90;
                                        sub_141d8e120(local_64, v14, 0, 0);
                                    }
                                    v43 = v41 + 1;
                                    v44 = v43 >= v40->f0x10_16;
                                    v40 = v44 ? NULL : v40;
                                    v45 = v44 ? 0 : v43;
                                    v41 = v45;
                                } while (v41 != 0 || v40 != NULL);
                            }
                        }
                    }
                }
            }
        }
        v17 = v17 + 4;
        if (v17 == v15) break;
        v16 = v4->f0x58_16;
    }
    sub_1427c6390(a1);
    return;
}

int8_t sub_1427ca080(uint32_t a1, int32_t a2)
{
    int16_t v1, v8, v10;
    struct s_1427ca080_32 *v2, *v4;
    uint64_t v3, v6, v9, v11, v12, v15, v17, v23;
    int64_t v5;
    uint32_t v7, v14, v19, v21;
    struct s_1427ca080_33 *v13, *v16;
    void *v18;
    int32_t v20;
    uint128_t v22;
    uint8_t local_88[48];
    uint8_t local_58[8];
    uint8_t local_50[16];

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1478aba10;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)((void *)v4 + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = (void *)v4 + 2376 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376 || v4->f0x0_32 != a1) {
        return 0;
    }
    sub_1427c2fb0(local_58);
    v7 = *(uint32_u *)&local_58[4];
    if (v7 == 0) {
        return 0;
    }
    v8 = v4->f0x58_16;
    if (v8 == 0) {
        return 0;
    }
    v9 = (uint64_t)local_88 + ((uint64_t)v7 << 2) + 56;
    *(uint32_u *)&local_88[44] = 0;
    *(uint32_u *)&local_88[40] = a1;
    v10 = v8;
    v11 = (uint64_t)local_50;
    for (;;) {
        v12 = v10;
        for (;;) {
            if (v10 == 0) goto continue_b18;
            v13 = (struct s_1427ca080_33 *)v4->f0x50_64;
            v14 = *(uint32_u *)v11;
            v15 = v12;
            v16 = v13;
            do {
                v17 = v15 >> 1;
                v18 = (void *)v16 + v17 * 20;
                v19 = *(uint32_u *)v18;
                v15 = v19 >= v14 ? v17 : ~v17 + v15;
                v16 = (struct s_1427ca080_33 *)(v19 < v14 ? (uint64_t)v18 + 20 : (uint64_t)v16);
            } while ((int64_t)v15 > 0);
            if ((uint64_t)v16 == (uint64_t)v13 + v12 * 20 || v16->f0x0_32 != v14) goto continue_b18;
            v20 = v16->f0x4_32;
            if (v20 > a2) break;
            goto continue_b18;
            sub_1427c9d90(*(uint32_u *)&local_88[40]);
            return 1;
        continue_b18:
            v11 = v11 + 4;
            if (v11 == v9) {
                if (__builtin_expect(!!((*(uint8_t *)&local_88[44] & 1) == 0), 0)) {
                    return 0;
                }
                sub_1427c9d90(*(uint32_u *)&local_88[40]);
                return 1;
            }
        }
        v21 = *(uint32_u *)&local_88[40];
        v16->f0x4_32 = v20 - 1;
        v16->f0x8_32 = (uint32_t)sub_1427c2f60(v21);
        v16->f0x10_32 = (uint32_t)sub_1427c2f60(v21);
        v22 = ((uint128_t (*)(FD_ANYARGS))sub_1427c8fd0)(v16->f0x4_32, 0.0, 0, 0.0,   &v23);
        v11 = v11 + 4;
        v16->f0xc_32 = v22;
        if (v11 == v9) {
            sub_1427c9d90(*(uint32_u *)&local_88[40]);
            return 1;
        }
        v10 = v4->f0x58_16;
        *(uint32_u *)&local_88[44] = (v23 & 0xffffffffffffff00) | 1;
    }
}
