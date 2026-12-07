#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144edd980.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/scene/scene_1400fcfb0.h"
#include "americas/src/sub_story/game/control/control_140758390.h"
#include "americas/src/sub_story/game/audio/audio_144e683b0.h"

void *sub_144edd980(struct s_144edd980_0 *a1, struct s_144edd980_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    void *v5;
    uint64_t v6, v7;

    v1 = a2->f0x10_32;
    if (v1 != -1) {
        return sub_144e683b0((void *)a1 + 88, v1);
    }
    v2 = a1->f0x70_8;
    v3 = a2->f0xc_32;
    v4 = a1->f0x2c_32 - v2;
    if (v3 >= v4) {
        v5 = NULL;
    } else {
        v6 = (v2 << 3) + a1->f0x30_64;
        v7 = (uint64_t)v3 + 1;
        for (;;) {
            v5 = (void *)VCALL(a2, 1)(a2, *(uint64_u *)(v6 + (v7 << 3) - 8));
            if ((uint8_t)(uint64_t)v5 != 0) {
                return v5;
            }
            if (v7 < v4) {
                v7 = v7 + 1;
            } else {
                break;
            }
        }
    }
    return v5;
}
