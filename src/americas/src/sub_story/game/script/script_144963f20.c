#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144963f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_14032c090.h"

int32_t sub_144963f20(void *a1, struct s_144963f20_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t local_10[12];

    if (a2 == NULL) {
        v1 = 0;
    } else {
        if (a3 == -1) {
            v2 = 0;
        } else {
            v2 = a2->f0x10_64;
        }
        *(uint64_u *)local_10 = v2;
        *(uint32_u *)&local_10[8] = a3;
        v1 = sub_14032c090(a1, local_10);
    }
    return v1;
}

int8_t sub_144963f60(struct s_144963f60_0 *a1)
{
    struct s_144963f60_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_144963f60_33 *v3;
    uint64_t local_10;

    v1 = (struct s_144963f60_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144963f60_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_144963f60_32 *)a1->f0x0_64;
            v3 = (struct s_144963f60_33 *)local_10;
        }
    }
    v6 = sub_144963f20(v3->f0x10_64, v1->f0x8_64, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}
