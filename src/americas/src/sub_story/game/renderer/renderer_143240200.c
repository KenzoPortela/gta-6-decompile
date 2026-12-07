#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143240200.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140d00a90.h"
#include "americas/src/sub_story/game/network/network_1455caa00.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b93cb0.h"
#include "americas/src/sub_story/game/network/network_145d41530.h"

int32_t sub_143240200(struct s_143240200_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    v1 = a1->f0x30_32;
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x64_8);
    if ((uint8_t)v2 != 0) {
        v3 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v3 = sub_1455caa00(a1->f0x5c_32);
    }
    if (v1 == -1 && (uint8_t)v3 != 0) {
        sub_145d41530(a1);
        v3 = sub_145b93cb0(0x25010003, &g_1499aa258, 0x2800, 0);
        a1->f0x30_32 = v3;
        a1->f0x3c_32 = 0;
        a1->f0x38_32 = 1;
        if ((uint32_t)v3 == -1) {
            sub_1457d1ec0(&g_146c31940, 4, 126, 0xfda37fa3);
            a1->f0x3c_32 = 0xffffffff;
            v4 = atomic_xchg32((uint64_t)&a1->f0x38_32, 2);
            v3 = v4;
        }
    }
    return v3;
}
