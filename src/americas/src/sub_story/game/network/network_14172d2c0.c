#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14172d2c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_140ee2010.h"
#include "americas/src/sub_story/game/network/network_143df4750.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

void sub_14172d2c0(struct s_14172d2c0_0 *a1, uint64_t a2)
{
    struct s_14172d2c0_32 *v1;
    uint32_t v2, v7;
    uint64_t v3, v4, v5, v6, v8, v9, v10;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_14172d2c0_32 *)a1->f0x20_64;
    if (*(uint32_u *)(v1->f0x0_64 + 28) == 0x80000014) {
        if (v1->f0x8_32 == 0) {
            return;
        }
        v2 = 0;
        do {
            v3 = *(uint64_u *)((void *)v1 + v1->f0x10_32 * v2 + 40);
            v4 = *(uint64_u *)&g_14abce178;
            local_20 = v3;
            if (((v4 + 0x1fffff >= v3) & (v4 <= v3)) == 1) {
                v5 = *(uint64_u *)&g_14abce1e8;
                v6 = (uint64_t)&local_20 - v5;
                if (((v6 > 0xffffff) | ((uint64_t)&local_20 < v5)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
                    v3 = local_20;
                }
            }
            sub_14172d400(v3 == 0 ? v3 : v3 + 8, a2);
            v1 = (struct s_14172d2c0_32 *)a1->f0x20_64;
            v7 = v2 + 1;
            v2 = v7;
        } while (v2 < v1->f0x8_32);
    } else {
        v8 = *(uint64_u *)&g_14abce178;
        local_28 = (uint64_t)v1;
        if (((v8 + 0x1fffff >= (uint64_t)v1) & (v8 <= (uint64_t)v1)) == 1) {
            v9 = *(uint64_u *)&g_14abce1e8;
            v10 = (uint64_t)&local_28 - v9;
            if (((v10 > 0xffffff) | ((uint64_t)&local_28 < v9)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
                v1 = (struct s_14172d2c0_32 *)local_28;
            }
        }
        sub_14172d400(v1 == NULL ? (uint64_t)v1 : (uint64_t)&v1->f0x8_32, a2);
    }
    return;
}

void sub_14172d400(struct s_14172d400_0 *a1, uint64_t a2)
{
    uint64_t v1, v6;
    struct s_14172d400_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t local_18;

    if (a1->f0x28_32 == -1) {
        return;
    }
    if (a1->f0x20_64 != 0) {
        sub_14172d2c0(a1, a2);
    }
    v1 = sub_143df4a30(a2);
    v2 = (struct s_14172d400_32 *)a1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x8_32;
    if (v3 == 0) {
        return;
    }
    v4 = v2->f0x10_32;
    v5 = 0;
    v6 = 0;
    for (;;) {
        if (*(uint64_u *)((void *)v2 + v5 + 40) == v1) break;
        v6 = v6 + 1;
        if (v3 == v6) {
            return;
        }
        v5 = v5 + v4;
    }
    local_18 = 0;
    sub_1453c7f30(v2, v6, &local_18);
    return;
}
