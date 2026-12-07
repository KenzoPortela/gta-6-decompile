#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4d9e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_141921790.h"
#include "americas/src/sub_story/game/network/network_141a4dc20.h"
#include "americas/src/sub_story/game/network/network_1441d44c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t sub_141a4d9e0(struct s_141a4d9e0_0 *a1)
{
    void *v1;
    struct s_141a4d9e0_32 *v2;

    sub_140004b40(&g_149a46d78);
    v1 = (void *)a1->f0xf8_64;
    if (v1 != NULL) {
        sub_1441d46c0(v1 + 168, (void *)a1 + 104);
        a1->f0xf8_64 = 0;
    }
    while (a1->f0xb8_64 != 0) {
        v2 = (struct s_141a4d9e0_32 *)a1->f0xa8_64;
        *(uint64_u *)(v2->f0x10_64 + 248) = 0;
        sub_1441d46c0((void *)a1 + 168, v2);
    }
    while (a1->f0xd0_64 != 0) {
        sub_141a4daa0(a1);
    }
    while (a1->f0xe8_64 != 0) {
        sub_1441d4740(a1);
    }
    return sub_144d9dab0(&g_149a46d78);
}

struct s_141a4daa0_16 *sub_141a4daa0(struct s_141a4daa0_0 *a1)
{
    struct s_141a4daa0_32 *v1, *v4;
    void *v2, *v5;
    struct s_141a4daa0_16 *v3;
    struct s_141a4daa0_33 *v6, *v11;
    uint32_t v7;
    uint64_t v8;
    struct s_141a4daa0_34 *v9, *v13;
    struct s_141a4daa0_35 *v10, *v12;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_141a4daa0_32 *)a1->f0xc0_64;
    v2 = (void *)a1 + 200;
    v3 = (struct s_141a4daa0_16 *)v1->f0x10_64;
    a1->f0xc0_64 = v1->f0x0_64;
    v1->f0x0_64 = 0;
    v4 = (struct s_141a4daa0_32 *)a1->f0xc0_64;
    v5 = (void *)(v4 == NULL ? (uint64_t)v2 : (uint64_t)v4 + 8);
    *(uint64_u *)v5 = 0;
    a1->f0xd0_64 = a1->f0xd0_64 - 1;
    if (v3 == NULL) {
        sub_1457d1ec0(&g_146dd5b28, 1, 678, 0xb9fcbe75);
    } else {
        v6 = (void *)v3 + 216;
        do {
            v6 = (struct s_141a4daa0_33 *)v6->f0x0_64;
            if (v6 == NULL) {
                v7 = v3->f0x110_32;
                v8 = VCALL(v3, 6)(v3, (void *)v3 + 216, v2, v5);
                local_20 = v7;
                local_28 = v8;
                sub_1402675a0(&g_146dd5b28, 1, __noarg, 690, 0xadaa5ba, 56);
                sub_141a4dc20(v1);
                return v3;
            }
        } while (v6->f0x10_64 != (uint64_t)a1);
        v9 = (struct s_141a4daa0_34 *)v3->f0xd8_64;
        if ((void *)v9 != v6) {
            v10 = (struct s_141a4daa0_35 *)v3->f0xe0_64;
            if ((void *)v10 != v6) {
                v11 = (struct s_141a4daa0_33 *)v6->f0x0_64;
                *(ptr_u *)v6->f0x8_64 = v11;
                v11->f0x8_64 = v6->f0x8_64;
                *(uint128_u *)v6 = 0;
            } else {
                v3->f0xe0_64 = v10->f0x8_64;
                v6->f0x8_64 = 0;
                v12 = (struct s_141a4daa0_35 *)v3->f0xe0_64;
                if (v12 != NULL) {
                    v12->f0x0_64 = 0;
                }
            }
        } else {
            v3->f0xd8_64 = v9->f0x0_64;
            v6->f0x0_64 = 0;
            v13 = (struct s_141a4daa0_34 *)v3->f0xd8_64;
            if (v13 != NULL) {
                v13->f0x8_64 = 0;
            } else {
                v3->f0xe0_64 = 0;
            }
        }
        v3->f0xe8_64 = v3->f0xe8_64 - 1;
        sub_141a4dc20(v6);
    }
    sub_141a4dc20(v1);
    return v3;
}
