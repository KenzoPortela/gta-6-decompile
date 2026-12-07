#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143e08080.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a1400.h"

int8_t sub_143e08080(struct s_140c2f4d0_0 *a1, struct s_140c2f4d0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    if (a1 == NULL) {
        v1 = a2 != NULL;
    } else {
        v2 = *(uint64_u *)&g_14abce178;
        local_8 = (uint64_t)a1;
        if (((v2 + 0x1fffff >= (uint64_t)a1) & (v2 <= (uint64_t)a1)) == 1) {
            v3 = *(uint64_u *)&g_14abce1e8;
            v4 = (uint64_t)&local_8 - v3;
            if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
                a1 = (struct s_140c2f4d0_0 *)local_8;
            }
        }
        v5 = sub_140c2f4d0(a1 == NULL ? (uint64_t)a1 : (uint64_t)a1 + 8, a2);
        v1 = (uint8_t)v5 ^ 1;
    }
    return v1;
}

int8_t sub_143e08110(struct s_143e08110_0 *a1)
{
    struct s_143e08110_32 *v1;
    uint64_t v2;

    v1 = (struct s_143e08110_32 *)a1->f0x0_64;
    v2 = sub_143e08080(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}
