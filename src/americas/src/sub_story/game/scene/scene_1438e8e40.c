#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438e8e40.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_14191f160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1438e8e40(struct s_1438e8e40_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v7, v8, v16, v18;
    void *v2, *v6, *v9, *v10, *v14;
    v256_t v11, v12, v13, v15;
    struct s_1438e8e40_32 *v17;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 5) + (v1 << 7);
    v4 = sub_144d9c140(16, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = v2 + 144;
        v7 = (v5 << 5) + (v5 << 7);
        v8 = 0;
        do {
            v9 = (void *)(v4 + v8);
            if (v9 != NULL) {
                v10 = v6 + v8;
                v11 = *(v256_u *)(v10 - 144);
                v12 = *(v256_u *)(v10 - 112);
                v13 = *(v256_u *)(v10 - 80);
                *(v256_u *)(v9 + 80) = *(v256_u *)(v10 - 64);
                *(v256_u *)(v9 + 64) = v13;
                *(v256_u *)(v9 + 32) = v12;
                *(v256_u *)v9 = v11;
                *(uint128_t *)(v9 + 112) = *(uint128_t *)(v10 - 32);
                *(uint128_t *)(v9 + 128) = *(uint128_t *)(v10 - 16);
                v14 = v9 + 144;
                *(uint8_t *)v14 = (*(uint8_t *)v14 & 0xfe) | (*(uint8_t *)v10 & 1);
            }
            v8 = v8 + 160;
        } while (v7 != v8);
    }
    if (a3 != a2) {
        v15 = *(v256_t *)&g_1461746a0;
        v16 = (v5 << 5) + (v5 << 7);
        v17 = (struct s_1438e8e40_32 *)(v4 + v16);
        v18 = v3 - v16;
        do {
            if (v17 != NULL) {
                v17->f0x0_64 = 0;
                v17->f0x8_32 = 0xffffffff;
                *(v256_u *)((void *)v17 + 12) = v15;
                v17->f0x2c_8 = 0;
                v17->f0x30_64 = 0x3f8000003f800000;
                v17->f0x38_32 = 0;
                v17->f0x54_32 = 0;
                v17->f0x58_8 = 0;
                *(uint128_t *)((void *)v17 + 64) = 0;
                v17->f0x5c_32 = 0xcadd9676;
                *(uint128_t *)((void *)v17 + 96) = 0;
                *(uint64_u *)((void *)v17 + 112) = 0x7f7fffff7f7fffff;
                *(uint64_u *)((void *)v17 + 120) = 0x7f7fffff7f7fffff;
                *(uint64_u *)((void *)v17 + 128) = 0xff7fffffff7fffff;
                *(uint64_u *)((void *)v17 + 136) = 0xff7fffffff7fffff;
                v17->f0x90_8 = v17->f0x90_8 & 0xfe;
            }
            v17 = (void *)v17 + 160;
            v18 = v18 - 160;
        } while (v18 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}
