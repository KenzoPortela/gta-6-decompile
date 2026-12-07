#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14529bc80.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1402298c0.h"

int8_t sub_14529bc80(struct s_14529bc80_0 *a1)
{
    struct s_14529bc80_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14529bc80_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14529bc80_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14529bc80_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14529bc80_32 *)a1->f0x0_64;
            v3 = (struct s_14529bc80_33 *)local_10;
        }
    }
    v6 = sub_14529bd20(v3->f0x10_32, v1->f0x8_32, v1->f0x10_64, v1->f0x18_64, v1->f0x20_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_14529bd20(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_14529bd20_32 *v2;
    uint64_t v3, v6, v9, v12;
    uint32_t v4, v10;
    bool v5, v8, v11;
    uint128_t v7;

    v1 = (void *)a5;
    v2 = (struct s_14529bd20_32 *)sub_1402298c0(a1);
    if (v2 == NULL) {
        return 0;
    }
    for (;;) {
        v3 = v2->f0x20_32;
        for (;;) {
            if ((uint32_t)v3 == -1) break;
            v4 = atomic_cas32((uint64_t)&v2->f0x20_32, (uint32_t)v3, (uint32_t)(v3 + 1));
            v5 = (uint32_t)v3 == v4;
            if ((uint32_t)v3 == v4) {
                v6 = ((void * (*)(FD_ANYARGS))sub_140005d90)(v2, a2, 0,   &v7);
                v8 = v6 == 0;
                if (!v8) {
                    v7 = *(uint128_t *)(v6 + 32);
                }
                v9 = v2->f0x20_32;
                for (;;) {
                    v10 = atomic_cas32((uint64_t)&v2->f0x20_32, (uint32_t)v9, (uint32_t)(v9 - 1));
                    v11 = (uint32_t)v9 == v10;
                    v12 = v11 ? v9 : (uint64_t)v10;
                    if ((uint32_t)v9 != v10) {
                        v9 = v12;
                    } else {
                        break;
                    }
                }
                if (v8) {
                    return 0;
                }
                *(uint32_u *)a3 = v7;
                *(uint32_u *)a4 = (uint32_t)(v7 >> 32);
                *(uint32_u *)v1 = (uint32_t)(v7 >> 64);
                return 1;
            }
            v3 = v5 ? v3 : (uint64_t)v4;
        }
        pause();
    }
}
