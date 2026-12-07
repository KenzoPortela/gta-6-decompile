#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fb66e0.h"
#include "americas/src/sub_story/game/scene/scene_140633ab0.h"
#include "americas/src/sub_story/game/task/ai_141e24dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fb66e0(uint32_t a1)
{
    struct s_141fb66e0_32 *v1, *v6;
    struct s_141fb66e0_33 *v2, *v5;
    uint64_t v3, v7, v9, v10, v15, v16, v18, v19, v21, v22, v24, v25;
    void *v4, *v11, *v12, *v13, *v26;
    int32_t v8, v14, v17, v20, v23;

    v1 = *(ptr_u *)&g_147665d80;
    v2 = (struct s_141fb66e0_33 *)sub_144d9c140(8, 0x5200);
    v3 = (uint64_t)a1 * 656;
    if (a1 != 0) {
        v4 = (void *)v1 + v3;
        v5 = v2;
        v6 = v1;
        v7 = 0;
        do {
            if (v5 == NULL) goto continue_b25;
            v5->f0x0_64 = 0xdeadbeefdeadbeef;
            v5->f0x8_64 = 0;
            v5->f0x10_32 = 0;
            v5->f0x18_64 = 0xdeadbeefdeadbeef;
            v5->f0x20_64 = 0;
            v5->f0x28_32 = 0;
            v8 = v6->f0x30_32;
            v5->f0x30_32 = v8;
            if (v8 != 0) {
                v9 = ((int64_t)v8 << 3) + ((int64_t)v8 << 4);
                v10 = 0;
                do {
                    v11 = (void *)v6 + v10;
                    v12 = (void *)v5 + v10;
                    *(uint64_u *)(v12 + 16) = *(uint64_u *)(v11 + 16);
                    *(uint128_u *)v12 = *(uint128_u *)v11;
                    v10 = v10 + 24;
                } while (v9 != v10);
            }
            v13 = (void *)v2 + v7 * 656;
            *(uint128_u *)((void *)v5 + 56) = *(uint128_u *)((void *)v6 + 56);
            *(v256_u *)(v13 + 168) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 136) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 104) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 72) = v256(0, 0, 0, 0);
            v14 = v6->f0xc8_32;
            v5->f0xc8_32 = v14;
            if (v14 != 0) {
                v15 = (int64_t)v14 << 3;
                v16 = 0;
                do {
                    *(uint64_u *)((void *)v5 + v16 + 72) = *(uint64_u *)((void *)v6 + v16 + 72);
                    v16 = v16 + 8;
                } while (v15 != v16);
            }
            *(v256_u *)(v13 + 304) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 272) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 240) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 208) = v256(0, 0, 0, 0);
            v17 = v6->f0x150_32;
            v5->f0x150_32 = v17;
            if (v17 != 0) {
                v18 = (int64_t)v17 << 3;
                v19 = 0;
                do {
                    *(uint64_u *)((void *)v5 + v19 + 208) = *(uint64_u *)((void *)v6 + v19 + 208);
                    v19 = v19 + 8;
                } while (v18 != v19);
            }
            v5->f0x158_64 = v6->f0x158_64;
            *(v256_u *)(v13 + 448) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 416) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 384) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 352) = v256(0, 0, 0, 0);
            v20 = v6->f0x1e0_32;
            v5->f0x1e0_32 = v20;
            if (v20 != 0) {
                v21 = (int64_t)v20 << 3;
                v22 = 0;
                do {
                    *(uint64_u *)((void *)v5 + v22 + 352) = *(uint64_u *)((void *)v6 + v22 + 352);
                    v22 = v22 + 8;
                } while (v21 != v22);
            }
            *(v256_u *)(v13 + 584) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 552) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 520) = v256(0, 0, 0, 0);
            *(v256_u *)(v13 + 488) = v256(0, 0, 0, 0);
            v23 = v6->f0x268_32;
            v5->f0x268_32 = v23;
            if (v23 != 0) {
                v24 = (int64_t)v23 << 3;
                v25 = 0;
                do {
                    *(uint64_u *)((void *)v5 + v25 + 488) = *(uint64_u *)((void *)v6 + v25 + 488);
                    v25 = v25 + 8;
                } while (v24 != v25);
            }
            *(v256_u *)((void *)v5 + 624) = *(v256_u *)((void *)v6 + 624);
        continue_b25:
            v6 = (void *)v6 + 656;
            v5 = (void *)v5 + 656;
            v7 = v7 + 1;
        } while (v6 != v4);
        if (a1 == 32) goto L_b5;
    }
    do {
        if (v2 != NULL) {
            v26 = (void *)v2 + v3;
            *(uint64_u *)v26 = 0xdeadbeefdeadbeef;
            *(uint64_u *)(v26 + 8) = 0;
            *(uint32_u *)(v26 + 16) = 0;
            *(uint64_u *)(v26 + 24) = 0xdeadbeefdeadbeef;
            *(uint64_u *)(v26 + 32) = 0;
            *(uint32_u *)(v26 + 40) = 0;
            *(uint32_u *)(v26 + 48) = 0;
            *(uint64_u *)(v26 + 56) = 0;
            *(uint64_u *)(v26 + 64) = 0xdeadbeefdeadbeef;
            *(uint32_u *)(v26 + 344) = 0;
            *(v256_u *)(v26 + 72) = v256(0, 0, 0, 0);
            *(v256_u *)(v26 + 104) = v256(0, 0, 0, 0);
            *(v256_u *)(v26 + 136) = v256(0, 0, 0, 0);
            *(v256_u *)(v26 + 168) = v256(0, 0, 0, 0);
            *(uint32_u *)(v26 + 200) = 0;
            *(v256_u *)(v26 + 208) = v256(0, 0, 0, 0);
            *(v256_u *)(v26 + 240) = v256(0, 0, 0, 0);
            *(v256_u *)(v26 + 272) = v256(0, 0, 0, 0);
            *(v256_u *)(v26 + 304) = v256(0, 0, 0, 0);
            *(uint32_u *)(v26 + 336) = 0;
            *(uint32_u *)(v26 + 480) = 0;
            *(v256_u *)(v26 + 448) = v256(0, 0, 0, 0);
            *(v256_u *)(v26 + 416) = v256(0, 0, 0, 0);
            *(v256_u *)(v26 + 384) = v256(0, 0, 0, 0);
            *(v256_u *)(v26 + 352) = v256(0, 0, 0, 0);
            *(uint32_u *)(v26 + 616) = 0;
            *(v256_u *)(v26 + 584) = v256(0, 0, 0, 0);
            *(v256_u *)(v26 + 552) = v256(0, 0, 0, 0);
            *(v256_u *)(v26 + 520) = v256(0, 0, 0, 0);
            *(v256_u *)(v26 + 488) = v256(0, 0, 0, 0);
            *(uint64_u *)(v26 + 624) = 0xdeadbeefdeadbeef;
            *(uint64_u *)(v26 + 648) = 0;
            *(uint128_u *)(v26 + 632) = 0;
        }
        v3 = v3 + 656;
    } while (v3 != 0x5200);
L_b5:
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 239);
    }
    *(uint16_u *)&g_147665d8a = 32;
    *(ptr_u *)&g_147665d80 = v2;
    return;
}
