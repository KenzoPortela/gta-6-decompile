#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"
#include "americas/src/sub_story/game/physics/physics_1455be030.h"

void *sub_140134770(uint64_t a1, void *a2)
{
    uint64_t v1, v2, v3, v5, v11, v12;
    uint32_t v4, v6, v8, v9, v10, v13, v16, v17, v20, v22, v23, v24, v25, v26;
    bool v7;
    void *v14, *v18, *v21;
    uint128_t v15, v19;

    v1 = ((uint32_t)sub_145037ab0() & 0x3f) << 6;
    v2 = sub_145037ab0();
    v3 = v1 + (uint64_t)g_14856f200;
    v4 = *(uint32_u *)v3;
    if (v4 != (uint32_t)v2 + 1) {
        v5 = v4;
        for (;;) {
            if ((int32_t)v5 > 0) goto continue_1401347b5;
            v6 = atomic_cas32(v3, (uint32_t)v5, (uint32_t)(v5 - 1));
            v7 = (uint32_t)v5 == v6;
            if (v7) break;
        continue_1401347b5:
            pause();
            v5 = *(uint32_u *)v3;
        }
        v8 = atomic_add32(v3, 1);
    }
    v9 = *(uint32_u *)&g_14856f1a0;
    if (v9 == 0) {
        return NULL;
    }
    v10 = v9 - 1;
    v11 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
    v14 = *(ptr_u *)&g_14856f1a8;
    v13 = (v12 >> 33) ^ v12;
    v15 = (uint8_t)v13 & 0x7f;
    v16 = v13 >> 7;
    for (;;) {
        v17 = v16 & v10;
        v18 = v14 + (uint64_t)v17 * 272;
        v19 = *(uint128_t *)v18;
        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v20 != 0) {
            v21 = v18 + 16;
            v22 = (uint16_t)v20;
            do {
                v23 = ctz32(v22);
                if (*(uint64_u *)(v21 + (v23 << 4)) != a1) goto continue_14013485b;
                v24 = (v17 << 4) | v23;
                if (v24 == -1) {
                    return NULL;
                }
                v25 = *(uint32_u *)(v14 + (uint64_t)(v24 >> 4) * 272 + ((v23 & 0xf) << 4) + 24);
                sub_1455be030(*(uint64_u *)&g_14856f1c0, v25);
                if (a2 != NULL) {
                    *(uint64_u *)a2 = (int64_t)(int32_t)v25 * 48 + *(uint64_u *)&g_148570210;
                }
                if ((*(uint32_u *)(*(uint64_u *)&g_14856f1d0 + ((uint64_t)(v25 >> 5) << 2)) >> (v25 & 0x1f)) & 1) {
                    return *(ptr_u *)(*(uint64_u *)&g_148570220 + ((int64_t)(int32_t)v25 << 3));
                }
                return NULL;
            continue_14013485b:
                v26 = (v22 - 1) & v22;
                v22 = v26;
            } while (v22 != 0);
        }
        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
            return NULL;
        }
        v16 = v17 + 1;
    }
}
