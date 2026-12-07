#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413d7360.h"
#include "americas/src/sub_story/game/control/control_140c204c0.h"
#include "americas/src/sub_story/game/audio/audio_144eceda0.h"

int32_t sub_1413d7360(struct s_1413d7360_0 *a1)
{
    struct s_1413d7360_32 *v1;
    uint16_t v2;
    struct s_1413d7360_33 *v3;
    uint32_t v4, v7;
    int32_t v5, v6;

    v1 = (struct s_1413d7360_32 *)a1->f0x9638_64;
    v2 = v1->f0x0_16;
    if (v1->f0x1d_8 == 1) {
        v3 = (struct s_1413d7360_33 *)a1->f0x0_64;
        v4 = a1->f0x9640_32;
        v5 = (uint32_t)sub_1413d73c0(v3->f0x68_64, v3->f0xf98_64, a1->f0x961e_16) - v4;
        v6 = v2 - (uint32_t)(~(v5 >> 31) & v5);
        v7 = ~(v6 >> 31) & v6;
    } else {
        v7 = v2;
    }
    return v7;
}

int32_t sub_1413d73c0(void *a1, struct s_1413d73c0_1 *a2, int16_t a3)
{
    void *v1, *v3, *v4;
    int32_t v2, v13;
    uint64_t v5, v7, v9;
    uint32_t v6, v10, v11;
    int16_t v8;
    uint16_t v12;

    v1 = a1 + (uint64_t)(uint32_t)a3 * 40;
    v2 = *(uint32_u *)(v1 + 28);
    if (v2 >= 1) {
        v3 = v1 + 32;
        v4 = *(ptr_u *)v3;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = v5 << 2;
            v8 = *(uint16_u *)(v4 + v7);
            v9 = *(uint64_u *)(a2->f0x10_64 + 8) + (uint64_t)(uint32_t)v8 * 24;
            ((fn_t)*(uint64_u *)(v9 + 8))(*(uint64_u *)v9);
            v10 = *(uint32_u *)(v9 + 16);
            v11 = *(uint32_u *)sub_144ecef40(a2, (uint16_t)v8);
            v4 = *(ptr_u *)v3;
            v12 = *(uint16_u *)(v4 + v7 + 2);
            if (v12 != 0) {
                v13 = (int32_t)(v10 + (~v11 + v12)) / v12;
                v6 = v13 > (int32_t)v6 ? (uint32_t)v13 : v6;
            }
            v5 = v5 + 1;
            if ((uint64_t)v2 == v5) {
                return v6;
            }
        }
    }
    return 0;
}
