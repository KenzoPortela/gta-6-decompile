#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414a79d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/system/system_140867120.h"
#include "americas/src/sub_story/game/system/system_1414a7a90.h"
#include "americas/src/sub_story/game/scene/scene_14556cfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4d80.h"

int8_t sub_1414a79d0(struct s_1414a7a90_0 *a1, struct s_1414a79d0_1 *a2, uint64_t a3)
{
    uint8_t v1, v2, v3;
    uint32_t v4, v7;
    uint64_t v5, v6;
    uint64_t local_48;
    uint8_t local_40[17];

    local_48 = a3;
    v1 = a2->f0x29_8;
    if (v1 == 5) {
        return v1 != 5;
    }
    v2 = a2->f0x28_8;
    v3 = v2;
    if ((v2 & 0x10) == 0) {
        sub_1414a7a90(a1, a2);
        return v1 != 5;
    }
    if (a3 != 0 && a2->f0x30_64 != a3) {
        v4 = a2->f0x14_32;
        v5 = sub_140867340(v4);
        v6 = sub_14556cfa0((void *)a1 + ((uint32_t)sub_1455b4d80((uint8_t)v5) << 4) + 128, local_40, &local_48);
        if (*(uint8_t *)&local_40[16] == 1) {
            v7 = *(uint32_u *)&local_40[12];
            v6 = v7 & 0xf;
            *(uint64_u *)((uint64_t)(v7 >> 4) * 144 + *(uint64_u *)local_40 + (v6 << 3) + 16) = a3;
        }
        v3 = a2->f0x28_8;
    }
    a2->f0x28_8 = v3 | 0x10;
    a2->f0x30_64 = a3;
    sub_1414a7a90(a1, a2);
    return v1 != 5;
}
