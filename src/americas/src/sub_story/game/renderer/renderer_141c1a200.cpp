#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1a200.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142042ee0.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

void sub_141c1a200(struct s_141c1a200_0 *a1, struct s_141c1a200_1 *a2, void *a3)
{
    uint32_t v1, v3, v8, v10, v11, v12, v13;
    uint64_t v2, v4, v5, v7;
    void *v6;
    uint8_t v9;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) goto continue_b11;
        v2 = *(uint64_u *)a3;
        v3 = v1 - 1;
        v4 = a1->f0x8_64;
        v5 = v3 & (uint32_t)v2;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != v2) {
            for (;;) {
                if (v7 == 0) break;
                v5 = (uint32_t)(((uint64_t)v6 - v4 + 16) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
                if (v7 == v2) goto L_b12;
            }
            if (a1->f0x4_32 == v1 * 75 / 100) goto continue_b11;
            *(uint64_u *)v6 = v2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v4 = a1->f0x8_64;
            v8 = a1->f0x0_32;
            v9 = 1;
            v10 = (uint32_t)(((uint64_t)v6 - v4) >> 4);
            if (v8 == v10) {
                v11 = v10;
                v5 = v10;
                break;
            }
            v5 = v10;
            for (;;) {
                if (__builtin_expect(!!(*(uint64_u *)(v4 + ((uint64_t)(uint32_t)v5 << 4)) != 0), 0)) {
                    v11 = v8;
                    goto break_b10;
                }
                v12 = (uint32_t)v5 + 1;
                if (v8 == v12) {
                    v11 = v8;
                    v5 = v11;
                    goto break_b10;
                }
                v5 = v12;
            }
        }
    L_b12:
        if (v1 == (uint32_t)v5) {
            v11 = v1;
            v9 = 0;
            v5 = v11;
            break;
        }
        do {
            if (*(uint64_u *)(v4 + ((uint64_t)(uint32_t)v5 << 4)) != 0) {
                v11 = v1;
                v9 = 0;
                goto break_b10;
            }
            v13 = (uint32_t)v5 + 1;
            v5 = v13;
        } while (v1 != v13);
        v11 = v1;
        v9 = 0;
        v5 = v11;
        break;
    continue_b11:
        sub_141c1a420(a1, v1 << 1);
    }
break_b10:
    a2->f0x0_64 = v4;
    a2->f0x8_32 = v11;
    a2->f0xc_32 = v5;
    a2->f0x10_8 = v9;
    return;
}

void *sub_141c1a320(uint64_t a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v9;
    uint8_t v7, v10;
    void *v8;

    if (a1 != 0) {
        v1 = *(uint32_u *)&g_149eddcc0;
        if (v1 == 0) {
            v2 = 0;
            return (void *)(v2 == 0 ? v2 : v2 + 8);
        }
        v3 = v1 - 1;
        v4 = *(uint64_u *)&g_149eddcc8;
        v5 = v3 & (uint32_t)a1;
        v2 = v4 + v5 * 24;
        v6 = *(uint64_u *)v2;
        v7 = v6 != 0;
        if (__builtin_expect(!!(v6 != 0 && v6 != a1), 1)) {
            v8 = (void *)(v4 + 24);
            do {
                v5 = ((uint32_t)(((uint64_t)v8 + v5 * 24 - v4) >> 3) * 0xaaaaaaab) & v3;
                v2 = v4 + v5 * 24;
                v9 = *(uint64_u *)v2;
                v10 = v9 != 0;
                v7 = v10;
            } while ((v10 & (v9 != a1)) != 0);
        }
        if (v7 != 0) {
            return (void *)(v2 == 0 ? v2 : v2 + 8);
        }
        v2 = 0;
        return (void *)(v2 == 0 ? v2 : v2 + 8);
    }
    return NULL;
}

struct class_1464aa0b0 *class_1464aa0b0::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint64_t a5)
{
    struct s_142042ee0_1 *v1;

    v1 = (struct s_142042ee0_1 *)a5;
    this->vt = ((struct class_1464aa0b0_vtbl *)((void *)&g_1464aa0b0));
    sub_142042ee0(this, v1);
    ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->ctor(a2, a3, a4, ((uint64_t)(v1)));
    this->vt = ((struct class_1464aa0b0_vtbl *)((void *)&g_1464aa0b0));
    return this;
}

void sub_141c1a420(struct s_141c1a420_0 *a1, uint32_t a2)
{
    struct s_141c1a420_32 *v1, *v4, *v19, *v21;
    uint32_t v2, v3, v22;
    uint128_t v5, v9, v15, v17;
    uint64_t v6, v11, v18, v20, v23;
    v256_t v7, v8, v10, v13, v14, v16;
    void *v12, *v25;
    struct s_141c1a420_33 *v24;

    v1 = (struct s_141c1a420_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_141c1a420_32 *)sub_144d9c140(8, (uint64_t)v3 << 4);
    a1->f0x8_64 = (uint64_t)v4;
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    a1->f0x0_32 = v3;
    v6 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = ((char *)((void *)v4)) + 48;
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9) & 1) != 0) {
            *(uint64_u *)(((char *)(v12)) - 48) = 0;
        }
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)((v_shuffle32x4(v15, v15, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v12)) - 32) = 0;
        }
        v16 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v17 = extract64_256(v16, 128);
        if (((uint8_t)((v_shuffle64x2(v17, v17, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v12)) - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v16, 128), extract128_256(v16, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v12 = 0;
        }
        v11 = v11 + 4;
        v12 = ((char *)(v12)) + 64;
    } while (v6 != v11);
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v18 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    v19 = v1;
    for (;;) {
        v20 = v19->f0x0_64;
        if (v20 != 0) {
            v21 = (struct s_141c1a420_32 *)a1->f0x8_64;
            v22 = a1->f0x0_32 - 1;
            v23 = (uint32_t)v20 & v22;
            v24 = ((struct s_14001b020_1 *)(((char *)((void *)v21)) + (v23 << 4)));
            if (v24->f0x0_64 != 0) {
                v25 = ((char *)((void *)v21)) + 16;
                do {
                    v23 = (uint32_t)(((v23 << 4) + (uint64_t)v25 - (uint64_t)v21) >> 4) & v22;
                    v24 = ((struct s_14001b020_1 *)(((char *)((void *)v21)) + (v23 << 4)));
                } while (v24->f0x0_64 != 0);
            }
            v24->f0x0_64 = v20;
            v24->f0x8_32 = v19->f0x8_32;
            v19->f0x0_64 = 0;
        }
        v19 = ((struct s_14001b020_1 *)(((char *)((void *)v19)) + 16));
        if ((uint64_t)v19 == v18) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
