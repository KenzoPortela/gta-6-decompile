#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d579f0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e9430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145b200a0.h"

void sub_141d579f0(struct s_141d579f0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v16, *v17;
    uint64_t v2, v4, v5, v6, v15;
    uint128_t v14;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 336;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 * 336;
        local_48 = v5;
        v6 = 0;
        for (;;) {
            v7 = v3 + v6;
            if (v7 != NULL) {
                v8 = v1 + v6;
                local_58 = (uint64_t)v7;
                local_50 = (uint64_t)v8;
                memcpy(v7, v8, 144);
                *(ptr_u *)(v7 + 152) = v7 + 160;
                v9 = v7 + 144;
                *(uint64_u *)v9 = 4;
                sub_1414e9940(v9, v8 + 144);
                *(ptr_u *)(v7 + 184) = v7 + 192;
                v10 = v7 + 176;
                *(uint64_u *)v10 = 4;
                sub_1414e9940(v10, v8 + 176);
                *(ptr_u *)(v7 + 216) = v7 + 224;
                v11 = v7 + 208;
                *(uint64_u *)v11 = 4;
                sub_1414e9940(v11, v8 + 208);
                *(ptr_u *)(v7 + 248) = v7 + 256;
                v12 = v7 + 240;
                *(uint64_u *)v12 = 4;
                sub_1414e9940(v12, v8 + 240);
                *(ptr_u *)(v7 + 280) = v7 + 288;
                v13 = v7 + 272;
                *(uint64_u *)v13 = 4;
                sub_1414e9940(v13, v8 + 272);
                v14 = *(uint128_u *)(v8 + 304);
                *(uint128_u *)(v7 + 313) = *(uint128_u *)(v8 + 313);
                *(uint128_u *)(v7 + 304) = v14;
            }
            v6 = v6 + 336;
            if (v5 == v6) break;
        }
    }
    if (a3 != a2) {
        v15 = v4 * 336;
        v16 = v3;
        do {
            v17 = v16 + v15;
            if (v17 != NULL) {
                *(v256_u *)(v17 + 120) = v256(0, 0, 0, 0);
                *(v256_u *)(v17 + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(v17 + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(v17 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v17 = v256(0, 0, 0, 0);
                *(ptr_u *)(v17 + 152) = v17 + 160;
                *(uint32_u *)(v17 + 144) = 4;
                *(ptr_u *)(v17 + 184) = v17 + 192;
                *(uint64_u *)(v17 + 176) = 4;
                *(ptr_u *)(v17 + 216) = v17 + 224;
                *(uint64_u *)(v17 + 208) = 4;
                *(ptr_u *)(v17 + 248) = v17 + 256;
                *(uint64_u *)(v17 + 240) = 4;
                *(ptr_u *)(v17 + 280) = v17 + 288;
                *(uint64_u *)(v17 + 272) = 4;
                *(uint32_u *)(v17 + 304) = 0x1ffff;
                *(uint64_u *)(v17 + 316) = 0x10001000000ffff;
                *(uint64_u *)(v17 + 308) = 0xffffffffffffffff;
                *(uint8_t *)(v17 + 328) = 0;
                *(uint32_u *)(v17 + 324) = 0;
            }
            v2 = v2 - 336;
            v16 = v16 + 336;
        } while (v15 != v2);
    }
    sub_145b200a0(v1, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
