#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90790.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"

void sub_141f90790(struct s_141f90790_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v18, v26, v27;
    uint64_t v4, v6, v14, v15, v16, v17, v19, v20, v28, v33, v34;
    void *v5, *v7, *v21, *v22, *v29, *v30, *v35;
    uint128_t v8, v25;
    struct s_141f90790_32 *v13;
    v256_t v23, v24, v31, v32;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 2192;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            local_4c = v3;
            if (v10 == 0) {
                v3 = v3;
                break;
            }
            v11 = a1->f0x0_32;
            local_48 = v10;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            for (;;) {
                v15 = v13->f0x0_64;
                v16 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
                v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                v18 = (((uint32_t)(v17 >> 33) ^ (uint32_t)v17) >> 7) & v12;
                if (v2 - v18 + (v2 < v18 ? v11 : 0) <= (v1 < v18 ? v11 : 0) + (v1 - v18)) break;
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    v3 = v3;
                    goto L_b5;
                }
                v13 = (void *)v13 + 136;
            }
            v20 = v3;
            v21 = v5 + (uint64_t)v2 * 2192;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = v21 + ((v20 << 7) + (v20 << 3));
            *(uint64_u *)(v22 + 16) = v13->f0x0_64;
            *(uint64_u *)(v22 + 24) = v13->f0x8_64;
            *(uint32_u *)(v22 + 32) = v13->f0x10_32;
            *(uint64_u *)(v22 + 40) = v13->f0x18_64;
            sub_144fefc00(v22 + 48, (void *)v13 + 32);
            sub_1450c0820(v22 + 52, (void *)v13 + 36);
            *(uint64_u *)(v22 + 56) = v13->f0x28_64;
            v23 = *(v256_u *)((void *)v13 + 48);
            v24 = *(v256_u *)((void *)v13 + 80);
            *(v256_u *)(v22 + 114) = *(v256_u *)((void *)v13 + 98);
            *(v256_u *)(v22 + 96) = v24;
            *(v256_u *)(v22 + 64) = v23;
            v7 = (void *)(a1->f0x8_64 + v6);
            v25 = *(uint128_t *)v7;
            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
            v19 = v26 != 0 ? ctz32(v26) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v27 = v19 - 1;
        if (v27 != (uint32_t)v14) {
            v28 = (uint32_t)v14;
            *(uint8_t *)(v7 + v28) = *(uint8_t *)(v7 + v27);
            v29 = v7 + (((uint64_t)v27 << 7) + ((uint64_t)v27 << 3));
            v30 = v7 + ((v28 << 7) + (v28 << 3));
            *(uint128_u *)(v30 + 16) = *(uint128_u *)(v29 + 16);
            *(uint32_u *)(v30 + 32) = *(uint32_u *)(v29 + 32);
            *(uint64_u *)(v30 + 40) = *(uint64_u *)(v29 + 40);
            sub_144fefc00(v30 + 48, v29 + 48);
            sub_1450c0820(v30 + 52, v29 + 52);
            *(uint64_u *)(v30 + 56) = *(uint64_u *)(v29 + 56);
            v31 = *(v256_u *)(v29 + 64);
            v32 = *(v256_u *)(v29 + 96);
            *(v256_u *)(v30 + 114) = *(v256_u *)(v29 + 114);
            *(v256_u *)(v30 + 96) = v32;
            *(v256_u *)(v30 + 64) = v31;
            v2 = v4;
            v3 = v27;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v33 = v3;
    v34 = (uint64_t)v2 * 2192 + (uint64_t)v5;
    v35 = (void *)(v34 + ((v33 << 7) + (v33 << 3)));
    *(uint8_t *)(v33 + v34) = 128;
    sub_144e3af50(v35 + 52);
    sub_144fefc30(v35 + 48);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
