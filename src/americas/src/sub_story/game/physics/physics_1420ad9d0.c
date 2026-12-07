#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ad9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void *sub_1420ad9d0(struct s_1420ad9d0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1420ad9d0_32 *v3;
    void *v6, *v7;

    if ((uint8_t)sub_145311e80((void *)a1 + 400) == 0) {
        return NULL;
    }
    v1 = a1->f0x1b8_32;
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
    return NULL;
}
