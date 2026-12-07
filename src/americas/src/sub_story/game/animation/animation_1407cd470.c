#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145369240.h"
#include "americas/src/sub_story/game/audio/audio_1454fd2c0.h"

void sub_1407cd470(void *a1, struct s_1407cd470_1 *a2)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_28[8];
    uint64_t local_20;

    sub_1454fd2c0(a2, &local_20, local_28);
    v1 = sub_145369240(a2, local_20);
    if ((a2->f0x6d_8 & 0x40) != 0) {
        ((fn_t)a2->f0x90_64)(v1 + 8);
    }
    v2 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a1 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)a1 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)a1 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    return;
}
