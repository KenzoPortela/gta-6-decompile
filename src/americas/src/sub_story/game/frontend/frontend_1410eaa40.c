#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaa40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaaf0.h"

void *sub_1410eaa40(struct class_146663950 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1410eaa40_32 *v3;
    void *v6, *v7;

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return NULL;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return NULL;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (void *)sub_1410eaaf0(v6 + (uint32_t)v2 * v3->f0x8_32, a1->f0x10_64, 0, a1->f0x310_32, a1->f0x314_32, a2);
            return v7;
        }
    }
    return NULL;
}
