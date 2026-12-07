#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f1b5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/writeExternal.h"

void sub_145f1b5e0(void *a1)
{
    struct s_145f1b5e0_32 *v1;
    struct class_14663bde0 *v2;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!((void *)v1 != &g_149e312b0), 0)) {
        sub_145f1b630(v1, sub_140d06fa0, 0);
        v1->f0x8_32 = 0;
        v2 = *(ptr_u *)&g_14abcc310;
        v2->vt->vf12__purecall(v2, *(uint64_u *)a1);
        *(ptr_u *)a1 = (void *)&g_149e312b0;
    }
    return;
}

void sub_145f1b630(struct s_145f1b630_0 *a1, fn_t a2, int32_t a3)
{
    uint32_t v1, v16;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v15;
    uint128_t v11, v12, v13;
    void *v14;
    uint8_t local_40[16];

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x10_64;
    *(ptr_u *)local_40 = (void *)a1 + 64;
    v3 = (v2 - (uint64_t)&a1->f0x40_64) << 3;
    *(uint64_u *)&local_40[8] = v3;
    v4 = v3 + 63;
    if (v4 < 64) {
        return;
    }
    v5 = a1->f0x40_64;
    if (v5 == 0) {
        v6 = v4 >> 6;
        v7 = v6 - 1;
        v8 = 0;
        do {
            if (v7 == v8) {
                return;
            }
            v5 = *(uint64_u *)((void *)a1 + (v8 << 3) + 72);
            v8 = v8 + 1;
        } while (v5 == 0);
        if (v8 >= v6) {
            return;
        }
        v9 = v8 << 6;
    } else {
        v9 = 0;
    }
    v10 = -v5 & v5;
    v11 = v_shuffle64x2((uint128_t)v10, (uint128_t)v10, 0, 0);
    v12 = v_shuffle64x2((uint128_t)(uint32_t)(((uint32_t)((v10 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v10 >> 32 != 0) << 3)), (uint128_t)v9, 0, 2) | (~v_eq64x2(v11 & u128(0xcccccccccccccccc, 0xff00ff00ff00ff00), 0) & u128(0x2, 0x2));
    v13 = v_sub64x2(v_add64x2(v12, v_eq64x2(v11 & u128(0xaaaaaaaaaaaaaaaa, 0xf0f0f0f0f0f0f0f0), 0)), v_eq32x4(v12, v12));
    v14 = (void *)a1 + a3;
    v15 = (uint64_t)(v13 >> 64) + ((uint64_t)v13 << 2);
    v16 = 0;
    do {
        if ((*(uint64_u *)(*(uint64_u *)local_40 + (v15 >> 6 << 3)) >> (v15 & 0x3f)) & 1) {
            v16 = v16 + 1;
            a2(v14, v15, local_40);
        }
        v15 = v15 + 1;
    } while (v16 < v1);
    return;
}
