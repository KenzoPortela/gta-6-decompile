#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144edf0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/audio/audio_14411d720.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"
#include "americas/src/sub_story/game/audio/audio_144edf1c0.h"
#include "americas/src/sub_story/game/audio/audio_144edf1f0.h"

void sub_144edf0f0(struct s_144edf0f0_0 *a1)
{
    uint64_t v1, v3, v6, v8;
    int32_t v2;
    uint32_t v4, v5, v7;

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_144edf180(v1) != 0) {
        v2 = (uint32_t)sub_144edf1a0(v1);
        if (v2 != 0) {
            if ((int32_t)sub_144edf1f0(v1) < v2) {
                return;
            }
        }
    }
    v3 = sub_144edc6e0(a1->f0x1c_32, 1);
    v4 = *(uint32_u *)&g_14abbef44;
    if ((uint8_t)v3 == 0) {
        a1->f0x24_32 = v4 - 1;
        v5 = *(uint32_u *)&g_14abbef48;
        a1->f0x28_32 = v5;
        v6 = v5;
    } else {
        v6 = a1->f0x28_32;
    }
    a1->f0x1c_32 = v4;
    v7 = *(uint32_u *)&g_14abbef40;
    a1->f0x20_32 = v7;
    v8 = sub_144edf1c0(v4, v6);
    if ((uint32_t)v8 < *(uint32_u *)&g_1499f7240) {
        return;
    }
    a1->f0x30_32 = v7;
    return;
}

int8_t sub_144edf180(uint64_t a1)
{
    struct s_144edf180_32 *v1;

    v1 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 40);
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x16_16 != 0xffff;
}

int32_t sub_144edf1a0(uint64_t a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)((a1 & 0xfffffffffffffff0) + 48);
    return v1 != 3 ? (uint32_t)(v1 == 2) : 10;
}
