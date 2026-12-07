#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144f625f0.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c7e20.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int32_t sub_144f625f0(struct class_146401e50 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v6, v7;
    uint8_t local_98[36];
    uint8_t local_74[8];
    uint8_t local_50[8];

    *(uint64_u *)local_74 = 7;
    sub_1400c7c90(a1, local_74, a2);
    v1 = *(uint32_u *)&local_74[4];
    if (v1 == 0) {
        v2 = ((uint64_t)local_74 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        v2 = ((uint64_t)local_74 & 0xffffffffffffff00) | 1;
        do {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_145028490(*(uint64_u *)((void *)a1 + ((int64_t)*(int32_u *)(local_98 + v4 + 44) << 3) + 240)));
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    *(uint64_u *)local_50 = 8;
    sub_1400c7e20(a1, local_50, a2);
    v5 = *(uint32_u *)&local_50[4];
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 2;
        v7 = 0;
        do {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_145028490(*(uint64_u *)((void *)a1 + ((int64_t)*(int32_u *)(local_98 + v7 + 80) << 3) + 296)));
            v7 = v7 + 4;
        } while (v6 != v7);
    }
    return v2;
}
