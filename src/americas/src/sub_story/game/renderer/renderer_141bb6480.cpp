#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb6480.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/physics/physics_1406b03a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14078bc30.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebae30.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_146395130::vf2(struct s_140014c20_0 *a2)
{
    uint32_t v1, v3, v5, v6, v7, v14;
    void *v2, *v4;
    uint64_t v8, v9, v10, v11, v12;
    struct s_141bb6480_33 *v13;

    v1 = a2->f0x8_32 & 0xfffffffd;
    if (v1 != 332) {
        return v1;
    }
    v2 = ((char *)((void *)this)) + 0x7800;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = this->f0x77c8_32;
    v4 = (void *)this->f0x77d0_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 272;
    v9 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
    if (v9 == v8) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v2)))));
    }
    v10 = v8 + 16;
    v11 = v9 + 16;
    do {
        v12 = (uint64_t)v4 + v11 + 8;
        v13 = ((struct s_1400b1780_35 *)(*(ptr_u *)(*(uint64_u *)v12 + 16)));
        sub_141bb6630(v13->f0x60_32, ((void *)(v13->f0x68_64)));
        sub_141bb65e0(((struct s_1406b03a0_2 *)(*(uint64_u *)(*(uint64_u *)v12 + 16))));
        if (v6 == v5) {
            v14 = v5;
            goto continue_b12;
        }
        v14 = v6 + 1;
        for (;;) {
            if (v14 >= v5) {
                if (v14 == v5) {
                    v14 = v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) break;
            v14 = v14 + 1;
        }
    continue_b12:
        v11 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4) + 16;
        v6 = v14;
    } while (v11 != v10);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v2)))));
}

void sub_141bb65e0(struct s_141bb65e0_0 *a1)
{
    uint32_t v1, v2, v4, v5;
    void *v3;
    struct s_141bb65e0_32 *v6;

    v1 = a1->f0x4_32;
    v2 = a1->f0x0_32;
    v3 = (void *)a1->f0x10_64;
    v4 = a1->f0x8_32;
    v5 = v1;
    while (v5 != 0) {
        v6 = ((struct s_141bb65e0_32 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)(v4 - (v4 < v2 ? 0 : v2)) << 3))));
        sub_142ed77d0(v6->f0x14_32, ((struct s_140060340_1 *)(v6->f0x18_64)));
        v4 = v4 + 1;
        v5 = v5 - 1;
    }
    return;
}

void sub_141bb6630(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v10;
    uint64_t v4, v5, v6, v7;
    struct s_141bb6630_32 *v8;
    void *v9;
    bool v11;

    v1 = a1 << 4;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    } else {
        v2 = 0;
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf) * 24;
    if (v5 == v4) {
        return;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    for (;;) {
        v8 = ((struct class_1463968e0 *)(*(ptr_u *)(((char *)(a2)) + v7 + 16)));
        if (v8 != NULL) {
            v9 = (void *)v8->f0x38_64;
            sub_142ebb500(v8, *(uint32_u *)(v9 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v9 + 8), 0);
        }
        if (v2 != v1) {
            v10 = v2 + 1;
            for (;;) {
                v11 = v10 == v1;
                if (v10 >= v1) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v10 >> 4) * 400 + (v10 & 0xf)))) goto L_b11;
                v10 = v10 + 1;
            }
            v10 = v1;
        } else {
            v10 = v1;
        }
    L_b11:
        v7 = (uint64_t)(v10 >> 4) * 400 + (v10 & 0xf) * 24 + 16;
        if (v7 == v6) break;
        v2 = v10;
    }
    return;
}
