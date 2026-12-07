#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa4f70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a24890.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

int32_t sub_141fa4f70(struct s_141fa4f70_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v13, v17, v18, v19, v20, v21, v27, v28;
    void *v4, *v7, *v12, *v16, *v24, *v25, *v30, *v31;
    uint64_t v5, v6, v14, v15, v22, v23, v29, v32, v33, v34;
    uint128_t v8, v26;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = (void *)a1->f0x8_64;
        v5 = v1;
        v6 = v5 * 144;
        v7 = v4 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            local_50 = (uint64_t)v12;
            v13 = v11 - 1;
            local_54 = v13;
            local_48 = v10;
            v14 = 0;
            for (;;) {
                v15 = v14 << 3;
                v16 = v12 + v15;
                v17 = *(uint32_u *)v16 & 0x3fffff;
                v18 = v17 == 0x3fffff ? 0xffffffff : v17;
                v19 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
                v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
                v21 = ((v20 >> 7) ^ (v20 >> 23)) & v13;
                if (v2 - v21 + (v2 < v21 ? v11 : 0) <= (v1 < v21 ? v11 : 0) + (v1 - v21)) break;
                v14 = v14 + 1;
                if (v10 == v14) {
                    v22 = v10;
                    goto L_b5;
                }
            }
            v23 = v3;
            v24 = v4 + (uint64_t)v2 * 144;
            *(uint8_t *)(v24 + v23) = *(uint8_t *)(v7 + v14);
            v25 = v24 + (v23 << 3);
            *(uint32_u *)(v25 + 16) = *(uint32_u *)(v7 + v15 + 16);
            sub_144fefc00(v25 + 20, v16 + 4);
            v7 = (void *)(a1->f0x8_64 + v6);
            v26 = *(uint128_t *)v7;
            v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
            v22 = v27 != 0 ? ctz32(v27) : 16;
        } else {
            v22 = v10;
            v14 = v3;
        }
        v28 = v22 - 1;
        if (v28 == (uint32_t)v14) {
            v2 = v5;
            v3 = v14;
        } else {
            v29 = (uint32_t)v14;
            *(uint8_t *)(v7 + v29) = *(uint8_t *)(v7 + v28);
            v30 = v7 + ((uint64_t)v28 << 3);
            v31 = v7 + (v29 << 3);
            *(uint32_u *)(v31 + 16) = *(uint32_u *)(v30 + 16);
            sub_144fefc00(v31 + 20, v30 + 20);
            v2 = v5;
            v3 = v28;
        }
    L_b5:
        if ((uint32_t)v22 != 16) {
            v4 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v32 = v3;
    v33 = (uint64_t)v2 * 144 + (uint64_t)v4;
    *(uint8_t *)(v32 + v33) = 128;
    v34 = sub_144fefc30(v33 + (v32 << 3) + 20);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return v34;
}
