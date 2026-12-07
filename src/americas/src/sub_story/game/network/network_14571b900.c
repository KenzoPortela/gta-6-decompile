#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571b900.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/audio/audio_140d34500.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5b20.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"

void sub_14571b900(struct s_14571b900_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v13, v16, v17, v18, v19, v26, v27;
    uint64_t v4, v6, v15, v20, v21, v28, v31, v32;
    void *v5, *v7, *v12, *v14, *v22, *v23, *v24, *v29, *v30;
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
        v6 = v4 * 656;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            local_54 = v3;
            if (v10 == 0) {
                v3 = v3;
                break;
            }
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            local_48 = (uint64_t)v12;
            local_50 = v10;
            v13 = v11 + 0x1ffffff;
            v14 = v7 + 32;
            v15 = 0;
            while ((v16 = *(uint32_u *)v14, v17 = ((v16 >> 16) ^ v16) * 0x85ebca6b, v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35, v19 = ((v18 >> 7) ^ (v18 >> 23)) & v13, (v2 < v19 ? v11 : 0) + (v2 - v19) > (v1 < v19 ? v11 : 0) + (v1 - v19))) {
                v15 = v15 + 1;
                if (v10 == v15) {
                    v20 = v10;
                    v3 = v3;
                    goto L_b5;
                }
                v14 = v14 + 40;
            }
            v21 = v3;
            v22 = v5 + (uint64_t)v2 * 656;
            *(uint8_t *)(v22 + v21) = *(uint8_t *)(v7 + v15);
            v23 = v12 + v15 * 40;
            v24 = v22 + v21 * 40;
            local_50 = v15 * 5;
            sub_141bb5b20(v24 + 16, v23);
            sub_142af18d0(v24 + 40, v23 + 24);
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
            v29 = v7 + v28 * 40;
            *(uint8_t *)(v7 + v28) = *(uint8_t *)(v7 + v27);
            v30 = v7 + (uint64_t)v27 * 40;
            sub_141bb5b20(v29 + 16, v30 + 16);
            sub_142af18d0(v29 + 40, v30 + 40);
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
    v32 = (uint64_t)v2 * 656 + (uint64_t)v5;
    *(uint8_t *)(v31 + v32) = 128;
    sub_140e6c160(v32 + v31 * 40 + 40);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
