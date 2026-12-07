#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140456270.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/audio/audio_140455620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c0ff0.h"
#include "americas/src/sub_story/game/network/network_1458a3ac0.h"

struct s_140456270_0 *sub_140456270(struct s_140456270_0 *a1, struct s_140456270_1 *a2)
{
    uint32_t v1, v4, v7, v12;
    void *v2, *v5, *v8, *v13;
    uint64_t v3, v6, v9, v10, v11, v14;

    sub_145288b90(a1, a2);
    *(uint128_u *)((void *)a1 + 120) = *(uint128_u *)((void *)a2 + 120);
    a1->f0x88_32 = a2->f0x88_32;
    sub_145288b90((void *)a1 + 144, (void *)a2 + 144);
    *(uint128_u *)((void *)a1 + 264) = *(uint128_u *)((void *)a2 + 264);
    a1->f0x118_64 = a2->f0x118_64;
    if ((void *)a2 == a1) {
        sub_140456500((void *)a1 + 320, (void *)a2 + 320);
        *(v256_u *)((void *)a1 + 336) = *(v256_u *)((void *)a2 + 336);
    } else {
        a1->f0x124_32 = 0;
        v1 = a2->f0x124_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x128_64;
            v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
            sub_1458a3ac0((void *)a1 + 288, v1);
            memcpy(a1->f0x128_64, v2, v3);
            a1->f0x124_32 = v1;
        }
        a1->f0x134_32 = 0;
        v4 = a2->f0x134_32;
        if (v4 != 0) {
            v5 = (void *)a2->f0x138_64;
            v6 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 4);
            sub_1458a3ac0((void *)a1 + 304, v4);
            memcpy(a1->f0x138_64, v5, v6);
            a1->f0x134_32 = v4;
        }
        sub_140456500((void *)a1 + 320, (void *)a2 + 320);
        *(v256_u *)((void *)a1 + 336) = *(v256_u *)((void *)a2 + 336);
        a1->f0x174_32 = 0;
        v7 = a2->f0x174_32;
        if (v7 != 0) {
            v8 = (void *)a2->f0x178_64;
            v9 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
            if (a1->f0x170_32 < v7) {
                v10 = a1->f0x178_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                a1->f0x178_64 = 0;
                a1->f0x170_32 = 0;
                v11 = sub_144d9c140(4, v9);
                a1->f0x178_64 = v11;
                if (v11 == 0) {
                    __trap("bp");
                }
                a1->f0x170_32 = v7;
            }
            memcpy(a1->f0x178_64, v8, v9);
            a1->f0x174_32 = v7;
        }
        a1->f0x184_32 = 0;
        v12 = a2->f0x184_32;
        if (v12 != 0) {
            v13 = (void *)a2->f0x188_64;
            v14 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4);
            sub_1456c0ff0((void *)a1 + 384, v12);
            memcpy(a1->f0x188_64, v13, v14);
            a1->f0x184_32 = v12;
        }
    }
    a1->f0x190_32 = a2->f0x190_32;
    return a1;
}

struct s_140456500_0 *sub_140456500(struct s_140456500_0 *a1, struct s_140456500_1 *a2)
{
    uint32_t v1, v8;
    struct s_1404539e0_0 *v2, *v10;
    uint64_t v3, v4, v7, v11;
    void *v5, *v6;
    struct s_145288d70_1 *v9;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1404539e0_0 *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 120;
        v4 = 0;
        for (;;) {
            v5 = (void *)v2 + v4;
            *(uint32_u *)(v5 + 108) = 0;
            v6 = v5 + 112;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 104) = 0;
            *(uint64_u *)v6 = 0;
            sub_145224170(*(uint64_u *)(v5 + 88));
            v4 = v4 + 120;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    v8 = a2->f0x4_32;
    if (v8 == 0) {
        return a1;
    }
    v9 = (struct s_145288d70_1 *)a2->f0x8_64;
    v10 = (struct s_1404539e0_0 *)a1->f0x8_64;
    if (a1->f0x0_32 < v8) {
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v10 = (struct s_1404539e0_0 *)sub_144d9c140(8, (uint64_t)v8 * 120);
        a1->f0x8_64 = (uint64_t)v10;
        if (v10 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v8;
    }
    v11 = (uint64_t)v8 * 120;
    do {
        if (v10 != NULL) {
            sub_1404539e0(v10, v9);
        }
        v10 = (void *)v10 + 120;
        v9 = (void *)v9 + 120;
        v11 = v11 - 120;
    } while (v11 != 0);
    a1->f0x4_32 = v8;
    return a1;
}
