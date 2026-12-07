#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142523730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"

void sub_142523730(struct s_142523730_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v9, v13;
    struct s_142523730_32 *v2;
    void *v5, *v10, *v12, *v14;
    struct s_142523730_33 *v7;
    uint8_t v11;
    uint128_t local_28;

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0x0_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = *(ptr_u *)&g_14abb6918;
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
        v10 = (void *)v7->f0x0_64;
        if (v10 != NULL) {
            v11 = a1->f0x34_8;
            v12 = v10 + v8 * v7->f0x8_32;
            v13 = a1->f0x30_32;
            v14 = v5 + v3 * v2->f0x8_32;
            local_28 = *(uint128_t *)((void *)a1 + 32);
            sub_143342c20(v12, (void *)a1 + 8, v14, &local_28, v13, 0, v11);
        }
    }
    return;
}
