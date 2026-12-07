#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c84e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_140685160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea5ce0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1454c84e0(struct class_1461f7650 *a1)
{
    int32_t v1;
    uint64_t v2, v5, v6;
    void *v3, *v4, *v7, *v8;

    if (a1 == NULL) {
        return;
    }
    sub_140004b40(&g_1492e3568);
    v1 = *(uint32_u *)&g_1493f3590;
    v2 = (int64_t)v1 * 544;
    v3 = (void *)g_1492e3590 + v2;
    if (v1 == 0) {
        v4 = (void *)g_1492e3590;
        sub_140ea5d20(v4, v3);
        sub_144d9dab0(&g_1492e3568); return;
    }
    v5 = v2 - 544;
    v6 = 0;
    for (;;) {
        v4 = (void *)g_1492e3590 + v6;
        if (*(uint64_u *)v4 == (uint64_t)a1) break;
        v6 = v6 + 544;
        if (v2 == v6) {
            v4 = v3;
            sub_140ea5d20(v4, v3);
            sub_144d9dab0(&g_1492e3568); return;
        }
    }
    if (v5 == v6) {
        sub_140ea5d20(v4, v3);
        sub_144d9dab0(&g_1492e3568); return;
    }
    v7 = (void *)(v6 + 544);
    do {
        v8 = (void *)g_1492e3590 + (uint64_t)v7;
        if (*(uint64_u *)v8 != (uint64_t)a1) {
            memcpy(v4, v8, 544);
            v4 = v4 + 544;
        }
        v7 = v7 + 544;
    } while (v2 != (uint64_t)v7);
    sub_140ea5d20(v4, v3);
    sub_144d9dab0(&g_1492e3568); return;
}
