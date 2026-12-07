#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e215b0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e215b0(struct s_141e215b0_0 *a1, uint64_t a2, struct s_141e215b0_2 *a3, struct s_141e215b0_3 *a4)
{
    uint16_t v1;
    uint64_t v2, v7, v8, v10, v11;
    void *v3, *v5, *v6, *v9;
    uint32_t v4;

    v1 = a1->f0x8070_16;
    if (v1 == a1->f0x8072_16) {
        sub_141e216d0((void *)a1 + 0x8068, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8070_16;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8068_64;
    v4 = v2 + 1;
    a1->f0x8070_16 = v4;
    v5 = v3 + (uint64_t)(uint16_t)v2 * 112;
    *(uint64_u *)v5 = a2;
    if ((uint64_t)v5 + 8 != (uint64_t)a4) {
        v6 = v5 + 104;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            ((fn_t)v7)(((uint64_t)v5 + 23) & 0xfffffffffffffff0, v2, v4);
        }
        v8 = a4->f0x58_64;
        if (v8 != 0) {
            ((fn_t)v8)(((uint64_t)v5 + 23) & 0xfffffffffffffff0, ((uint64_t)a4 + 15) & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v5 + 88) = a4->f0x50_64;
        *(uint64_u *)(v5 + 96) = v8;
        *(uint64_u *)v6 = a4->f0x60_64;
    }
    v9 = (void *)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    ((fn_t)a3->f0x50_64)(v9);
    v10 = a3->f0x60_64;
    if (v10 != 0) {
        ((fn_t)v10)(v9);
    }
    v11 = a4->f0x60_64;
    if (v11 == 0) {
        return;
    }
    ((fn_t)v11)(((uint64_t)a4 + 15) & 0xfffffffffffffff0); return;
}

void sub_141e216d0(struct s_141e216d0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6, *v7, *v9, *v10, *v13, *v17;
    uint64_t v2, v3, v4, v5, v8, v11, v12, v14, v16, v18, v19;
    uint16_t v15;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 112;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 * 112;
        v6 = v1 + 23;
        v7 = (void *)(v3 + 23);
        local_50 = (uint64_t)v6;
        local_58 = (uint64_t)v7;
        local_48 = v5;
        v8 = 0;
        for (;;) {
            local_60 = v3;
            v9 = (void *)(v3 + v8);
            if (v9 != NULL) {
                v10 = v1 + v8;
                *(uint64_u *)v9 = *(uint64_u *)v10;
                v11 = *(uint64_u *)(v10 + 96);
                if (v11 != 0) {
                    ((fn_t)v11)(((uint64_t)v7 + v8) & 0xfffffffffffffff0, ((uint64_t)v6 + v8) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v9 + 88) = *(uint64_u *)(v10 + 88);
                *(uint64_u *)(v9 + 96) = v11;
                *(uint64_u *)(v9 + 104) = *(uint64_u *)(v10 + 104);
            }
            v8 = v8 + 112;
            if (v5 == v8) break;
        }
    }
    if (a3 != a2) {
        v12 = v4 * 112;
        v13 = (void *)(v3 + v12);
        v14 = v2 - v12;
        do {
            if (v13 != NULL) {
                *(uint128_u *)(v13 + 88) = 0;
                *(uint64_u *)(v13 + 104) = 0;
            }
            v13 = v13 + 112;
            v14 = v14 - 112;
        } while (v14 != 0);
    }
    v15 = a1->f0xa_16;
    if (v15 != 0) {
        v16 = (uint64_t)v15 * 112;
        v17 = v1 + 23;
        v18 = 0;
        for (;;) {
            v19 = *(uint64_u *)(v1 + v18 + 104);
            if (v19 != 0) {
                ((fn_t)v19)(((uint64_t)v17 + v18) & 0xfffffffffffffff0);
            }
            v18 = v18 + 112;
            if (v16 == v18) break;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
