#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141b880f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void sub_141b880f0(struct s_141b880f0_0 *a1, void *a2, struct s_141b880f0_2 *a3, struct s_141b880f0_3 *a4)
{
    void *v1, *v12, *v14;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v13, v15, v16, v17;
    uint32_t v9, v11;
    uint8_t local_261[265];
    uint8_t local_158[15];
    uint8_t local_149[274];

    if (__builtin_expect(!!(a3->f0x8_64 == 0 && a4->f0x8_64 == 0), 1)) {
        return;
    }
    v1 = (void *)a1 + 80;
    sub_1400fd6e0(v1);
    *(uint64_u *)&local_261[257] = 0;
    *(uint128_u *)&local_261[241] = 0;
    *(v256_u *)&local_149[241] = v256(0, 0, 0, 0);
    v2 = a3->f0x0_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = a3->f0x8_64;
        if (v3 == 0) {
            v4 = (uint64_t)local_158;
            goto L_b6;
        }
        *(uint64_u *)((uint64_t)local_261 & 0xfffffffffffffff0) = v3;
        *(ptr_u *)&local_261[241] = (void *)sub_1406b9e30;
        *(ptr_u *)&local_261[249] = (void *)sub_145220e00;
        v5 = 0;
    } else {
        ((fn_t)a3->f0x10_64)((uint64_t)local_261 & 0xfffffffffffffff0, v2);
        *(uint128_u *)&local_261[241] = *(uint128_u *)&a3->f0x8_64;
        v5 = a3->f0x18_64;
    }
    *(uint64_u *)&local_261[257] = v5;
    v6 = *(uint64_u *)&local_149[257];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_149 & 0xfffffffffffffff0);
        v4 = (uint64_t)local_158;
    } else {
        v4 = (uint64_t)local_158;
    }
L_b6:
    v7 = a4->f0x0_64;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v8 = a4->f0x8_64;
        if (__builtin_expect(!!(v8 == 0), 1)) {
            *(uint128_u *)&local_149[241] = 0;
            *(uint64_u *)&local_149[257] = 0;
        } else {
            *(uint64_u *)((v4 + 15) & 0xfffffffffffffff0) = v8;
            *(ptr_u *)&local_149[241] = (void *)sub_1406b9e30;
            *(ptr_u *)&local_149[249] = (void *)sub_145220e00;
            *(uint64_u *)&local_149[257] = 0;
        }
    } else {
        ((fn_t)a4->f0x10_64)((v4 + 15) & 0xfffffffffffffff0, v7);
        *(uint64_u *)&local_149[257] = a4->f0x18_64;
        *(uint128_u *)&local_149[241] = *(uint128_u *)&a4->f0x8_64;
    }
    *(ptr_u *)&local_149[265] = a2;
    v9 = a1->f0x44_32;
    if (v9 != a1->f0x40_32) {
        v10 = v9;
    } else {
        v11 = v9 >> 1;
        sub_141b88400((void *)a1 + 64, (v9 > 1 ? v11 : 1) + v9, (uint8_t)v11);
        v10 = a1->f0x44_32;
    }
    a1->f0x44_32 = v10 + 1;
    v12 = (void *)a1->f0x48_64;
    if (v12 != NULL) {
        v13 = *(uint64_u *)&local_261[249];
        v14 = v12 + (uint64_t)(uint32_t)v10 * 576;
        if (__builtin_expect(!!(v13 != 0), 1)) {
            ((fn_t)v13)(((uint64_t)v14 + 15) & 0xfffffffffffffff0, (uint64_t)local_261 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v14 + 256) = *(uint64_u *)&local_261[241];
        *(uint64_u *)(v14 + 264) = v13;
        *(uint64_u *)(v14 + 272) = *(uint64_u *)&local_261[257];
        v15 = *(uint64_u *)&local_149[249];
        if (v15 != 0) {
            ((fn_t)v15)(((uint64_t)v14 + 295) & 0xfffffffffffffff0, (v4 + 15) & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v14 + 536) = *(uint64_u *)&local_149[241];
        *(uint64_u *)(v14 + 544) = v15;
        *(uint64_u *)(v14 + 552) = *(uint64_u *)&local_149[257];
        *(uint64_u *)(v14 + 560) = *(uint64_u *)&local_149[265];
        *(uint8_t *)(v14 + 568) = *(uint8_t *)&local_149[273];
    }
    v16 = *(uint64_u *)&local_149[257];
    if (v16 != 0) {
        ((fn_t)v16)((v4 + 15) & 0xfffffffffffffff0);
    }
    v17 = *(uint64_u *)&local_261[257];
    if (v17 != 0) {
        ((fn_t)v17)((uint64_t)local_261 & 0xfffffffffffffff0);
    }
    sub_140522430(v1);
    return;
}

void sub_141b88400(struct s_141b88400_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v7, v10, v11, v12, v15, v16, v17, v18;
    uint32_t v3;
    void *v4, *v6, *v8, *v9, *v13, *v14;
    uint64_t local_48;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 6) + (v1 << 9));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v5 = ((uint64_t)v3 << 6) + ((uint64_t)v3 << 9);
        v4 = (void *)a1->f0x8_64;
        local_48 = v5;
        v6 = v4 + 560;
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (v8 == NULL) goto continue_b10;
            v9 = v6 + v7;
            v10 = *(uint64_u *)(v9 - 296);
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v8 + 15) & 0xfffffffffffffff0, ((uint64_t)v4 + v7 + 15) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v8 + 256) = *(uint64_u *)(v9 - 304);
            *(uint64_u *)(v8 + 264) = v10;
            *(uint64_u *)(v8 + 272) = *(uint64_u *)(v9 - 288);
            v11 = *(uint64_u *)(v9 - 16);
            if (v11 != 0) {
                ((fn_t)v11)(((uint64_t)v8 + 295) & 0xfffffffffffffff0, ((uint64_t)v4 + v7 + 295) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v8 + 536) = *(uint64_u *)(v9 - 24);
            *(uint64_u *)(v8 + 544) = v11;
            *(uint64_u *)(v8 + 552) = *(uint64_u *)(v9 - 8);
            *(uint64_u *)(v8 + 560) = *(uint64_u *)v9;
            *(uint8_t *)(v8 + 568) = *(uint8_t *)(v9 + 8);
        continue_b10:
            v7 = v7 + 576;
        } while (v5 != v7);
        v12 = 295;
        v13 = v4 + 295;
        for (;;) {
            v14 = v4 + v12;
            v15 = *(uint64_u *)(v14 + 257);
            if (v15 != 0) {
                ((fn_t)v15)((uint64_t)v13 & 0xfffffffffffffff0);
            }
            v16 = *(uint64_u *)(v14 - 23);
            if (v16 != 0) {
                ((fn_t)v16)(((uint64_t)v13 - 280) & 0xfffffffffffffff0);
            }
            v17 = v12 + 576;
            v13 = v13 + 576;
            if (v12 - v5 == -281) break;
            v12 = v17;
        }
    }
    v18 = a1->f0x8_64;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        sub_144d9c130(v18);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
