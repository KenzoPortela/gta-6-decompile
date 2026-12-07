#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526e240.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1402298c0.h"

int8_t sub_14526e240(struct s_14526e240_0 *a1)
{
    struct s_14526e240_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14526e240_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14526e240_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14526e240_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14526e240_32 *)a1->f0x0_64;
            v3 = (struct s_14526e240_33 *)local_10;
        }
    }
    v6 = sub_14526e2d0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_14526e2d0(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_14526e2d0_32 *v1;
    uint64_t v2, v5, v8, v11;
    uint32_t v3, v9;
    bool v4, v7, v10;
    uint128_t v6;

    v1 = (struct s_14526e2d0_32 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    for (;;) {
        v2 = v1->f0x20_32;
        for (;;) {
            if ((uint32_t)v2 == -1) break;
            v3 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v2, (uint32_t)(v2 + 1));
            v4 = (uint32_t)v2 == v3;
            if ((uint32_t)v2 == v3) {
                v5 = ((void * (*)(FD_ANYARGS))sub_140005d90)(v1, a2, 0,   &v6);
                v7 = v5 == 0;
                if (!v7) {
                    v6 = *(uint128_t *)(v5 + 16);
                }
                v8 = v1->f0x20_32;
                for (;;) {
                    v9 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v8, (uint32_t)(v8 - 1));
                    v10 = (uint32_t)v8 == v9;
                    v11 = v10 ? v8 : (uint64_t)v9;
                    if ((uint32_t)v8 != v9) {
                        v8 = v11;
                    } else {
                        break;
                    }
                }
                if (v7) {
                    return 0;
                }
                *(uint128_t *)a3 = v6;
                return 1;
            }
            v2 = v4 ? v2 : (uint64_t)v3;
        }
        pause();
    }
}
