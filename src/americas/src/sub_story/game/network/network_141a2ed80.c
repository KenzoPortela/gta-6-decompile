#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a2ed80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_1404f84d0.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"

int32_t class_1465eeea0__vf4(uint64_t a1, struct s_141a2ed80_1 *a2)
{
    uint64_t rsi;
    struct s_141a2ed80_32 *v1;
    uint64_t v2, v11, v12;
    struct s_141a2ef40_0 *v3;
    uint32_t v4;
    struct s_141a2ed80_33 *v5;
    float v6;
    uint128_t v7, v10;
    struct s_141a2ed80_34 *v8;
    struct s_14522cf70_0 *v9;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[12];
    uint8_t local_28[12];

    *(uint64_u *)local_38 = 0;
    *(uint64_u *)local_28 = 0;
    local_40 = 0;
    local_3c = 0;
    *(uint32_u *)&local_38[8] = 0;
    *(uint32_u *)&local_28[8] = 0;
    v1 = (struct s_141a2ed80_32 *)sub_1451f5350(a2->f0xc0_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v3 = (struct s_141a2ef40_0 *)v1->f0x60_64;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (v3 != NULL) {
            if ((uint8_t)sub_141a2ef40(v3, &local_3c, &local_40, local_28, local_38) != 0) {
                v4 = v1->f0x54_32;
                if ((~v4 & 0x3fffff) != 0) {
                    v5 = (struct s_141a2ed80_33 *)sub_144e929d0(v4);
                    if (v5 != NULL) {
                        v6 = v1->f0x58_f32;
                        if (v6 > 0.0f) {
                            v7 = (uint128_t)as_u32(v6);
                            goto L_b6;
                        }
                    }
                }
                v8 = (struct s_141a2ed80_34 *)sub_144e6ea00(a2, 0);
                if (__builtin_expect(!!(v8 == NULL), 1)) {
                    v2 = 0;
                    goto L_b7;
                }
                v9 = (struct s_14522cf70_0 *)sub_144e726b0(v8->f0x9c_32);
                if (v9 == NULL) {
                    v7 = 0x3f800000;
                } else {
                    ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v9,   &v7);
                }
                v5 = (struct s_141a2ed80_33 *)v8->f0x20_64;
            L_b6:
                v10 = insert128(__clobbered_xmm2, as_u32((float)(int32_t)sub_141a2eee0((v5->f0x294_8 & 4) >> 2, v7)), 0, 32);
                v2 = (uint32_t)(v_fcmp_ole32x4(insert128(0x42c80000, as_u32(100.0f * as_f32(local_3c)), 0, 32), v10) & v_fcmp_ole32x4(v10, insert128(0x42c80000, as_u32(100.0f * as_f32(local_40)), 0, 32)));
            }
        }
    L_b7:
        if (*(uint16_u *)&local_38[10] != 0) {
            v11 = *(uint64_u *)local_38;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        }
    }
    if (*(uint16_u *)&local_28[10] != 0) {
        v12 = *(uint64_u *)local_28;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_141a2eee0(uint8_t a1, float a2)
{
    uint64_t v1, v5;
    int32_t v2, v3;
    struct s_141a2eee0_32 *v4;

    if (*(uint32_u *)&g_14ab5684c == 0) {
        return 0;
    }
    v1 = *(uint64_u *)&g_14ab56850 + (uint64_t)a1 * 40;
    v2 = *(uint32_u *)(v1 + 28);
    if (v2 == 0) {
        return 0;
    }
    v3 = v2 - 1;
    if (v2 == 1) {
        return 0;
    }
    v4 = *(ptr_u *)(v1 + 32);
    v5 = v3;
    do {
        if (!(a2 >= v4->f0x8_f32)) goto continue_b6;
        if (v4->f0x18_f32 > a2) {
            return v4->f0xc_8;
        }
    continue_b6:
        v4 = (void *)v4 + 16;
        v5 = v5 - 1;
    } while (v5 != 0);
    return 0;
}

int8_t sub_141a2ef40(struct s_141a2ef40_0 *a1, void *a2, void *a3, struct s_141a2ef40_3 *a4, uint64_t a5)
{
    struct s_141a2ef40_33 *v1;
    struct s_141a2ef40_32 *v2, *v28;
    uint16_t v3, v4, v5, v6, v29, v30, v31, v32;
    void *v7, *v8, *v17, *v25, *v34, *v43, *v51;
    v256_t v9, v10, v14, v18, v19, v20, v21, v22, v24, v35, v36, v40, v44, v45, v46, v47, v48, v50;
    uint64_t v11, v12, v13, v15, v16, v26, v27, v33, v37, v38, v39, v41, v42, v52, v53;
    uint128_t v23, v49;
    uint64_t local_a8;
    uint64_t local_a0;

    v1 = (struct s_141a2ef40_33 *)a5;
    v2 = (struct s_141a2ef40_32 *)a1->f0x68_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2 != NULL;
    }
    *(uint32_u *)a2 = v2->f0x0_32;
    *(uint32_u *)a3 = v2->f0x4_32;
    if ((void *)&v2->f0x8_64 != a4) {
        v3 = a4->f0x8_16;
        v4 = v2->f0x10_16;
        if (__builtin_expect(!!(v3 == v4 || a4->f0xa_16 == 0), 0)) {
            v5 = v3;
            v6 = v4;
        } else {
            v7 = (void *)a4->f0x0_64;
            if (v7 == NULL) {
                v5 = v3;
                v6 = v4;
            } else {
                sub_144d9c130(v7);
                v5 = a4->f0x8_16;
                v6 = v2->f0x10_16;
            }
        }
        if (v5 != v6) {
            a4->f0x8_16 = v6;
            a4->f0xa_16 = v6;
            if (v6 == 0) {
                a4->f0x0_64 = 0;
                goto L_b17;
            }
            local_a0 = (uint64_t)a1;
            local_a8 = (uint64_t)a4;
            v8 = (void *)sub_144d9c140(4, (uint32_t)v6 << 2);
            v9 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v10 = v_eq32x8(v9, v9);
            v11 = (uint64_t)v6 + 0x3fffffffffffffff;
            v12 = v11 & 0x3fffffffffffffff;
            v13 = v12 - ((uint32_t)v11 & 7) + 8;
            v14 = or256(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v15 = 0;
            v16 = 0;
            do {
                v17 = v8 + v15;
                v15 = v15 + 32;
                v18 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
                v19 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v17 + 24), (uint128_t)((uint64_t)v17 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v17 + 16), (uint128_t)((uint64_t)v17 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v17 + 8), (uint128_t)((uint64_t)v17 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)((uint64_t)v17 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v10);
                v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
                v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v10);
                v23 = (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20)));
                v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v8,   v16,   0,   trunc128_256(v24),   0,   extract128_256(v24, 128));
                v16 = v16 + 8;
            } while (v13 != v16);
            a4->f0x0_64 = (uint64_t)v8;
            v6 = a4->f0x8_16;
        } else {
            v8 = (void *)a4->f0x0_64;
        }
        if (v6 != 0) {
            v25 = (void *)v2->f0x8_64;
            v26 = (uint32_t)v6 << 2;
            v27 = 0;
            do {
                *(uint32_u *)(v8 + v27) = *(uint32_u *)(v25 + v27);
                v27 = v27 + 4;
            } while (v26 != v27);
        }
    }
L_b17:
    v28 = (struct s_141a2ef40_32 *)a1->f0x68_64;
    if ((void *)&v28->f0x18_64 == v1) {
        return v2 != NULL;
    }
    v29 = v1->f0x8_16;
    v30 = v28->f0x20_16;
    if (__builtin_expect(!!(v29 == v30 || v1->f0xa_16 == 0), 0)) {
        v31 = v29;
        v32 = v30;
    } else {
        v33 = v1->f0x0_64;
        if (v33 == 0) {
            v31 = v29;
            v32 = v30;
        } else {
            sub_144d9c130(v33);
            v31 = v1->f0x8_16;
            v32 = v28->f0x20_16;
        }
    }
    if (v31 != v32) {
        v1->f0x8_16 = v32;
        v1->f0xa_16 = v32;
        if (v32 == 0) {
            v1->f0x0_64 = 0;
            return v2 != NULL;
        }
        v34 = (void *)sub_144d9c140(4, (uint32_t)v32 << 2);
        v35 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v36 = v_eq32x8(v35, v35);
        v37 = (uint64_t)v32 + 0x3fffffffffffffff;
        v38 = v37 & 0x3fffffffffffffff;
        v39 = v38 - ((uint32_t)v37 & 7) + 8;
        v40 = or256(v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v41 = 0;
        v42 = 0;
        do {
            v43 = v34 + v41;
            v41 = v41 + 32;
            v44 = v_shuffle64x4(zext256_64(v42), zext256_64(v42), 0, 0, 0, 0);
            v45 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v43 + 24), (uint128_t)((uint64_t)v43 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v43 + 16), (uint128_t)((uint64_t)v43 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v43 + 8), (uint128_t)((uint64_t)v43 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)((uint64_t)v43 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v46 = xor256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), v36);
            v47 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v44, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v44, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)));
            v48 = xor256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), v36);
            v49 = (((uint128_t)v_truncsats32to16x4(extract128_256(v48, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v48))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v46, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v46)));
            v50 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v49, v49, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v34,   v42,   0,   trunc128_256(v50),   0,   extract128_256(v50, 128));
            v42 = v42 + 8;
        } while (v39 != v42);
        v1->f0x0_64 = (uint64_t)v34;
        v32 = v1->f0x8_16;
    } else {
        v34 = (void *)v1->f0x0_64;
    }
    if (v32 != 0) {
        v51 = (void *)v28->f0x18_64;
        v52 = (uint32_t)v32 << 2;
        v53 = 0;
        do {
            *(uint32_u *)(v34 + v53) = *(uint32_u *)(v51 + v53);
            v53 = v53 + 4;
        } while (v52 != v53);
    }
    return v2 != NULL;
}
