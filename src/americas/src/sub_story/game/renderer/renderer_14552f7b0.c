#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552f7b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbeab0.h"

void sub_14552f7b0(struct s_14552f7b0_0 *a1)
{
    uint32_t v1, v2, v5, v6, v11, v12, v13, v14, v16, v17, v20, v22, v23, v24, v25;
    void *v3, *v7, *v8, *v10, *v18, *v21;
    uint64_t v4, v9;
    uint128_t v15, v19;

    v1 = *(uint32_u *)&g_1487a1158;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_1487a115c;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_1487a1150;
    v4 = 0;
    do {
        v5 = a1->f0x0_32;
        v6 = v5 - 1;
        if (v5 == 0) goto continue_b18;
        v7 = *(ptr_u *)(v3 + (v4 << 3));
        v8 = (void *)a1->f0x8_64;
        v9 = 0;
        do {
            v10 = v7 + v9 * 56;
            if ((*(uint32_u *)(v10 + 12) & *(uint32_u *)(v10 + 8)) == -1 || *(uint32_u *)(v10 + 36) == -1) goto L_b7;
            v11 = *(uint32_u *)(v10 + 44);
            v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = (v13 >> 16) ^ v13;
            v15 = (uint8_t)v14 & 0x7f;
            v16 = v14 >> 7;
            for (;;) {
                v17 = v16 & v6;
                v18 = v8 + (uint64_t)v17 * 336;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v20 != 0), 0)) {
                    v21 = v18 + 16;
                    v22 = (uint16_t)v20;
                    for (;;) {
                        v23 = ctz32(v22);
                        if (*(uint32_u *)(v21 + (uint64_t)v23 * 20) == v11) {
                            v24 = (v17 << 4) | v23;
                            if (v24 == -1) goto L_b7;
                            if (*(uint32_u *)(v10 + 16) >= *(uint8_t *)((uint64_t)(v24 >> 4) * 336 + a1->f0x8_64 + (uint64_t)(v23 & 0xf) * 20 + 32)) goto L_b7;
                            *(uint8_t *)(v10 + 52) = 1;
                            goto L_b7;
                        }
                        v25 = (v22 - 1) & v22;
                        if (v25 == 0) break;
                        v22 = v25;
                    }
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
        L_b7:
            v9 = v9 + 1;
        } while (v9 != v2);
    continue_b18:
        v4 = v4 + 1;
    } while (v4 != v1);
    return;
}
