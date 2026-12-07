#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3ddd0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e6c0.h"
#include "americas/src/sub_story/game/camera/camera_1447921c0.h"

int8_t sub_145a3ddd0(struct s_145a3ddd0_0 *a1)
{
    struct s_145a3ddd0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_145a3ddd0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_145a3ddd0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_145a3ddd0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (v2 <= (uint64_t)v3) {
        if (v2 + 0x1fffff >= (uint64_t)v3) {
            v4 = *(uint64_u *)&g_14abce1e8;
            v5 = (uint64_t)&local_10 - v4;
            if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
                v1 = (struct s_145a3ddd0_32 *)a1->f0x0_64;
                v3 = (struct s_145a3ddd0_33 *)local_10;
            }
        }
    }
    v6 = sub_145a3de60(v3->f0x10_64, v3->f0x20_8, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_145a3de60(struct s_145a3de60_0 *a1, uint8_t a2, uint32_t a3, void *a4)
{
    struct s_145a3de60_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_14;

    local_14 = 0;
    if ((a2 & 1) == 0) {
        v1 = (struct s_145a3de60_32 *)VCALL(a1, 2)(a1);
        if (v1 == NULL) {
            return 0;
        }
        v2 = sub_144792310(v1->f0x10_64, a3, &local_14);
    } else {
        v2 = sub_140b25240((void *)a1 + (uint64_t)a1->f0x648_32 * 48 + 1616, a3, &local_14);
    }
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v3 = local_14;
    *(uint32_u *)a4 = v3;
    return 1;
}
