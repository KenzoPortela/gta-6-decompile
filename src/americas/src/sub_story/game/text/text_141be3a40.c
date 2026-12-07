#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be3a40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/text/text_1458c9570.h"

void sub_141be3a40(struct s_141be3a80_0 *a1)
{
    if (a1 != NULL) {
        if (sub_141be3a80(a1) != 0) {
            sub_141be3ab0(*(uint64_u *)&g_14999abb8, a1); return;
        }
    }
    return;
}

int32_t sub_141be3a80(struct s_141be3a80_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_14530d6f0(a1) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint16_u *)(a1->f0x8_64 + 40);
    }
    return v1;
}

uint64_t sub_141be3ab0(struct s_140004b40_0 *a1, void *a2)
{
    struct s_141be3ab0_32 *v1;
    int32_t v2, v3, v5;
    uint64_t v4;
    uint32_t v6;
    void *v7, *v8;

    v1 = *(ptr_u *)&g_147bc5da8;
    v2 = v1->f0xc_32;
    sub_140004b40(a1);
    if (v2 < 1) {
        return sub_144d9dab0(a1);
    }
    v3 = v1->f0x10_32;
    if (v3 < 1) {
        return sub_144d9dab0(a1);
    }
    v4 = 1;
    v5 = v3;
    do {
        v6 = (uint32_t)(v4 - 1) & 0xffffff;
        if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) == 0) {
            v7 = (void *)v1->f0x0_64;
            if (v7 != NULL) {
                v8 = v7 + v6 * v1->f0x8_32;
                if (*(uint64_u *)(v8 + 16) == (uint64_t)a2) {
                    sub_1458c9940(a1, v8);
                }
                v5 = v5 - 1;
            }
        }
        if ((int32_t)v4 >= v2) break;
        v4 = (uint32_t)v4 + 1;
    } while (v5 > 0);
    return sub_144d9dab0(a1);
}
