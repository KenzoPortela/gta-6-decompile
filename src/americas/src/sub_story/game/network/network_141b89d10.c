#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b89d10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"

void sub_141b89d10(void *a1, uint32_t a2)
{
    struct s_141b89d10_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v19;
    void *v3, *v9;
    uint128_t v6, v10;
    uint64_t v18;

    v1 = *(ptr_u *)&g_148d47520;
    v2 = v1->f0x10_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = (void *)v1->f0x18_64;
        v4 = v2 << 4;
    } else {
        v5 = v2 - 1;
        v3 = (void *)v1->f0x18_64;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v3 + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != a2) goto continue_141b89d73;
                    v14 = v13 | (v8 << 4);
                    if (v14 == -1) {
                        v4 = v2 << 4;
                        goto L_b10;
                    }
                    v15 = v2 << 4;
                    if (v14 == v15) {
                        v4 = v14;
                        goto L_b10;
                    }
                    v4 = v14;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) goto L_b10;
                        v16 = v4 + 1;
                        if (v15 == v16) {
                            v4 = v15;
                            goto L_b10;
                        }
                        v4 = v16;
                    }
                continue_141b89d73:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v4 = v2 << 4;
    }
L_b10:
    v18 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v18 == (uint64_t)(v2 << 4) * 9) {
        v19 = 0;
    } else {
        v19 = *(uint32_u *)(v3 + (v18 + 16) + 4);
    }
    *(uint32_u *)a1 = v19;
    return;
}
