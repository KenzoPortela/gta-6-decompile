#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5800.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"

uint64_t sub_1454c5800(struct s_1454c5800_0 *a1)
{
    uint64_t v1, v7, v8, v9, v10, v11;
    uint32_t v2, v4, v5, v6, v13;
    void *v3;
    uint8_t v12;

    if (__builtin_expect(!!(a1->f0x1c_32 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x18_32;
        v3 = (void *)a1->f0x20_64;
        v4 = v2 << 4;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)(v2 & 0xfffffff) * 272;
        v8 = (uint64_t)(v5 >> 4) * 272;
        v9 = v8 + (uint8_t)(v5 << 4);
        if (v9 != v7) {
            v10 = v7 + 16;
            v11 = v9 + 16;
            v1 = (v8 & 0xffffffffffffff00) | 1;
            for (;;) {
                v12 = *(uint32_u *)(*(uint64_u *)(v3 + v11 + 8) + 16) != 0;
                if (v5 == v4) {
                    v13 = v4;
                    goto continue_b15;
                }
                v13 = v5 + 1;
                for (;;) {
                    if (v13 >= v4) {
                        if (__builtin_expect(!!(v13 == v4), 1)) {
                            v13 = v4;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) break;
                    v13 = v13 + 1;
                }
            continue_b15:
                v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & v12);
                v11 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4) + 16;
                if (v11 == v10) {
                    return v1;
                }
                v5 = v13;
            }
        }
        v1 = (v8 & 0xffffffffffffff00) | 1;
    }
    return v1;
}
