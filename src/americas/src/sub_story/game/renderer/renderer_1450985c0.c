#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450985c0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3d9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/animation/animation_145f34c50.h"

void sub_1450985c0(struct s_1450985c0_0 *a1, struct s_144f3da30_2 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v3, *v6, *v17;
    uint64_t v2, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20;
    v256_t v4, v5;
    uint8_t v21;
    uint8_t local_251[89];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1c9[89];
    uint8_t local_161[89];
    uint8_t local_108[64];
    uint8_t local_c8[72];

    v1 = (void *)a8;
    v2 = a5;
    v3 = (void *)a7;
    local_1e8 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)a6);
    local_1f8 = *(uint128_t *)v1;
    sub_144f3d9c0(a1, local_c8, a2, a3, v2, &local_1f8, &local_1e8);
    v4 = *(v256_u *)v3;
    v5 = *(v256_u *)(v3 + 32);
    *(ptr_u *)&local_c8[64] = local_108;
    *(v256_u *)&local_108[32] = v5;
    *(v256_u *)local_108 = v4;
    v6 = a4 + 138;
    *(uint8_t *)v6 = *(uint8_t *)v6 | 0x80;
    v7 = (uint64_t)local_251 & 0xfffffffffffffff0;
    if (v7 != 0) {
        *(ptr_u *)v7 = a4;
    }
    v8 = (uint64_t)local_161 & 0xfffffffffffffff0;
    *(ptr_u *)&local_251[65] = (void *)sub_145f34c50;
    *(ptr_u *)&local_251[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_251[81] = (void *)sub_144e89130;
    if (v8 == 0) {
        v9 = (uint64_t)sub_145f34c50;
        v10 = (uint64_t)sub_144e89130;
    } else {
        *(uint64_u *)v8 = *(uint64_u *)v7;
        v9 = *(uint64_u *)&local_251[65];
        v10 = *(uint64_u *)&local_251[81];
    }
    *(uint64_u *)&local_161[65] = v9;
    *(ptr_u *)&local_161[73] = (void *)sub_1456bdf20;
    *(uint64_u *)&local_161[81] = v10;
    v11 = (uint64_t)local_1c9 & 0xfffffffffffffff0;
    if (v11 != 0) {
        *(uint64_u *)v11 = *(uint64_u *)v8;
        v9 = *(uint64_u *)&local_161[65];
        v10 = *(uint64_u *)&local_161[81];
    }
    *(uint64_u *)&local_1c9[65] = v9;
    *(ptr_u *)&local_1c9[73] = (void *)sub_1456bdf20;
    *(uint64_u *)&local_1c9[81] = v10;
    if (v10 != 0) {
        ((fn_t)v10)(v8, v10, v9, a3);
    }
    v12 = *(uint64_u *)&local_251[81];
    if (v12 != 0) {
        ((fn_t)v12)(v7);
    }
    v13 = ~a1->f0x1b0_64 & a1->f0x198_64 & a1->f0x180_64;
    if (v13 != 0) {
        v14 = ctz64(v13);
        while ((*(uint8_t *)(a4 + 139) & 0x20) == 0) {
            v13 = v13 & ~((uint64_t)1 << (v14 & 0x3f));
            v15 = a1->f0x180_64;
            v16 = ctz64(v13);
            v17 = *(ptr_u *)(a1->f0x188_64 + (popcnt64((uint8_t)v14 > 63 ? v15 : v15 & (shl64(1, (uint8_t)v14) - 1)) << 3));
            VCALL(v17, 11)(v17, local_c8, a4);
            if (v13 == 0) break;
            v14 = v16;
        }
    }
    v18 = *(uint64_u *)&local_1c9[65];
    if (v18 != (uint64_t)sub_145f34c50) {
        ((fn_t)v18)(v11);
    } else {
        v19 = *(uint64_u *)v11 + 138;
        *(uint16_u *)v19 = *(uint16_u *)v19 & 0xff7f;
    }
    v20 = *(uint64_u *)&local_1c9[81];
    v21 = (v20 == (uint64_t)sub_144e89130) | (v20 == 0);
    if (v21 == 0) {
        ((fn_t)v20)(v11, v21);
    }
    return;
}
