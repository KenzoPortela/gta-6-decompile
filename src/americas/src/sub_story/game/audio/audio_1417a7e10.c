#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417a7e10.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/network/network_1412e9bb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void *sub_1417a7e10(struct s_144e6e530_1 *a1)
{
    uint8_t local_14[4];
    uint64_t local_10;

    local_10 = 0;
    sub_1417a7e40(local_14, a1, &local_10);
    return (void *)local_10;
}

void sub_1417a7e40(void *a1, struct s_144e6e530_1 *a2, void *a3)
{
    uint32_t v1, v2;
    struct s_1417a7e40_32 *v3;
    uint64_t v4;
    struct class_146600350 *v5;

    v1 = *(uint32_u *)&g_149aa40b4;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_149aa40b8;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    for (;;) {
        v5 = (struct class_146600350 *)v3->f0x10_64;
        if (v5 == NULL) break;
        if ((uint8_t)sub_14519fae0(v5, a2) != 0) break;
        if (v4 == 40) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v3 = (void *)v3 + 40;
        v4 = v4 - 40;
    }
    if (a3 != NULL) {
        *(ptr_u *)a3 = v3;
    }
    v2 = v3->f0x8_32;
    *(uint32_u *)a1 = v2;
    return;
}
