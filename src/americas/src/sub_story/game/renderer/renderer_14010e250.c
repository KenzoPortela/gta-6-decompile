#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14010e250.h"
#include "americas/src/sub_story/game/task/ai_140133150.h"
#include "americas/src/sub_story/game/system/system_144fb0910.h"
#include "americas/src/sub_story/game/task/ai_144fdfd70.h"
#include "americas/src/sub_story/game/audio/audio_145378c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac350.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac3d0.h"

void sub_14010e250(struct s_14010e250_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5, v6, v11, v12, v16, v17, v20, v21, v22, v23, v24, v25, v28;
    struct s_1455ac3a0_1 *v2;
    struct s_14010e250_32 *v3;
    struct s_1455ac3d0_1 *v4;
    struct s_1455ac3a0_0 *v7;
    uint8_t v8;
    uint128_t v9, v14, v18, v26;
    bool v10, v13, v15, v19, v27;

    v1 = a6;
    v2 = (struct s_1455ac3a0_1 *)a7;
    v3 = (struct s_14010e250_32 *)a5;
    v4 = (struct s_1455ac3d0_1 *)a8;
    sub_1455ac350(a1, a2, a4);
    v5 = *(uint64_u *)a2;
    v3->f0x38_64 = v5;
    v3->f0x40_64 = v1;
    sub_144fb0910(a1, ((v5 + 0xffffffffffffc0) & 0xffffffffffffff) | ((uint64_t)a4 << 56), 0);
    v6 = (uint64_t)(a4 - (uint32_t)a1->f0x20_8) * 528 + a1->f0x18_64 + ((uint64_t)((uint32_t)v5 & 0x3f) << 3);
    *(uint64_u *)v6 = 0xff00000000000000;
    v3->f0x48_64 = v6;
    v7 = (struct s_1455ac3a0_0 *)sub_145378c70(a1, a3);
    sub_1455ac3a0(v7, v2);
    sub_1455ac3d0(v7, v4);
    v8 = v3->f0x10_8;
    v9 = *(uint128_t *)v7;
    v10 = v9 == 0;
    *(uint128_t *)v7 = v10 ? 0 : v9;
    v11 = v10 ? 0 : (uint64_t)v9;
    v12 = v10 ? 0 : (uint64_t)(v9 >> 64);
    v13 = v8 == 0;
    if (v13) {
        while ((v11 & 0xff00000000) == 0) {
            v3->f0x30_64 = v12;
            v14 = *(uint128_t *)v7;
            v15 = v14 == (((uint128_t)v12 << 64) | v11);
            *(uint128_t *)v7 = v15 ? ((uint128_t)(uint64_t)v3 << 64) | (v11 | 0x200000000) : v14;
            v16 = v15 ? v11 : (uint64_t)v14;
            v17 = v15 ? v12 : (uint64_t)(v14 >> 64);
            if (((v11 ^ v16) | (v12 ^ v17)) == 0) {
                return;
            }
            v11 = v16;
            v12 = v17;
        }
    } else {
        while ((v11 & 0xff00000000) == 0) {
            v3->f0x30_64 = v12;
            v18 = *(uint128_t *)v7;
            v19 = v18 == (((uint128_t)v12 << 64) | v11);
            *(uint128_t *)v7 = v19 ? ((uint128_t)(uint64_t)v3 << 64) | v11 : v18;
            v20 = v19 ? v11 : (uint64_t)v18;
            v21 = v19 ? v12 : (uint64_t)(v18 >> 64);
            if (((v11 ^ v20) | (v12 ^ v21)) == 0) {
                return;
            }
            v11 = v20;
            v12 = v21;
        }
    }
    v3->f0x30_64 = 0;
    if ((uint8_t)(~v11 >> 40) != 0) {
        v22 = v11 >> 40;
        sub_140133150(a1, v22, 1, v3);
        if (!v13) {
            return;
        }
    } else {
        v23 = sub_144fdffd0(a1);
        sub_140133150(a1, (uint8_t)v23, 1, v3);
        if (!v13) {
            v24 = (uint64_t)(uint8_t)v23 << 40;
            v25 = v11;
            for (;;) {
                v26 = *(uint128_t *)v7;
                v27 = v26 == (((uint128_t)v12 << 64) | v25);
                *(uint128_t *)v7 = v27 ? (uint128_t)((v11 & 0xffff00ffffffffff) | v24) : v26;
                v11 = v27 ? v25 : (uint64_t)v26;
                v28 = v27 ? v12 : (uint64_t)(v26 >> 64);
                if (((v25 ^ v11) | (v12 ^ v28)) != 0) {
                    v12 = v28;
                    v25 = v11;
                } else {
                    break;
                }
            }
            return;
        }
        v22 = (uint32_t)v23;
    }
    sub_144fdfd70(a1, a3, (uint8_t)v22); return;
}
