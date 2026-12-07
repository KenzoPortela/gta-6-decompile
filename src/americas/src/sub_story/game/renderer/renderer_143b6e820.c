#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b6e820.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/scene/scene_140263d60.h"
#include "americas/src/sub_story/game/task/ai_141e33ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b6e820(struct s_143b6e820_0 *a1, uint32_t a2)
{
    uint64_t v1, v7, v13, v14, v15, v19, v24;
    uint32_t v2, v6, v8, v11, v12, v16, v17, v20, v22;
    void *v3, *v4, *v9, *v10, *v18, *v23;
    struct s_143b6e820_32 *v5;
    struct s_143b6e820_34 *v21;
    uint64_t local_48;

    a1->f0x118_32 = a2;
    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_1400bf810(v1, 0, 0);
    }
    v2 = a1->f0x3c_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x40_64;
        v4 = v3 + ((uint64_t)v2 << 2);
        do {
            v5 = (struct s_143b6e820_32 *)sub_143b6e9c0(*(uint32_u *)v3);
            if (v5 == NULL) goto continue_b20;
            v6 = v5->f0x4_32;
            if (v6 == 0) goto continue_b20;
            v7 = 0;
            v8 = v6;
            do {
                v9 = (void *)v5->f0x8_64;
                v10 = (void *)a1->f0x110_64;
                v11 = a1->f0x10c_32;
                if (v11 != 0) {
                    v12 = *(uint32_u *)(v9 + (v7 << 2));
                    v13 = (uint64_t)v11 << 2;
                    v14 = 0;
                    do {
                        if (*(uint32_u *)(v10 + v14) == v12) goto continue_b16;
                        v14 = v14 + 4;
                    } while (v13 != v14);
                }
                if (v11 != a1->f0x108_32) {
                    v15 = v11;
                } else {
                    v16 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                    v10 = (void *)sub_144d9c140(4, (uint64_t)v16 << 2);
                    v17 = a1->f0x10c_32;
                    if (__builtin_expect(!!(v17 != 0), 0)) {
                        v18 = (void *)a1->f0x110_64;
                        local_48 = (uint64_t)v10;
                        memcpy(v10, v18, (uint64_t)v17 << 2);
                    }
                    v19 = a1->f0x110_64;
                    if (__builtin_expect(!!(v19 != 0), 0)) {
                        local_48 = (uint64_t)v10;
                        sub_144d9c130(v19);
                    }
                    a1->f0x110_64 = (uint64_t)v10;
                    a1->f0x108_32 = v16;
                    v15 = a1->f0x10c_32;
                }
                a1->f0x10c_32 = (uint32_t)v15 + 1;
                *(uint32_u *)(v10 + (v15 << 2)) = *(uint32_u *)(v9 + (v7 << 2));
                v8 = v5->f0x4_32;
            continue_b16:
                v7 = v7 + 1;
            } while (v7 < v8);
        continue_b20:
            v3 = v3 + 4;
        } while (v3 != v4);
    }
    v20 = a1->f0xc4_32;
    v21 = *(ptr_u *)(*(uint64_u *)&g_149e2ff18 + 32);
    v22 = v21->f0x0_32;
    v23 = (void *)v21->f0x8_64;
    if (v20 == 0) {
        v24 = sub_140263d60(v22, v23);
    } else {
        v24 = sub_143b6eaa0(v22, v23, v20);
    }
    a1->f0x120_64 = v24;
    return;
}

void *sub_143b6e9c0(uint32_t a1)
{
    struct s_143b6e9c0_32 *v1;
    uint64_t v2;
    int32_t v3, v4, v6, v8, v9, v12, v14, v15, v17;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    bool v16;

    v1 = *(ptr_u *)&g_1492757c0;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x0_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v1->f0x8_64;
        } else {
            v5 = (void *)v1->f0x8_64;
            v6 = v3 - 1;
            v7 = (uint8_t)a1 & 0x7f;
            v8 = a1 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = v5 + (uint64_t)v9 * 528;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v13 + (v15 << 5)) == a1) {
                            v4 = v15 | (v9 << 4);
                            v16 = v4 == -1;
                            return (void *)(v16 ? 0 : (v16 ? 0 : ((v4 & 0xf) << 5) + ((uint64_t)(v4 >> 4) * 528 + (uint64_t)v5) + 16) + 8);
                        }
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v8 = v9 + 1;
            }
        }
        v16 = v4 == -1;
        v2 = v16 ? 0 : (v16 ? 0 : ((v4 & 0xf) << 5) + ((uint64_t)(v4 >> 4) * 528 + (uint64_t)v5) + 16) + 8;
    }
    return (void *)v2;
}

uint64_t sub_143b6eaa0(uint32_t a1, void *a2, uint32_t a3)
{
    int32_t v1, v3, v5, v6, v9, v11, v12, v13;
    bool v2;
    uint128_t v4, v8;
    void *v7, *v10;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 4) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 272) + 16) + 4;
    }
    v3 = a1 - 1;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = a2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (v12 << 4)) == a3) {
                    v1 = v12 | (v6 << 4);
                    v2 = v1 == -1;
                    return v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 4) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 272) + 16) + 4;
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    v2 = v1 == -1;
    return v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 4) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 272) + 16) + 4;
}
