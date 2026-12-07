#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1447a6270.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/stats/stats_1421153a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/audio/audio_144f7bd40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"

void *sub_1447a6270(void *a1)
{
    uint32_t v1, v10, v11, v15, v17, v23, v24;
    int32_t v2;
    void *v3, *v16, *v22;
    v256_t v4, v6, v7, v9;
    uint64_t v5, v8, v12, v18, v19;
    struct s_1447a6270_32 *v13, *v14;
    struct s_1447a6270_33 *v20, *v21;

    v1 = *(uint32_u *)&g_149e496e8;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_149e496e8 = v2;
        v3 = (void *)sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        *(ptr_u *)&g_149e496e0 = v3;
        if (v2 != 0) {
            v4 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v5 = ((uint64_t)(uint32_t)v2 + 3) & 0xfffffffffffffffc;
            v6 = zext256_64((uint64_t)(uint32_t)v2 - 1);
            v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v8 = 0;
            do {
                v9 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7), v_eq32x8(v4, v4));
                __unknown("unlifted vpmaskmovq mem=rw",   v8,   v3,   0,   trunc128_256(v9),   0,   extract128_256(v9, 128));
                v8 = v8 + 4;
            } while (v5 != v8);
        }
        *(uint8_t *)&g_149e496f7 = 1;
        v10 = v2;
    } else {
        v10 = v1;
        v3 = *(ptr_u *)&g_149e496e0;
    }
    v11 = *(uint32_u *)a1;
    v12 = v11 % v10;
    v13 = *(ptr_u *)(v3 + (v12 << 3));
    v14 = v13;
    while (v14 != NULL) {
        if (v11 == v14->f0x0_32) {
            return (void *)v14 + 8;
        }
        v14 = (struct s_1447a6270_32 *)v14->f0x10_64;
    }
    v15 = *(uint32_u *)&g_149e496f0 + 1;
    *(uint32_u *)&g_149e496f0 = v15;
    if (v15 != v10 || *(uint8_t *)&g_149e496f7 == 0) {
        v16 = v3;
    } else {
        v17 = (uint32_t)sub_1400f6200(v10);
        v18 = (uint64_t)v17 << 3;
        v16 = (void *)sub_144f97130((int32_t)v17 > -1 ? v18 : 0xffffffffffffffff);
        memset(v16, 0, v18);
        v19 = 0;
        do {
            v20 = *(ptr_u *)(v3 + (v19 << 3));
            while (v20 != NULL) {
                v21 = (struct s_1447a6270_33 *)v20->f0x10_64;
                v22 = v16 + ((uint64_t)(v20->f0x0_32 % v17) << 3);
                v20->f0x10_64 = *(uint64_u *)v22;
                *(ptr_u *)v22 = v20;
                v20 = v21;
            }
            v19 = v19 + 1;
        } while (v19 != v10);
        *(uint32_u *)&g_149e496e8 = v17;
        if (v3 == NULL) {
            v23 = v11;
            v24 = v17;
        } else {
            sub_144d9c130(v3);
            v23 = *(uint32_u *)a1;
            v24 = *(uint32_u *)&g_149e496e8;
        }
        *(ptr_u *)&g_149e496e0 = v16;
        v12 = v23 % v24;
        v13 = *(ptr_u *)(v16 + (v12 << 3));
    }
    v14 = (struct s_1447a6270_32 *)sub_144f97130(24);
    if (v14 != NULL) {
        v14->f0x0_32 = *(uint32_u *)a1;
        v14->f0x8_64 = 0;
        v14->f0x10_64 = (uint64_t)v13;
    }
    *(ptr_u *)(v16 + (v12 << 3)) = v14;
    return (void *)v14 + 8;
}

uint64_t class_146336c80__vf9(uint64_t a1, struct s_1447a6470_1 *a2)
{
    uint32_t v1, v13, v14;
    void *v2, *v4, *v12;
    uint64_t v3;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    uint32_t local_14;

    v1 = *(uint32_u *)(a2->f0x18_64 + 156);
    v2 = (void *)sub_144f399e0(v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (void *)sub_144d9fa40(v1);
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v4 = v2 + v3;
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(v4 + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(v4 + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(v4 + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(v4 + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(v4 + 29);
                        if (v11 == 30) {
                            return (uint64_t)v2;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    if (v12 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (void *)sub_145105480(a2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v13 = *(uint32_u *)&g_149e496e8;
    if (v13 == 0) {
        return (uint64_t)v2;
    }
    v14 = *(uint32_u *)*(uint64_u *)v2;
    v2 = *(ptr_u *)(*(uint64_u *)&g_149e496e0 + ((uint64_t)(v14 % v13) << 3));
    for (; v2 != NULL; v2 = *(uint64_u *)(v2 + 16)) {
        if (v14 == *(uint32_u *)v2) {
            local_14 = *(uint32_u *)*(uint64_u *)sub_145105480(a2);
            return sub_144f7bd40(v12 + 168, *(uint64_u *)sub_1447a6270(&local_14), 0, 2);
        }
    }
    return (uint64_t)v2;
}
