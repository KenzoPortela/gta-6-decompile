#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14258dcc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/audio/audio_1425694a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14258dcc0(void)
{
    struct s_14258dd50_0 *v1;
    struct s_1421b9400_0 *v2;
    struct s_1421b9400_0 *v3;

    v1 = *(ptr_u *)&g_14a210cb0;
    if (v1 != NULL) {
        sub_14258dd50(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    v2 = *(ptr_u *)&g_1498f14e8;
    *(uint64_u *)&g_14a210cb0 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = *(ptr_u *)&g_14764a8f0;
    *(uint64_u *)&g_1498f14e8 = 0;
    if (v3 != NULL) {
        sub_1421b9400(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    *(uint64_u *)&g_14764a8f0 = 0;
    return;
}

void sub_14258dd50(struct s_14258dd50_0 *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    uint32_t v3;

    sub_14258dde0(a1);
    a1->f0x14_32 = 0;
    v1 = a1->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v5 = 0;
        do {
            CloseHandle(*(uint64_u *)(v2 + v5 + 8));
            v5 = v5 + 24;
        } while (v4 != v5);
        v2 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_14258dde0(struct s_14258dde0_0 *a1)
{
    int64_t v1;
    struct s_14258dde0_32 *v2;
    uint32_t v3, v7, v8, v10, v11, v13;
    uint64_t v4, v5, v9, v12, v14;
    struct s_14258dde0_33 *v6;
    bool v15;

    sub_140004b40(&g_14764a8f8);
    if ((int32_t)a1->f0x14_32 < 1) {
        a1->f0x14_32 = 0;
        sub_144d9dab0(&g_14764a8f8); return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1->f0x18_64 + (v1 << 4) + 8);
        v3 = atomic_add32((uint64_t)&v2->f0xa4_32, 0xffffffff);
        if (v3 != 1) goto continue_b11;
        v4 = v2->f0x90_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v2 + 95) & 0xfffffffffffffff0);
        }
        v5 = v2->f0x40_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        v6 = *(ptr_u *)&g_1498f14e8;
        v7 = ((uint64_t)v2 - v6->f0x0_64) / v6->f0x8_32;
        v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        v9 = v6->f0x20_64;
        v10 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
        v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        v12 = v10 & 0x1ffff;
        v13 = v10 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v9 & 0x1ffff) | v13;
            v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v12) + 0x100000000);
            v15 = v9 == v14;
            if (v9 != v14) {
                v9 = v15 ? v9 : v14;
            } else {
                break;
            }
        }
        if (v6->f0x18_64 != 0) {
            sub_140189080(v6, v2);
        }
    continue_b11:
        v1 = v1 + 1;
    } while (v1 < (int32_t)a1->f0x14_32);
    a1->f0x14_32 = 0;
    sub_144d9dab0(&g_14764a8f8); return;
}
