#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140babe80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_140af4f40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/peds/peds_1456f4fc0.h"

int8_t sub_140babe80(void)
{
    sub_140babea0(*(uint64_u *)&g_149999bc8);
    return 1;
}

void sub_140babea0(struct s_140babea0_0 *a1)
{
    int32_t v1;
    struct s_140babea0_32 *v2;
    bool v3;
    uint32_t v4, v7;
    uint16_t v5;
    struct s_140babea0_33 *v6;
    uint64_t v8, v9, v10;
    uint8_t local_48[17];

    sub_140004b40(&g_14875e900);
    v1 = 0;
    for (;;) {
        v2 = (struct s_140babea0_32 *)a1->f0x68_64;
        if (v2 != NULL) {
            *(uint32_u *)local_48 = 0;
            *(uint64_u *)&local_48[8] = 0;
            *(uint8_t *)&local_48[16] = 0;
            v3 = (uint8_t)sub_140babfe0(a1, v2, local_48)   == 0;
            if (v3) {
                v4 = 3;
            } else {
                VCALL(v2, 0)(v2, 1);
                a1->f0x68_64 = 0;
                v4 = 0;
            }
            while (*(uint32_u *)local_48 != 0) {
                sub_1453b77c0(local_48);
            }
            v1 = v1 + 1;
            if (v3) goto continue_b10;
        }
        if (v1 > 0) break;
        v5 = a1->f0x60_16;
        if (v5 == 0) break;
        v6 = *(ptr_u *)a1->f0x58_64;
        v7 = (uint64_t)v5 - 1;
        if (v5 != 1) {
            v8 = 0;
            for (;;) {
                v9 = a1->f0x58_64 + (v8 << 3);
                *(uint64_u *)v9 = *(uint64_u *)(v9 + 8);
                v8 = v8 + 1;
                if (v7 == v8) break;
            }
        }
        a1->f0x60_16 = v7;
        ((__regs_t (*)(FD_ANYARGS))sub_140babfc0)(a1, v6,   &v10);
        a1->f0x68_64 = v10;
        if (v10 == 0) {
            VCALL(v6, 0)(v6, 1);
            v4 = 0;
        } else {
            v4 = 0;
        }
    continue_b10:
        if (v4 != 0) break;
    }
    sub_144d9dab0(&g_14875e900);
    return;
}

__regs_t sub_140babfc0(void *a1, struct s_140babfc0_1 *a2)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1;

    v1 = *(uint64_u *)(a1 + (int64_t)(int32_t)a2->f0x8_32 * 24);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return __regs(  0,   xmm0);
    }
    __indirect_jump(v1,   v1,   a2,   a2,   r8,   r9,   r10,   r11);
}

int32_t sub_140babfe0(struct s_140babfe0_0 *a1, struct s_140babfe0_1 *a2, uint64_t a3)
{
    uint64_t rdi;
    uint32_t v1, v9, v10, v13;
    struct s_140babfe0_32 *v2;
    uint16_t v3;
    uint64_t v4, v5, v14;
    void *v6, *v8, *v11, *v12;
    struct s_140babfe0_33 *v7;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, a3)   == 0), 0)) {
        v1 = 0;
    } else {
        sub_140004b40(&g_14875e900);
        v2 = (struct s_140babfe0_32 *)a2->f0x8_64;
        v1 = (rdi & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            sub_144d9dab0(&g_14875e900);
            return v1;
        }
        v3 = a1->f0x50_16;
        v4 = (int32_t)v2->f0x8_32;
        if (__builtin_expect(!!(v3 == a1->f0x52_16), 0)) {
            sub_1456f4fc0((void *)a1 + 72, (uint64_t)v3 + 16, v3);
            v5 = a1->f0x50_16;
        } else {
            v5 = v3;
        }
        v6 = (void *)a1->f0x48_64;
        a1->f0x50_16 = v5 + 1;
        v7 = *(ptr_u *)&g_1499ff440;
        v9 = ((uint64_t)v2 - v7->f0x0_64) / v7->f0x8_32;
        v8 = (void *)v7->f0x28_64;
        v10 = *(uint32_u *)(v8 + ((uint64_t)v9 << 2)) & 0x7f000000;
        v11 = v6 + ((uint32_t)(uint16_t)v5 << 4);
        v12 = v11 + 8;
        *(uint64_u *)v12 = 0;
        v13 = v10 | v9;
        *(uint32_u *)v11 = ror32(v13, 24);
        v14 = *(uint64_u *)((void *)a1 + v4 * 24 + 16);
        if (v14 != 0) {
            *(uint64_u *)v12 = ((fn_t)v14)(a2, v8, v9, v13);
        }
        sub_144d9dab0(&g_14875e900);
    }
    return v1;
}
