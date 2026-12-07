#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a2e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_1451a2e70(void *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    uint32_t v3, v6, v7;
    struct s_1451a2e70_32 *v5;
    void *v8, *v9;

    v1 = *(uint32_u *)(a1 + 104);
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)(a1 + (v2 << 2) + 8);
            v4 = (uint64_t)v3 & 0x1ffff;
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
                if (v5 != NULL) {
                    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                    if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 != NULL) {
                            v9 = v8 + (uint32_t)v4 * v5->f0x8_32;
                            if (*(uint16_u *)(v9 + 192) == 12 || *(uint16_u *)(v9 + 194) == 12) {
                                return v9;
                            }
                        }
                    }
                }
            }
            v2 = v2 + 1;
            if ((uint32_t)v1 == v2) {
                return NULL;
            }
        }
    }
    return NULL;
}
