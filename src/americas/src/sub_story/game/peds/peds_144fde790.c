#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"

void *sub_144fde790(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v3, v4;
    struct s_144fde790_32 *v2;
    void *v5, *v7;
    uint64_t v6, v8, v9;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return NULL;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22 || (v4 = v2->f0x30_32, (v3 & v4) != v4)) {
        return NULL;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return NULL;
    }
    v6 = v1 * v2->f0x8_32;
    v7 = v5 + v6;
    v8 = *(uint64_u *)(*(uint64_u *)v7 + 720);
    if (v8 != (uint64_t)sub_14503f490) {
        v9 = ((fn_t)v8)(v7, a2, v6, v2);
    } else {
        v9 = 0;
    }
    return (void *)(v9 != 0 ? v9 : (uint64_t)v7);
}
