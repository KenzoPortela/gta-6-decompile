#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14415c790.h"
#include "americas/src/sub_story/game/script/script_140e11390.h"

void sub_14415c790(struct s_14415c790_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v11, v12, v13;
    uint128_t v8, v9;
    void *v10;

    v1 = a1->f0x60_32;
    if ((a1->f0x65_8 & 1) != 0) {
        v2 = v1 + 1;
        if (v2 < 2) {
            return;
        }
        v3 = v2 >> 1;
        v4 = (uint64_t)v3 << 5;
        v5 = ((uint64_t)(a2 * v3) << 4) + a1->f0x8_64;
        v6 = 1;
        v7 = 0;
        do {
            __unknown("unlifted vcvtph2ps mem=read",   v5,   v6,   &v8,   &v9);
            v10 = a3 + v7;
            *(uint128_t *)v10 = v9;
            if (v6 < a1->f0x60_32) {
                *(uint128_u *)(v10 + 16) = v8;
            }
            v7 = v7 + 32;
            v6 = v6 + 2;
        } while (v4 != v7);
    } else if (a1->f0x64_8 != 0) {
        v11 = ((uint64_t)(v1 * a2) << 4) + a1->f0x8_64;
        v12 = 0;
        v13 = 0;
        do {
            v13 = v13 + 1;
            *(uint128_t *)(a3 + v12) = *(uint128_t *)(v11 + v12);
            v12 = v12 + 16;
        } while (v13 < ((uint32_t)a1->f0x64_8 + 3) >> 2);
    }
    return;
}
