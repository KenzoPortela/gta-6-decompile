#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6e6c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/system/system_14225dd10.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/scene/scene_145b6e7c0.h"

uint64_t sub_145b6e6c0(struct s_145b6e740_0 *a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = (uint64_t)a1;
    if (((v1 + 0x1fffff >= (uint64_t)a1) & (v1 <= (uint64_t)a1)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a1 = (struct s_145b6e740_0 *)local_8;
        }
    }
    return sub_145b6e740(a1 == NULL ? (uint64_t)a1 : (uint64_t)a1 + 8);
}

uint64_t sub_145b6e740(struct s_145b6e740_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 320;
    sub_14131d9b0(v1);
    sub_14131d9b0(v1);
    sub_14131d9b0(v1);
    a1->f0x8_64 = (uint64_t)&g_146625810;
    a1->f0x10_64 = (uint64_t)&g_146625840;
    a1->f0x18_64 = (uint64_t)&g_1466258f0;
    a1->f0x20_64 = (uint64_t)&g_146625900;
    a1->f0x28_64 = (uint64_t)&g_146625920;
    return sub_145b6e7c0((void *)a1 + 264);
}
