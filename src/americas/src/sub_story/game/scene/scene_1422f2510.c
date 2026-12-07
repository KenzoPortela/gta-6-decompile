#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422f2510.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e2280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct s_144fd9d80_16 *sub_1422f2510(struct s_1422f2510_0 *a1)
{
    void *v1, *v2, *v3;
    uint32_t v4;
    uint64_t v5, v6, v7;
    struct s_144fd9d80_16 *v8;
    uint64_t local_30;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1);
    }
    v3 = (void *)a1->f0x30_64;
    v4 = a1->f0x2c_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 3;
        v6 = 0;
        do {
            v7 = *(uint64_u *)(v3 + v6);
            if (v7 != 0) {
                sub_1422f2510(v7);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 56);
            }
            v6 = v6 + 8;
        } while (v5 != v6);
        v3 = (void *)a1->f0x30_64;
    }
    a1->f0x2c_32 = 0;
    sub_144fc9930(&local_30, 0);
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    sub_144fd9d80(local_30);
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    sub_144fc9930(&local_30, 0);
    v8 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_30);
    a1->f0x30_64 = 0;
    return v8;
}
