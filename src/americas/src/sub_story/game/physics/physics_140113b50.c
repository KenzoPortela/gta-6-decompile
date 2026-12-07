#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140113b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_140113b50(uint32_t a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140113b50_32 *v3;

    if (((a2 == NULL) | (a1 == 0)) == 0) {
        v1 = *(uint32_u *)(a2 + (uint64_t)(a1 - 1) * 48 + 16);
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                return (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}
