#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140341430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_140341430(struct s_140341430_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5, v8, v11, v12;
    uint64_t v2, v9;
    struct s_140341430_33 *v3;
    void *v6, *v7;
    struct s_140341430_32 *v10;

    if (a2 == 0 || *(uint8_t *)&g_149e41da7 != 1) {
        v1 = a1->f0x1a0_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 == 0x1ffff) {
            return NULL;
        }
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            return NULL;
        }
        v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
        if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
            return NULL;
        }
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
                if (__builtin_expect(!!(((uint32_t)28 >> (*(uint32_u *)(v7 + 48) & 0x1f)) & 1), 1)) {
                    return v7;
                }
            }
        }
    } else {
        if (a1->f0x1b4_32 == 0 || a1->f0x274_32 != 1) {
            return NULL;
        }
        v8 = a1->f0x270_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
            if (v10 != NULL) {
                v11 = v10->f0x30_32;
                v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                return (void *)((((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}
