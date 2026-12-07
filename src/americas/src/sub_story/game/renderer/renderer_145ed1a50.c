#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1a50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5b20.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"

void sub_145ed1a50(struct s_145ed1a50_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v12, v13, v16, v17, v18, v19, v26, v27, v34;
    uint64_t v4, v6, v15, v20, v21, v24, v28, v31, v32, v33, v36, v37;
    void *v5, *v7, *v11, *v14, *v22, *v23, *v29, *v30, *v35;
    uint128_t v8, v25;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 7184;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            local_54 = v3;
            local_50 = (uint64_t)a1;
            if (v10 == 0) {
                v3 = v3;
                break;
            }
            v11 = v7 + 16;
            local_48 = (uint64_t)v11;
            v12 = a1->f0x0_32;
            v13 = v12 + 0x1ffffff;
            v14 = v7 + 32;
            v15 = 0;
            while ((v16 = *(uint32_u *)v14, v17 = ((v16 >> 16) ^ v16) * 0x85ebca6b, v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35, v19 = ((v18 >> 7) ^ (v18 >> 23)) & v13, (v2 < v19 ? v12 : 0) + (v2 - v19) > (v1 < v19 ? v12 : 0) + (v1 - v19))) {
                v15 = v15 + 1;
                if (v10 == v15) {
                    v20 = v10;
                    v3 = v3;
                    goto L_b5;
                }
                v14 = v14 + 448;
            }
            v21 = v3;
            v22 = v5 + (uint64_t)v2 * 7184;
            *(uint8_t *)(v22 + v21) = *(uint8_t *)(v7 + v15);
            v23 = v11 + v15 * 448;
            v24 = v21 * 448 + (uint64_t)v22;
            sub_141bb5b20(v24 + 16, v23);
            sub_143022680(v24 + 48, v23 + 32);
            *(uint8_t *)(v24 + 64) = *(uint8_t *)(v23 + 48);
            v7 = (void *)(a1->f0x8_64 + v6);
            v25 = *(uint128_t *)v7;
            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
            v20 = v26 != 0 ? ctz32(v26) : 16;
        } else {
            v20 = v10;
            v15 = v3;
        }
        v27 = v20 - 1;
        if (v27 != (uint32_t)v15) {
            v28 = (uint32_t)v15;
            v29 = v7 + v28 * 448;
            *(uint8_t *)(v7 + v28) = *(uint8_t *)(v7 + v27);
            v30 = v7 + (uint64_t)v27 * 448;
            sub_141bb5b20(v29 + 16, v30 + 16);
            sub_143022680(v29 + 48, v30 + 48);
            *(uint8_t *)(v29 + 64) = *(uint8_t *)(v30 + 64);
            v2 = v4;
            v3 = v27;
        } else {
            v2 = v4;
            v3 = v15;
        }
    L_b5:
        if ((uint32_t)v20 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v31 = v3;
    v32 = (uint64_t)v2 * 7184 + (uint64_t)v5;
    *(uint8_t *)(v31 + v32) = 128;
    v33 = v31 * 448 + v32;
    v34 = *(uint32_u *)(v33 + 52);
    if (v34 != 0) {
        v35 = *(ptr_u *)(v33 + 56);
        v36 = ((uint64_t)v34 << 7) + ((uint64_t)v34 << 8);
        for (;;) {
            VCALL(v35, 0)(v35, 0);
            v35 = v35 + 384;
            v37 = v36 - 384;
            if (v36 == 384) break;
            v36 = v37;
        }
    }
    *(uint128_u *)(v33 + 48) = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
