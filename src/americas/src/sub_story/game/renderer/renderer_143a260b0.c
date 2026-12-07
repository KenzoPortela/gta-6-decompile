#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a260b0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_144056b50.h"
#include "americas/src/sub_story/game/renderer/renderer_144056df0.h"
#include "americas/src/sub_story/game/renderer/renderer_144056e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_143a260b0(void)
{
    void *v1;
    uint64_t v2, v3;
    uint128_t v4;

    if (*(uint16_u *)&g_149188550 != 0) {
        v1 = *(ptr_u *)&g_149188548;
        v2 = 0;
        v3 = 0;
        do {
            v4 = sub_143a26100(v1 + v2);
            v1 = *(ptr_u *)&g_149188548;
            v3 = v3 + 1;
            *(uint32_u *)(v1 + v2 + 4) = v4;
            v2 = v2 + 24;
        } while (v3 < *(uint16_u *)&g_149188550);
    }
    return;
}

float sub_143a26100(struct s_143a26100_0 *a1)
{
    uint128_t xmm4;
    uint16_t v1, v53;
    void *v2, *v30, *v45, *v49, *v50, *v58;
    uint128_t v3, v7, v9, v11, v12, v13, v18;
    uint64_t v4, v10, v14, v15, v20, v21, v22, v32, v36, v39, v44, v46, v51, v54, v56, v61;
    v256_t v5, v6, v8, v16, v17, v19, v23, v24, v25, v26, v35, v37, v38, v40;
    uint32_t v27, v28, v29, v31, v42, v43, v55, v57;
    struct s_143a26100_32 *v33;
    int32_t v34;
    uint8_t v41;
    struct s_143a26100_33 *v47, *v48;
    struct s_143a26100_34 *v52;
    struct s_143a26100_35 *v59, *v60;
    struct s_143a26100_36 *v62, *v63;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[32];

    local_c0 = (uint64_t)a1;
    v1 = *(uint16_u *)&g_149188530;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149188528;
        v3 = v_eq32x4(xmm4, xmm4);
        v4 = (uint64_t)((uint32_t)((uint64_t)v1 + 7) >> 3 << 6) * 5;
        v5 = zext256_64((uint64_t)v1 - 1);
        v6 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
        v7 = trunc128_256(v6) ^ u128(0x8000000000000000, 0x8000000000000000);
        v8 = xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = u128(0x1, 0x0);
        v10 = 0;
        v11 = u128(0x3, 0x2);
        v12 = u128(0x5, 0x4);
        v13 = u128(0x7, 0x6);
        do {
            v14 = v_truncsats32to16x4(v_sgt64x2(v9 ^ u128(0x8000000000000000, 0x8000000000000000), v7));
            v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v3);
            if (((uint8_t)v15 & 1) != 0) {
                *(uint32_u *)(v2 + v10 + 24) = 0;
            }
            if (((uint8_t)(v15 >> 16) & 1) != 0) {
                *(uint32_u *)(v2 + v10 + 64) = 0;
            }
            v16 = concat256_128(v11, v9);
            v17 = concat256_128(v13, v12);
            v18 = v_truncsats32to16x8(v17);
            v19 = concat256_128(v18, v_truncsats32to16x8(v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v20 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), 128) ^ v3);
            if (((uint8_t)v20 & 1) != 0) {
                *(uint32_u *)(v2 + v10 + 104) = 0;
            }
            if (((uint8_t)(v20 >> 16) & 1) != 0) {
                *(uint32_u *)(v2 + v10 + 144) = 0;
            }
            v21 = v_truncsats32to16x4(v_sgt64x2(v12 ^ u128(0x8000000000000000, 0x8000000000000000), v7));
            v22 = v_truncsats32to16x4((((uint128_t)v21 << 64) | v21) ^ v3);
            if (((uint8_t)(v22 >> 32) & 1) != 0) {
                *(uint32_u *)(v2 + v10 + 184) = 0;
            }
            if (((uint8_t)(v22 >> 48) & 1) != 0) {
                *(uint32_u *)(v2 + v10 + 224) = 0;
            }
            v23 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
            v24 = concat256_128(v_truncsats32to16x8(v23), v18);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
                *(uint32_u *)(v2 + v10 + 264) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v23, v23, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
                *(uint32_u *)(v2 + v10 + 304) = 0;
            }
            v25 = v_add64x4(v16, v256(0x8, 0x8, 0x8, 0x8));
            v26 = v_add64x4(v17, v256(0x8, 0x8, 0x8, 0x8));
            v10 = v10 + 320;
            v9 = trunc128_256(v25);
            v11 = extract128_256(v25, 128);
            v12 = trunc128_256(v26);
            v13 = extract128_256(v26, 128);
        } while (v4 != v10);
    }
    local_c8 = 0;
    *(v256_u *)local_b8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v30 = NULL;
    v31 = 0;
    v32 = 0;
    do {
        v33 = (struct s_143a26100_32 *)sub_144056b50(sub_143a265e0(*(uint32_u *)(a1->f0x8_64 + ((uint64_t)v27 << 2))));
        if (v33 == NULL) break;
        v33->f0x18_32 = v33->f0x18_32 + 1;
        if (v28 == 0) {
            v34 = (uint32_t)sub_1400f6200(10);
            v30 = (void *)sub_144f97130(v34 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v34 << 3);
            v32 = ((uint64_t)v30 & 0xffffffffffffff00) | 1;
            local_c8 = v32;
            if (__builtin_expect(!!(v34 != 0), 0)) {
                v35 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v36 = ((uint64_t)(uint32_t)v34 + 3) & 0xfffffffffffffffc;
                v37 = zext256_64((uint64_t)(uint32_t)v34 - 1);
                v38 = xor256(v_shuffle64x4(v37, v37, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v39 = 0;
                do {
                    v40 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38), v_eq32x8(v35, v35));
                    __unknown("unlifted vpmaskmovq mem=rw",   v39,   v30,   trunc128_256(v40),   0,   extract128_256(v40, 128),   0);
                    v39 = v39 + 4;
                } while (v36 != v39);
            }
            v28 = v34;
            v41 = 0;
        } else {
            v41 = (uint8_t)v32 == 0;
        }
        v42 = v29 + 1;
        if (__builtin_expect(!!((((v42 != v28) | v41) & 1) == 0), 1)) {
            v43 = (uint32_t)sub_1400f6200(v28);
            v44 = (uint64_t)v43 << 3;
            v45 = (void *)sub_144f97130((int32_t)v43 < 0 ? 0xffffffffffffffff : v44);
            memset(v45, 0, v44);
            if (v28 != 0) {
                v46 = 0;
                do {
                    v47 = *(ptr_u *)(v30 + (v46 << 3));
                    while (v47 != NULL) {
                        v48 = (struct s_143a26100_33 *)v47->f0x10_64;
                        v49 = v45 + ((uint64_t)(v47->f0x0_32 % v43) << 3);
                        v47->f0x10_64 = *(uint64_u *)v49;
                        *(ptr_u *)v49 = v47;
                        v47 = v48;
                    }
                    v46 = v46 + 1;
                } while (v46 != v28);
            }
            if (v30 != NULL) {
                sub_144d9c130(v30);
            }
            v28 = v43;
            v30 = v45;
        }
        v50 = v30 + ((uint64_t)((uint32_t)(uint64_t)v33 % v28) << 3);
        v51 = *(uint64_u *)v50;
        v52 = (struct s_143a26100_34 *)sub_144f97130(24);
        if (v52 != NULL) {
            v52->f0x0_64 = (uint64_t)v33;
            v52->f0x8_32 = 1;
            v52->f0x10_64 = v51;
        }
        *(ptr_u *)v50 = v52;
        v31 = as_u32(as_f32(v31) + v33->f0x1c_f32);
        v53 = a1->f0x10_16;
        v54 = sub_143a265f0(a1->f0x8_64, v53);
        v55 = v27 + 1;
        if (v55 < v53) {
            v27 = v55;
            v29 = v42;
            continue;
        }
        if (v29 != -1) {
            v56 = 0;
            v57 = v42;
            do {
                v58 = v30 + (v56 << 3);
                v59 = *(ptr_u *)v58;
                while (v59 != NULL) {
                    v60 = (struct s_143a26100_35 *)v59->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v59, 24);
                    v57 = v57 - 1;
                    v59 = v60;
                }
                *(uint64_u *)v58 = 0;
                v56 = v56 + 1;
            } while (v56 < v28 && v57 != 0);
        }
        v27 = 0;
        v29 = 0;
    } while ((uint8_t)v54 == 0);
    if (v28 != 0) {
        v61 = 0;
        do {
            v62 = *(ptr_u *)(v30 + (v61 << 3));
            while (v62 != NULL) {
                v63 = (struct s_143a26100_36 *)v62->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v62, 24);
                v62 = v63;
            }
            v61 = v61 + 1;
        } while (v61 < v28);
    }
    if (v30 != NULL) {
        sub_144d9c130(v30);
    }
    return as_f32(v31);
}

uint64_t sub_143a265e0(uint32_t a1)
{
    return sub_144056e20(a1);
}

int32_t sub_143a265f0(void *a1, uint16_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v6;
    struct s_143a265f0_32 *v3;
    uint16_t v4;
    void *v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == 0) {
        return v1;
    }
    v2 = 0;
    do {
        v3 = (struct s_143a265f0_32 *)sub_143a265e0(*(uint32_u *)(a1 + (v2 << 2)));
        v4 = v3->f0x10_16;
        if (v4 == 0) goto continue_143a26641;
        v5 = (void *)v3->f0x8_64;
        v6 = 0;
        do {
            if (*(uint32_u *)(sub_143a26660(*(uint32_u *)(v5 + (v6 << 2))) + 24) == 0) {
                return 0;
            }
            v6 = v6 + 1;
        } while (v4 != v6);
    continue_143a26641:
        v2 = v2 + 1;
    } while (v2 != a2);
    return v1;
}

uint64_t sub_143a26660(uint32_t a1)
{
    return sub_144056df0(a1);
}
