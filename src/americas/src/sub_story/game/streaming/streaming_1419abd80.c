#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1419abd80.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea65a0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

int8_t sub_1419abd80(void *a1, void *a2)
{
    struct s_1407cd470_1 *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t local_24;
    uint64_t local_20;

    if (a1 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   != 0x4f31c2d3) {
        return 0;
    }
    sub_144f61f00(&local_24);
    v1 = (struct s_1407cd470_1 *)sub_141c03370(sub_144f61f30(local_24), 0x707879c1c878e24f, 1);
    if (v1 == NULL) {
        return 0;
    }
    sub_1407cd470(&local_20, v1);
    v2 = local_20;
    *(uint64_u *)a2 = v2;
    v3 = *(uint64_u *)&g_14abce178;
    if (((v3 + 0x1fffff >= v2) & (v3 <= v2)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)a2 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)a2 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v2 = *(uint64_u *)a2;
        }
    }
    sub_143ea7d70(v2 + 8, a1);
    return 1;
}
