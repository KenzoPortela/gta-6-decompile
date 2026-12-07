#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1418691a0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"

void *sub_1418691a0(void *a1)
{
    struct s_1418691a0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1418691a0_33 *v3;
    uint64_t local_8;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = *(ptr_u *)a1;
    v3 = (struct s_1418691a0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(v2 <= (uint64_t)v3 && v2 + 0x1fffff >= (uint64_t)v3), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_1418691a0_33 *)local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    return (void *)sub_141869230(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x10_64 + 40) + 56) + 152), v1->f0x8_32, v1->f0x10_64);
}

void *sub_141869230(void *a1, uint32_t a2, struct s_141869230_2 *a3)
{
    void *v1;
    int8_t v2;
    struct s_144ffb8f0_0 *v3;

    v1 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v2 != 255) {
        if (a3 != NULL) {
            v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
            if (v3 != NULL) {
                return sub_144ffb8f0(v3, a2, a3->f0x10_64);
            }
        }
    }
    return v1;
}
