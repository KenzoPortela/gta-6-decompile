#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140685160.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140685160(struct class_1463e2020 *a1, struct s_140685160_1 *a2, void *a3)
{
    int32_t v1;
    uint64_t v2, v3;

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x30_8 != 2) {
        return;
    }
    sub_140004b40(&g_1492e3568);
    v1 = *(uint32_u *)&g_1493f3590;
    if (v1 == 2048) {
        sub_144d9dab0(&g_1492e3568); return;
    }
    v2 = (int64_t)v1 * 544;
    *(uint32_u *)&g_1493f3590 = v1 + 1;
    memcpy((void *)&g_1492e35a0 + v2, a1, 512);
    *(ptr_u *)(g_1492e3590 + v2) = a2;
    *(uint32_u *)(g_1492e37a0 + v2) = *(uint32_u *)a3;
    v3 = v2 + (uint64_t)g_1492e3760;
    if (*(uint32_u *)v3 == 0 && *(uint32_u *)(g_1492e3758 + v2) == 1 && a2->f0x30_8 == 2) {
        *(uint32_u *)v3 = 1;
    }
    sub_144d9dab0(&g_1492e3568); return;
}
