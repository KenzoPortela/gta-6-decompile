#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b715d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b22a0.h"
#include "americas/src/sub_story/game/peds/peds_1431f6be0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140b71210(struct s_140b71210_0 *a1, struct s_140b71210_1 *a2)
{
    struct s_140066b50_0 *v1;
    uint8_t v2, v3, v4, v7, v8, v11, v12, v14, v15;
    uint64_t v5, v6, v9, v10, v13;
    void *v16;
    struct s_140b71210_40 *v17;
    uint8_t local_27;
    uint8_t local_26;
    uint8_t local_25;
    uint8_t local_24;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    if (a1->f0x8_64 != 0) {
        return;
    }
    a1->f0x8_64 = (uint64_t)a2;
    v1 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(a2->f0x9c_32));
    if ((uint8_t)sub_140066b50(v1, 0x14f1a0f96) != 0) {
        v2 = a1->f0x0_8;
        v3 = ((v2 & 0xe9) | 6) ^ (v2 & 8) ^ 0x18;
        v4 = 32;
    } else {
        v5 = sub_140066b50(v1, 0x19d9b16f6);
        a1->f0x0_8 = (a1->f0x0_8 & 0xfd) | ((uint8_t)v5 << 1);
        v6 = sub_140066b50(v1, 0x1ac02b3c5);
        v7 = a1->f0x0_8;
        if ((uint8_t)v6 != 0) {
            v8 = 4;
        } else {
            v8 = 0;
        }
        a1->f0x0_8 = (v7 & 0xfb) | v8;
        v9 = sub_140066b50(v1, 0x1fae0d180);
        a1->f0x0_8 = (a1->f0x0_8 & 0xf7) | ((uint8_t)v9 << 3);
        v10 = sub_140066b50(v1, 0x10f27fa0e);
        v11 = a1->f0x0_8;
        if ((uint8_t)v10 != 0) {
            v12 = 16;
        } else {
            v12 = 0;
        }
        a1->f0x0_8 = (v11 & 0xef) | v12;
        v13 = sub_140066b50(v1, 0x1de9e18fb);
        v3 = a1->f0x0_8;
        v4 = (uint8_t)v13 << 5;
    }
    v14 = (v3 & 0xdf) | v4;
    v15 = v14;
    a1->f0x0_8 = v14;
    if (v14 != 0) {
        v16 = (void *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x8_64 + 156)) + 8144);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = a1->f0x0_8;
        }
        sub_1415b2350(v16, v15);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_27 = 22;
        if (v17->f0x8_8 == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    } else {
        local_27 = 22;
    }
    local_21 = 2;
    sub_140b715d0(v1, 0x9d9b16f6, sub_1431f6be0, a1, &local_27, &local_21);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_22 = 2;
    sub_140b715d0(v1, 0xac02b3c5, sub_1431f6be0, a1, &local_27, &local_22);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_23 = 2;
    sub_140b715d0(v1, 0xfae0d180, sub_1431f6be0, a1, &local_27, &local_23);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_24 = 2;
    sub_140b715d0(v1, 0xf27fa0e, sub_1431f6be0, a1, &local_27, &local_24);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_25 = 2;
    sub_140b715d0(v1, 0xde9e18fb, sub_1431f6be0, a1, &local_27, &local_25);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_26 = 2;
    sub_140b715d0(v1, 0x4f1a0f96, sub_1431f6be0, a1, &local_27, &local_26);
    return;
}
