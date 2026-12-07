#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c7600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/renderer/renderer_143a073d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a20e60.h"
#include "americas/src/sub_story/game/renderer/renderer_143a25780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/script/script_1453d5400.h"
#include "americas/src/sub_story/game/script/script_1453d5450.h"
#include "americas/src/sub_story/game/renderer/renderer_14552f250.h"

uint64_t sub_1407c7600(void)
{
    uint32_t v1, v2, v3, v4;

    sub_1453d5450();
    v1 = atomic_add32((uint64_t)&g_14ab55194, 1);
    if (v1 > 7) {
        return sub_1453d5400();
    }
    v2 = v1;
    v3 = *(uint32_u *)&g_14ab55190;
    do {
        if ((v3 >> (v2 & 0x1f)) & 1) {
            sub_1407c7670((uint64_t)v2 * 96 + 0x14ab54e90);
            v3 = *(uint32_u *)&g_14ab55190;
        }
        v4 = atomic_add32((uint64_t)&g_14ab55194, 1);
        v2 = v4;
    } while (v2 < 8);
    return sub_1453d5400();
}

void sub_1407c7670(struct s_1407c7670_0 *a1)
{
    uint128_t v1, v5, v6, v7, v12, v13;
    uint64_t v2, v4, v11, v14, v17, v18, v19, v20, v21, v24, v25, v28, v32, v34, v39, v46, v47, v50;
    uint32_t v3, v8, v10, v15, v16, v27, v30, v38, v41, v45, v51;
    float v9;
    uint8_t v22, v26, v36, v42, v43, v48;
    void *v23, *v31, *v33;
    struct s_1407c7670_32 *v29;
    int16_t v35;
    struct s_1407c7670_35 *v37;
    struct s_1407c7670_36 *v40;
    struct s_1407c7670_37 *v44;
    bool v49;
    uint8_t local_a08[80];
    uint8_t local_9b8[32];
    uint8_t local_998[32];
    uint8_t local_978[128];
    uint8_t local_8f8[96];
    uint8_t local_890[8];
    uint8_t local_888[2048];

    if ((a1->f0x50_8 & 2) != 0) {
        return;
    }
    *(uint64_u *)local_890 = 256;
    sub_143a213b0(local_998, a1);
    v1 = *(uint128_t *)&local_998[16];
    *(uint128_t *)local_8f8 = *(uint128_t *)local_998;
    *(uint128_t *)&local_8f8[16] = v1;
    *(uint128_t *)&local_8f8[32] = 0;
    *(uint64_u *)&local_8f8[80] = 0;
    *(uint64_u *)&local_8f8[88] = 0x600000000;
    ((void (*)(FD_ANYARGS))sub_140637630)(local_8f8, sub_143a25780, local_890, 16, &g_14aad4060, 3, 1, 8, 2,   &v2);
    v3 = *(uint32_u *)&local_890[4];
    if (v3 != 0) {
        sub_14552f250(local_978);
        v4 = a1->f0x30_64;
        *(uint64_u *)&local_978[8] = v4;
        v5 = *(uint128_t *)((void *)a1 + 16);
        v6 = *(uint128_t *)((void *)a1 + 32);
        v7 = v_shuffle32x4(*(uint128_t *)a1, v5, 0, 1, 2, 4);
        v8 = a1->f0xc_32;
        *(v256_u *)&local_978[32] = v_shuffle64x4(concat256_128(v_shuffle32x4(v5, v5, 1, 2, 6, 7), v7), concat256_128(v6, v7), 0, 5, 2, 6);
        *(uint32_u *)&local_978[64] = (uint32_t)(v6 >> 64);
        *(uint32_u *)&local_978[72] = v8;
        *(uint32_u *)&local_978[76] = v8;
        *(uint64_u *)&local_978[100] = a1->f0x40_64;
        v9 = a1->f0x48_f32;
        *(uint32_u *)&local_978[108] = ~(uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32);
        v10 = a1->f0x4c_32 | 2;
        *(uint32_u *)&local_978[124] = v10;
        if (v4 == 0) {
            v11 = (uint64_t)local_888;
            v12 = *(uint128_t *)local_998;
            v13 = *(uint128_t *)&local_998[16];
            v14 = (uint64_t)local_a08 + ((uint64_t)v3 << 3) + 376;
            v2 = v10;
        } else {
            sub_141a9b770(local_9b8, &g_14ab54e58, 1);
            v15 = *(uint32_u *)&g_14ab54e80;
            if (v15 == 0) {
                *(uint64_u *)&local_a08[72] = 0;
            } else {
                v16 = v15 - 1;
                v17 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
                v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
                v19 = *(uint64_u *)&g_14ab54e88;
                v20 = ((uint32_t)(v18 >> 33) ^ (uint32_t)v18) & v16;
                v21 = *(uint64_u *)(v19 + (v20 << 4));
                if (((v21 == v4) | (v21 == 0)) != 0) {
                    v22 = v21 != 0;
                } else {
                    v23 = (void *)(v19 + 16);
                    do {
                        v20 = (uint32_t)(((v20 << 4) + (uint64_t)v23 - v19) >> 4) & v16;
                        v24 = v20 << 4;
                        v25 = *(uint64_u *)(v19 + v24);
                        v26 = v25 != 0;
                    } while ((v26 & (v25 != v4)) != 0);
                    v22 = v26;
                }
                if (v22 == 0) {
                    *(uint64_u *)&local_a08[72] = 0;
                } else {
                    *(uint64_u *)&local_a08[72] = *(uint64_u *)(v19 + (v20 << 4) + 8);
                }
            }
            if (*(uint8_t *)&local_9b8[8] == 1) {
                sub_1402c59f0(*(uint64_u *)local_9b8);
            }
            v27 = *(uint32_u *)&local_890[4];
            if (v27 == 0) {
                v2 = v27;
                goto L_b30;
            }
            v12 = *(uint128_t *)local_998;
            v13 = *(uint128_t *)&local_998[16];
            v14 = (uint64_t)local_a08 + ((uint64_t)v27 << 3) + 376;
            if (*(uint64_u *)&local_a08[72] != 0) {
                v28 = (uint64_t)local_888;
                for (;;) {
                    v29 = *(ptr_u *)v28;
                    if (v29 == NULL) goto continue_b22;
                    *(uint64_u *)local_9b8 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_9b8[8] = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_9b8[16] = 0xff7fffffff7fffff;
                    *(uint64_u *)&local_9b8[24] = 0xff7fffffff7fffff;
                    sub_144f412b0(v29, local_9b8);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v12, *(uint128_u *)&local_9b8[16]) & v_fcmp_ole32x4(*(uint128_t *)local_9b8, v13)) & 7) != 0) goto continue_b22;
                    v30 = *(uint32_u *)(*(uint64_u *)&local_a08[72] + 44);
                    if (v30 != 0) {
                        v31 = *(ptr_u *)&g_14ab4e820;
                        v32 = (uint64_t)v30 << 1;
                        v33 = *(ptr_u *)(*(uint64_u *)&local_a08[72] + 48);
                        v34 = 0;
                        do {
                            v35 = *(uint16_u *)(v33 + v34);
                            if (v35 >= 0) {
                                if (sub_143a073d0(*(uint64_u *)(v31 + (int64_t)v35 * 288 + 192)) == (uint64_t)v29) goto continue_b22;
                            }
                            v34 = v34 + 2;
                        } while (v32 != v34);
                    }
                    v36 = v29->f0x30_8;
                    v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v36 << 3));
                    v38 = (uint32_t)(((uint64_t)v29 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_978[68] = (((uint32_t)v36 & 0x1f) << 17) | v38 | ((*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) << 5) & 0xffc00000);
                    ((void (*)(FD_ANYARGS))sub_1417637e0)(local_978, 0);
                continue_b22:
                    v2 = v28 + 8;
                    if (v28 != v14) {
                        v28 = v2;
                    } else {
                        break;
                    }
                }
                goto L_b30;
            }
            v11 = (uint64_t)local_888;
            v2 = v27;
        }
        v39 = v11 - 8;
        do {
            v39 = v39 + 8;
            v40 = *(ptr_u *)v39;
            if (v40 == NULL) continue;
            *(uint64_u *)local_9b8 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_9b8[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_9b8[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_9b8[24] = 0xff7fffffff7fffff;
            sub_144f412b0(v40, local_9b8);
            v41 = movemask32x4(v_fcmp_ole32x4(v12, *(uint128_u *)&local_9b8[16]) & v_fcmp_ole32x4(*(uint128_t *)local_9b8, v13));
            v42 = ~(uint8_t)v41;
            if ((v42 & 7) != 0) {
                v2 = ((uint64_t)v41 & 0xffffffffffffff00) | v42;
            } else {
                v43 = v40->f0x30_8;
                v44 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v43 << 3));
                v45 = (uint32_t)(((uint64_t)v40 - v44->f0x0_64) / v44->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_978[68] = (((uint32_t)v43 & 0x1f) << 17) | v45 | ((*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2)) << 5) & 0xffc00000);
                ((void (*)(FD_ANYARGS))sub_1417637e0)(local_978, 0,   &v2);
            }
        } while (v39 != v14);
    L_b30:
        v46 = *(uint64_u *)&local_978[16];
        if (v46 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v46,   &v2);
        }
    }
    v47 = (v2 & 0xffffffffffffff00) | a1->f0x50_8;
    for (;;) {
        v48 = atomic_cas8((uint64_t)&a1->f0x50_8, (uint8_t)v47, (uint8_t)v47 | 2);
        v49 = (uint8_t)v47 == v48;
        v50 = v49 ? v47 : (v47 & 0xffffffffffffff00) | v48;
        if ((uint8_t)v47 != v48) {
            v47 = v50;
        } else {
            break;
        }
    }
    if (((uint8_t)v50 & 1) != 0) {
        v51 = atomic_and32((uint64_t)&g_14ab55190, rol32(0xfffffffe, (uint8_t)((((uint32_t)(uint64_t)a1 + 0xb54ab170) >> 5) * 0xffffffab) & 0x1f));
    }
    return;
}
