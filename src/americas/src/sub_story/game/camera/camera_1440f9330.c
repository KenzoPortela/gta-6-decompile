#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f9330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"

void sub_1440f9330(struct s_1440f9330_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5;
    uint8_t v3;
    struct s_1440f9330_32 *v4;
    uint64_t v6;

    if (a2 > 2) {
        return;
    }
    v1 = 2 - a2;
    if (a1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = a1->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    v6 = v1 << 2;
    *(uint32_u *)(g_1499aab40 + v6) = v2;
    *(uint32_u *)(g_1499aab4c + v6) = 0x3e800000;
    return;
}
