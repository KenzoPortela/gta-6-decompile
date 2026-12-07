#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453a8290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_1453a8290(void *a1, int32_t a2)
{
    uint32_t v1, v5, v8, v9;
    int64_t v2, v13;
    uint64_t v3, v6;
    struct s_1453a8290_32 *v4;
    struct s_1453a8290_33 *v7;
    bool v10, v11;
    int32_t v12;

    if (__builtin_expect(!!(a2 >= 1), 1)) {
        v1 = *(uint32_u *)&g_14abbef40;
        v2 = (uint32_t)a2;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(a1 + (v3 << 3));
            if (v4 != NULL) break;
            v3 = v3 + 1;
            if ((uint64_t)v2 == v3) {
                return NULL;
            }
        }
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = (struct s_1453a8290_33 *)v4->f0x8_64;
            if (v7 != NULL && v7->f0x5488_8 == 1 && v7->f0x5428_64 != 0 && v7->f0x5454_32 != -1 && v7->f0x5458_32 != 0xffff) {
                v8 = v7->f0x5478_32 + v7->f0x547c_32;
                v9 = v1 - v8;
                v10 = v9 <= v5;
                v11 = v1 > v8;
                v5 = v11 ? (v10 ? v5 : v9) : v5;
                v6 = v11 ? (v10 ? v6 : (uint64_t)v7) : v6;
            }
            v4 = (struct s_1453a8290_32 *)v4->f0x10_64;
            if (v4 != NULL) goto continue_b13;
            v12 = v3 + 1;
            if (v12 >= a2) goto continue_b13;
            v13 = (int64_t)v12 + 1;
            for (;;) {
                v4 = *(ptr_u *)(a1 + (v13 << 3) - 8);
                if (((v4 == NULL) & (v13 < v2)) != 0) {
                    v13 = v13 + 1;
                } else {
                    break;
                }
            }
            v3 = v13 - 1;
        continue_b13:
            if (v4 == NULL) {
                return (void *)v6;
            }
        }
    }
    return NULL;
}
