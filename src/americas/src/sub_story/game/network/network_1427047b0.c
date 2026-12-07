#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427047b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"

int32_t sub_1427047b0(struct s_1427047b0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v9;
    uint64_t v2;
    struct s_1427047b0_32 *v3;
    void *v6, *v7, *v8;
    v256_t v10;

    v1 = a1->f0xe0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
                    v8 = (void *)a1 + 160;
                    sub_1402a6520(v7, v8, 2);
                    a3 = (uint32_t)a3;
                }
            }
        }
    }
    if (a2 == NULL) {
        v9 = 1;
    } else if ((uint32_t)a3 != 64) {
        v9 = 2;
    } else {
        v10 = *(v256_u *)((void *)a1 + 160);
        *(v256_u *)(a2 + 32) = *(v256_u *)((void *)a1 + 192);
        *(v256_u *)a2 = v10;
        v9 = 0;
    }
    return v9;
}
