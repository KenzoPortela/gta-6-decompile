#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9e4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

uint64_t class_1465339c0__vf4(uint64_t a1, struct s_143b9e4d0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v8;
    int32_t v3, v6;
    int32_t v7, v10, v11, v12;
    struct s_143b9e4d0_33 *v9;

    v1 = a2->f0x20_64;
    if (v1 != 0) {
        v2 = sub_144da10f0(*(uint32_u *)(a2->f0x18_64 + 156));
        v3 = *(uint32_u *)(v2 + 420);
        if (__builtin_expect(!!(v3 < 1), 0)) {
            v4 = 0;
            return (v2 & 0xffffffffffffff00) | (uint8_t)(v1 == v4);
        }
        v2 = v2 + 424;
        v5 = v3;
        for (;;) {
            v6 = *(uint32_u *)(v2 + 4);
            if (((uint32_t)v6 & 0x7fffffff) == 0x6f175677) break;
            v2 = v2 + 16;
            if (v5 == 1) {
                v4 = 0;
                return (v2 & 0xffffffffffffff00) | (uint8_t)(v1 == v4);
            }
            v5 = v5 - 1;
        }
        if (v6 >= 0) {
            v7 = *(uint32_u *)(v2 + 8);
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) {
                v2 = v7;
            } else {
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                if (v9 != NULL) {
                    v10 = v9->f0x30_32;
                    v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                    v12 = ((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10);
                    v4 = v12 == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
                    v2 = v12;
                    return (v2 & 0xffffffffffffff00) | (uint8_t)(v1 == v4);
                }
                v2 = v7;
            }
        }
        v4 = 0;
        return (v2 & 0xffffffffffffff00) | (uint8_t)(v1 == v4);
    }
    return 0;
}
