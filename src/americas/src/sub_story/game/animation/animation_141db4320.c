#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db4320.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/animation/animation_141b880f0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void sub_141db4320(struct s_141db4320_0 *a1, uint8_t a2, struct s_141db4320_2 *a3, struct s_141db4320_3 *a4)
{
    void *v1, *v14, *v16;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v15, v17, v18, v19;
    uint32_t v11, v13;
    uint8_t local_261[265];
    uint8_t local_158[15];
    uint8_t local_149[274];

    if (a3->f0x8_64 == 0 && a4->f0x8_64 == 0) {
        return;
    }
    v1 = (void *)a1 + 80;
    sub_1400fd6e0(v1);
    if ((a2 & ~a1->f0x39_8) == 0 && a3->f0x8_64 != 0) {
        sub_140522430(v1);
        v2 = a3->f0x0_64;
        v3 = a3->f0x8_64;
        if (v2 == 0) {
            ((fn_t)v3)(v2); return;
        }
        ((fn_t)v3)(v2); return;
    }
    *(uint64_u *)&local_261[257] = 0;
    *(uint128_u *)&local_261[241] = 0;
    *(v256_u *)&local_149[241] = v256(0, 0, 0, 0);
    v4 = a3->f0x0_64;
    if (v4 == 0) {
        v5 = a3->f0x8_64;
        if (v5 == 0) {
            v6 = (uint64_t)local_158;
            goto L_b7;
        }
        *(uint64_u *)((uint64_t)local_261 & 0xfffffffffffffff0) = v5;
        *(ptr_u *)&local_261[241] = (void *)sub_1406b9e30;
        *(ptr_u *)&local_261[249] = (void *)sub_145220e00;
        v7 = 0;
    } else {
        ((fn_t)a3->f0x10_64)((uint64_t)local_261 & 0xfffffffffffffff0, v4);
        *(uint128_u *)&local_261[241] = *(uint128_u *)&a3->f0x8_64;
        v7 = a3->f0x18_64;
    }
    *(uint64_u *)&local_261[257] = v7;
    v8 = *(uint64_u *)&local_149[257];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_149 & 0xfffffffffffffff0);
        v6 = (uint64_t)local_158;
    } else {
        v6 = (uint64_t)local_158;
    }
L_b7:
    v9 = a4->f0x0_64;
    if (v9 == 0) {
        v10 = a4->f0x8_64;
        if (v10 == 0) {
            *(uint128_u *)&local_149[241] = 0;
            *(uint64_u *)&local_149[257] = 0;
        } else {
            *(uint64_u *)((v6 + 15) & 0xfffffffffffffff0) = v10;
            *(ptr_u *)&local_149[241] = (void *)sub_1406b9e30;
            *(ptr_u *)&local_149[249] = (void *)sub_145220e00;
            *(uint64_u *)&local_149[257] = 0;
        }
    } else {
        ((fn_t)a4->f0x10_64)((v6 + 15) & 0xfffffffffffffff0, v9);
        *(uint128_u *)&local_149[241] = *(uint128_u *)&a4->f0x8_64;
        *(uint64_u *)&local_149[257] = a4->f0x18_64;
    }
    *(uint8_t *)&local_149[273] = a2;
    v11 = a1->f0x44_32;
    if (v11 != a1->f0x40_32) {
        v12 = v11;
    } else {
        v13 = v11 >> 1;
        sub_141b88400((void *)a1 + 64, (v11 > 1 ? v13 : 1) + v11, (uint8_t)v13);
        v12 = a1->f0x44_32;
    }
    v14 = (void *)a1->f0x48_64;
    a1->f0x44_32 = v12 + 1;
    if (v14 != NULL) {
        v15 = *(uint64_u *)&local_261[249];
        v16 = v14 + (uint64_t)(uint32_t)v12 * 576;
        if (v15 != 0) {
            ((fn_t)v15)(((uint64_t)v16 + 15) & 0xfffffffffffffff0, (uint64_t)local_261 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v16 + 256) = *(uint64_u *)&local_261[241];
        *(uint64_u *)(v16 + 264) = v15;
        *(uint64_u *)(v16 + 272) = *(uint64_u *)&local_261[257];
        v17 = *(uint64_u *)&local_149[249];
        if (v17 != 0) {
            ((fn_t)v17)(((uint64_t)v16 + 295) & 0xfffffffffffffff0, (v6 + 15) & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v16 + 536) = *(uint64_u *)&local_149[241];
        *(uint64_u *)(v16 + 544) = v17;
        *(uint64_u *)(v16 + 552) = *(uint64_u *)&local_149[257];
        *(uint64_u *)(v16 + 560) = *(uint64_u *)&local_149[265];
        *(uint8_t *)(v16 + 568) = *(uint8_t *)&local_149[273];
    }
    v18 = *(uint64_u *)&local_149[257];
    if (v18 != 0) {
        ((fn_t)v18)((v6 + 15) & 0xfffffffffffffff0);
    }
    v19 = *(uint64_u *)&local_261[257];
    if (v19 != 0) {
        ((fn_t)v19)((uint64_t)local_261 & 0xfffffffffffffff0);
    }
    sub_140522430(v1);
    return;
}
