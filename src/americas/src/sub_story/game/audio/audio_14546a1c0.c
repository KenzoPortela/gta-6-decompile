#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14546a1c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/network/network_1407df100.h"
#include "americas/src/sub_story/game/renderer/renderer_141116f00.h"
#include "americas/src/sub_story/game/renderer/renderer_141966420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_1454520b0.h"

void sub_14546a1c0(uint32_t a1)
{
    uint64_t r8;
    uint64_t r9;
    uint32_t v1, v2, v6, v7, v9, v22, v23, v24, v26, v28, v31, v32;
    uint8_t v3, v8;
    uint64_t v4, v15, v16, v17, v20, v25, v27, v29;
    void *v5, *v10, *v11, *v14, *v33, *v34, *v35;
    struct s_14546a1c0_32 *v12;
    uint16_t v13;
    int16_t v18;
    struct s_14546a1c0_33 *v19;
    struct s_14546a1c0_34 *v21;
    bool v30;

    v1 = *(uint32_u *)&g_148982234;
    v2 = a1 & 0x3fffff;
    v3 = v2 != 0x3fffff;
    v4 = v1;
    v5 = (void *)(((uint64_t)v1 << 6) + *(uint64_u *)&g_148982238);
    v6 = v1 + 1;
    while ((int32_t)v4 >= 1) {
        v7 = *(uint32_u *)(v5 - 16) & 0x3fffff;
        v8 = v2 == v7;
        if (v7 == 0x3fffff) {
            r8 = (r8 & 0xffffffffffffff00) | (uint8_t)(v2 == 0x3fffff);
            r9 = (r9 & 0xffffffffffffff00) | v8;
        } else {
            r9 = (r9 & 0xffffffffffffff00) | (v8 & v3);
            r8 = (uint32_t)r9;
        }
        v4 = v4 - 1;
        v9 = v6 - 1;
        if ((uint8_t)r8 != 0) {
            v10 = v5 - 24;
            sub_14546a420(*(uint64_u *)v10);
            v11 = v5 - 32;
            v12 = *(ptr_u *)v11;
            v13 = v12->f0xb8_16;
            if (v13 != 0) {
                v14 = (void *)v12->f0xb0_64;
                v15 = (uint32_t)v13 << 2;
                v16 = 0;
                do {
                    sub_141966570(*(uint32_u *)(v14 + v16));
                    v16 = v16 + 4;
                } while (v15 != v16);
                v12 = *(ptr_u *)v11;
            }
            if (v12->f0x108_16 != 0) {
                v17 = 0;
                for (;;) {
                    v18 = *(uint16_u *)(v12->f0x80_64 + ((uint64_t)*(uint16_u *)(v12->f0x110_64 + (v17 << 1)) << 1));
                    if (v18 <= -1) {
                        sub_1407df100((uint32_t)(uint16_t)v18 & 0x7fff);
                        v12 = *(ptr_u *)v11;
                    }
                    v17 = v17 + 1;
                    if (v17 >= v12->f0x108_16) break;
                }
            }
            v19 = *(ptr_u *)v10;
            if (v19 != NULL) {
                v19->f0x4_32 = 0;
                v20 = v19->f0x8_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                v19->f0x0_32 = 0;
                v19->f0x8_64 = 0;
                v21 = *(ptr_u *)&g_148d7aac0;
                v22 = ((uint64_t)v19 - v21->f0x0_64) / v21->f0x8_32;
                v23 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
                v24 = v23 < 0xfffe0000 ? v23 + 0x20000 : (v22 & 0x1ffff) | 0x20000;
                v25 = v21->f0x20_64;
                v26 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
                v27 = v24 & 0x1ffff;
                v28 = v24 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v21->f0x28_64 + (v27 << 2)) = ((uint32_t)v25 & 0x1ffff) | v28;
                    v29 = atomic_cas64((uint64_t)&v21->f0x20_64, v25, ((v25 & 0xffffffff00000000) | v27) + 0x100000000);
                    v30 = v25 == v29;
                    if (v25 != v29) {
                        v25 = v30 ? v25 : v29;
                    } else {
                        break;
                    }
                }
                if (v21->f0x18_64 != 0) {
                    sub_140189080(v21, v19);
                }
            }
            v31 = *(uint32_u *)&g_148982234;
            if (v31 == v9) {
                v32 = v9;
            } else {
                v33 = *(ptr_u *)&g_148982238;
                v34 = v33 + ((uint64_t)(v31 - 1) << 6);
                v35 = v33 + (v4 << 6);
                *(uint128_t *)v35 = *(uint128_t *)v34;
                *(uint128_t *)(v35 + 16) = *(uint128_t *)(v34 + 16);
                *(uint64_u *)(v35 + 45) = *(uint64_u *)(v34 + 45);
                *(uint128_t *)(v35 + 32) = *(uint128_t *)(v34 + 32);
                v32 = *(uint32_u *)&g_148982234;
            }
            *(uint32_u *)&g_148982234 = v32 - 1;
            return;
        }
        v5 = v5 - 64;
        v6 = v9;
    }
    return;
}

void sub_14546a420(uint64_t a1)
{
    struct s_14546a420_32 *v1;
    uint32_t v2, v5, v6, v7, v9, v10, v11, v12;
    uint64_t v3, v8;
    void *v4;

    v1 = *(ptr_u *)&g_1499aaf18;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    v7 = v2;
    do {
        v8 = v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3;
        if (*(uint64_u *)(v8 + 32) == a1 || *(uint64_u *)(v8 + 24) == a1 || *(uint64_u *)(v8 + 16) == a1) {
            sub_1454520b0(*(uint64_u *)(v8 + 8) & 0xfffffffffffffff0, 0, 0);
            v7 = v1->f0xc_32;
        }
        v9 = v3 + 1;
        v10 = v7 > v9 ? v7 : v9;
        v11 = v10 - 1;
        for (;;) {
            if (v11 == (uint32_t)v3) {
                v3 = v10;
                break;
            }
            v12 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v12;
                break;
            }
            v3 = v12;
        }
    } while ((uint32_t)v3 != v2);
    return;
}
