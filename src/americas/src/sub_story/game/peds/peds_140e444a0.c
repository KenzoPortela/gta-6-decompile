#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e444a0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"

int8_t sub_140e444a0(struct s_140e444a0_0 *a1)
{
    struct s_140e444a0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_140e444a0_33 *v3;
    uint64_t local_10;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_140e444a0_32 *)a1->f0x0_64;
    v3 = (struct s_140e444a0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_140e444a0_33 *)local_10;
            v1 = (struct s_140e444a0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_140e44540(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x10_64 + 40) + 56) + 152), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_140e44540(void *a1, uint32_t a2)
{
    void *v1;
    uint8_t v2, v5;
    struct s_144ffb390_0 *v3;
    uint64_t v4;

    v1 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v2 == 255) {
        v3 = (struct s_144ffb390_0 *)(uint64_t)v2;
    } else {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        if (v3 != NULL) {
            v4 = sub_144ffb390(v3, 0, a2);
            v5 = 1;
            return v5 & (uint8_t)(uint64_t)(uint32_t)v4;
        }
    }
    return 0 & (uint8_t)(uint64_t)v3;
}
