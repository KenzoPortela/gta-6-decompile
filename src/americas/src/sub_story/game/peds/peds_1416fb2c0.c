#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416fb2c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e6c0.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"

void sub_1416fb2c0(void *a1)
{
    struct s_1416fb2c0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1416fb2c0_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1416fb2c0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(v2 <= (uint64_t)v3 && v2 + 0x1fffff >= (uint64_t)v3), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_1416fb2c0_33 *)local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    sub_1416fb340(v3->f0x10_64, v3->f0x28_8, v1->f0x8_32, v1->f0x10_64);
    return;
}

void sub_1416fb340(struct s_1416fb340_0 *a1, uint8_t a2, uint32_t a3, struct s_1416fb340_3 *a4)
{
    struct s_1416fb340_32 *v1;

    if (a4 == NULL) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_144ffb190((void *)a1 + (uint64_t)a1->f0x648_32 * 48 + 1616, a3, a4->f0x10_64, 1); return;
    }
    v1 = (struct s_1416fb340_32 *)VCALL(a1, 1)(a1);
    if (v1 != NULL) {
        sub_140034db0(v1->f0x10_64, a3, a4->f0x10_64); return;
    }
    return;
}
