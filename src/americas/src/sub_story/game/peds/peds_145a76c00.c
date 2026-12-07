#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a76c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_1400fad60.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/streaming/streaming_141421c80.h"
#include "americas/src/sub_story/game/task/ai_14172f830.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_14546c4e0.h"

uint64_t sub_145a76c00(struct s_145a76c00_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_145a76c00_36 *v1;
    v256_t v2;
    struct s_145a76c00_32 *v3;
    struct s_145a76c00_33 *v4;
    struct s_145a76c00_34 *v5;
    uint64_t v6, v8, v12;
    struct s_145a76c00_35 *v7;
    void *v9, *v11;
    int32_t v10;

    v1 = (struct s_145a76c00_36 *)a5;
    v2 = *(v256_u *)a3;
    *(v256_u *)(a4 + 32) = *(v256_u *)(a3 + 32);
    *(v256_u *)a4 = v2;
    v3 = (struct s_145a76c00_32 *)sub_144eb3780(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_145a76c00_33 *)sub_14546c4e0(v3->f0x8_64);
        if (v4 != NULL) {
            v5 = (struct s_145a76c00_34 *)sub_145a76d30(v4->f0x60_32);
            if (v5 != NULL) goto L_b4;
        }
    }
    v5 = (struct s_145a76c00_34 *)sub_145a76cf0();
    if (v5 == NULL) {
        return 0;
    }
L_b4:
    if ((uint8_t)sub_145a76d70((void *)v5 + 24, (uint32_t)a2) == 0) {
        return 0;
    }
    v6 = v5->f0x28_16;
    v7 = (struct s_145a76c00_35 *)v5->f0x20_64;
    do {
        v8 = v6 >> 1;
        v9 = (void *)v7 + (v8 << 4);
        v10 = *(uint32_u *)v9;
        v6 = v10 >= a2 ? v8 : ~v8 + v6;
        v7 = (struct s_145a76c00_35 *)(v10 < a2 ? (uint64_t)v9 + 16 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    v11 = (void *)v7->f0x8_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = VCALL(v11, 1)(v11, a1->f0x8_64 & 0xfffffffffffffff0, v1, a3, a4);
    return v12;
}

void *sub_145a76cf0(void)
{
    struct s_141421c80_0 *v1;
    struct s_145a76cf0_32 *v2;

    v1 = *(ptr_u *)&g_147c82090;
    if (v1 != NULL) {
        v2 = (struct s_145a76cf0_32 *)sub_141421c80(v1, 0xe4df46d5);
        if (v2 != NULL && v2->f0x19_8 == 1) {
            return (void *)v2->f0x10_64;
        }
    }
    return NULL;
}

void *sub_145a76d30(uint32_t a1)
{
    struct s_141421c80_0 *v1;
    struct s_145a76d30_32 *v2;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_147c82090;
    if (v1 != NULL) {
        v2 = (struct s_145a76d30_32 *)sub_141421c80(v1, a1);
        if (v2 != NULL && v2->f0x19_8 == 1) {
            return (void *)v2->f0x10_64;
        }
    }
    return NULL;
}

int8_t sub_145a76d70(struct s_145a76d70_0 *a1, int32_t a2)
{
    uint64_t rax;
    uint16_t v1;
    void *v2, *v6, *v10, *v12;
    uint64_t v3, v4, v7, v8, v9;
    bool v5;
    int32_t v11;

    v1 = a1->f0x10_16;
    if (__builtin_expect(!!(a1->f0x0_8 == 0), 0)) {
        if (v1 == 0) {
            rax = 0;
            return rax;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)((uint32_t)v1 << 4) - 16;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(v2 + v4) == (uint32_t)a2;
            rax = (rax & 0xffffffffffffff00) | (uint8_t)v5;
            if (v5) {
                return rax;
            }
            if (v3 != v4) {
                v4 = v4 + 16;
            } else {
                break;
            }
        }
        return rax;
    }
    if (v1 == 0) {
        rax = 0;
        return rax;
    }
    v6 = (void *)a1->f0x8_64;
    v7 = v1;
    v8 = (uint64_t)v6;
    do {
        v9 = v7 >> 1;
        v10 = (void *)(v8 + (v9 << 4));
        v11 = *(uint32_u *)v10;
        v7 = v11 >= a2 ? v9 : ~v9 + v7;
        v8 = v11 < a2 ? (uint64_t)v10 + 16 : v8;
    } while ((int64_t)v7 > 0);
    v12 = v6 + ((uint32_t)v1 << 4);
    if (v8 != (uint64_t)v12) {
        if (*(uint32_u *)v8 == (uint32_t)a2) {
            rax = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
            return rax;
        }
    }
    rax = 0;
    return rax;
}
