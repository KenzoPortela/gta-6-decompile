#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140469a20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void sub_140469a20(void *a1, void *a2, int32_t a3)
{
    uint32_t v1, v3, v5, v7, v8, v9, v11, v12, v15, v17, v18, v19, v20, v21, v22;
    void *v2, *v6, *v13, *v16;
    struct s_140469a20_32 *v4;
    uint128_t v10, v14;
    uint64_t v23;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = a1 + ((int64_t)a3 << 2);
        v3 = *(uint32_u *)(v2 + 72);
        *(uint32_u *)a2 = v3;
        if (v3 != 0) {
            return;
        }
        v4 = *(ptr_u *)&g_148d47538;
        v5 = v4->f0x10_32;
        if (v5 == 0) {
            v6 = (void *)v4->f0x18_64;
            v7 = v5 << 4;
        } else {
            v8 = *(uint32_u *)(v2 + 8);
            v6 = (void *)v4->f0x18_64;
            v9 = v5 - 1;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & v9;
                v13 = v6 + (uint64_t)v12 * 1424;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v15 != 0), 0)) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v16 + (uint64_t)v18 * 88) != v8) goto continue_140469aa8;
                        v19 = v18 | (v12 << 4);
                        if (v19 == -1) {
                            v7 = v5 << 4;
                            goto L_b12;
                        }
                        v20 = v5 << 4;
                        if (v19 == v20) {
                            v7 = v19;
                            goto L_b12;
                        }
                        v7 = v19;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v7 >> 4) * 1424 + (v7 & 0xf)))) goto L_b12;
                            v21 = v7 + 1;
                            if (v20 == v21) {
                                v7 = v20;
                                goto L_b12;
                            }
                            v7 = v21;
                        }
                    continue_140469aa8:
                        v22 = (v17 - 1) & v17;
                        v17 = v22;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            v7 = v5 << 4;
        }
    L_b12:
        v23 = (uint64_t)(v7 >> 4) * 1424 + (v7 & 0xf) * 88;
        if (v23 == (uint64_t)(v5 & 0xfffffff) * 1424) {
            return;
        }
        v1 = *(uint32_u *)(v6 + (v23 + 16) + 80);
    }
    *(uint32_u *)a2 = v1;
    return;
}
