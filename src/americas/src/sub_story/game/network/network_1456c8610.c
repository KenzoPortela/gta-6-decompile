#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c8610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/network/network_14054adb0.h"

void sub_1456c8610(struct s_1456c8610_0 *a1, void *a2)
{
    uint32_t v1, v6, v8;
    uint64_t v2, v4;
    void *v3, *v5;
    struct s_1456c8610_32 *v7;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_14054adb0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint64_u *)a2;
    v5 = v3 + ((uint64_t)(uint32_t)v2 << 2);
    *(uint32_u *)v5 = 0x1ffff;
    if (v4 == 0) {
        v6 = 0x1ffff;
    } else {
        v7 = *(ptr_u *)&g_14abbe8c8;
        v8 = (uint32_t)((v4 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    *(uint32_u *)v5 = v6;
    return;
}
