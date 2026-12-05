#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140674cd0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140f595d0.h"

int8_t sub_140674cd0(uint32_t a1, void *a2, void *a3)
{
    struct s_140674cd0_32 *v1;
    uint64_t v2, v6, v7, v8, v9;
    uint32_t v3, v4, v5, v11;
    bool v10;

    if (a3 != NULL) {
        v1 = (struct s_140674cd0_32 *)sub_140081d50(a1, a2, a3);
        if (v1 != NULL) {
            v2 = sub_140f595d0(v1->f0x4_32, v1->f0x8_64, a3);
            if ((uint8_t)v2 != 0) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
        }
    } else {
        v3 = a1 << 4;
        if (v3 != 0) {
            v4 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v4 >> 4) * 7184 + (v4 & 0xf)))) break;
                v5 = v4 + 1;
                if (v3 == v5) {
                    v4 = v3;
                    break;
                }
                v4 = v5;
            }
        } else {
            v4 = 0;
        }
        v6 = (uint64_t)(a1 & 0xfffffff) * 7184;
        v7 = (uint64_t)(v4 >> 4) * 7184;
        v8 = v7 + (v4 & 0xf) * 448;
        if (v8 == v6) {
            return 0;
        }
        v9 = v8 + 16;
        for (;;) {
            v10 = *(uint32_u *)(a2 + v9 + 36) != 0;
            v7 = (v7 & 0xffffffffffffff00) | (uint8_t)v10;
            if (v10) {
                return v7;
            }
            if (v4 != v3) {
                v11 = v4 + 1;
                for (;;) {
                    if (v11 >= v3) {
                        if (v11 == v3) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v11 >> 4) * 7184 + (v11 & 0xf)))) goto L_b15;
                    v11 = v11 + 1;
                }
                v11 = v3;
            } else {
                v11 = v3;
            }
        L_b15:
            v9 = (uint64_t)(v11 >> 4) * 7184 + (v11 & 0xf) * 448 + 16;
            if (v9 == v6 + 16) {
                return v7;
            }
            v4 = v11;
        }
    }
    return 0;
}
