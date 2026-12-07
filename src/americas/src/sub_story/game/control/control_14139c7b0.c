#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14139c7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_14139c7b0(uint32_t a1)
{
    uint32_t v1, v3, v4, v6, v9, v10, v11;
    struct s_14139c7b0_32 *v2;
    void *v5, *v12, *v13, *v14;
    uint64_t v7;
    struct s_14139c7b0_33 *v8;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return NULL;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return NULL;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return NULL;
    }
    v6 = *(uint32_u *)(v5 + v1 * v2->f0x8_32 + 156);
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return NULL;
    }
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
    if (v8 == NULL) {
        return NULL;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
        return NULL;
    }
    v10 = v8->f0x30_32;
    v11 = v9 & v10;
    if (v11 != v10) {
        return NULL;
    }
    v12 = (void *)v8->f0x0_64;
    if (v12 == NULL) {
        v13 = NULL;
    } else {
        v14 = v12 + (uint32_t)v7 * v8->f0x8_32;
        v13 = ((uint8_t (*)(FD_ANYARGS))VCALL(v14, 1))(v14, 0xb1389614, v12, v11)   != 0 ? v14 : NULL;
    }
    return v13;
}
