#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14197e160.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140117740.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2e0.h"

int8_t sub_14197e160(struct s_14197e160_0 *a1)
{
    struct s_14197e160_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_14197e160_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14197e160_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = sub_14197e1f0(v3 + 8, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_14197e1f0(void *a1, uint32_t a2, void *a3)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_1c;
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2e0(VCALL(a1, 0)(a1), a2));
    v1 = (struct s_140092760_0 *)local_18;
    local_1c = 0;
    v2 = sub_140092760(v1, &local_1c);
    if ((uint8_t)v2 != 0) {
        *(uint32_u *)a3 = local_1c;
    }
    return v2;
}
