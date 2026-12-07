#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142075cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14013f410.h"
#include "americas/src/sub_story/game/scene/scene_1404a9b00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_142075cf0(struct s_142075cf0_0 *a1)
{
    int8_t v1;
    uint64_t v2;
    uint8_t v3, v4;
    uint8_t local_48[24];
    uint8_t local_30[16];
    uint64_t local_20;

    v1 = a1->f0x211_8;
    if (v1 > -1) {
        *(uint32_u *)&local_30[4] = 0;
        local_20 = 0;
        __chkstk();
        *(ptr_u *)&local_30[8] = local_48;
        *(uint32_u *)local_30 = 1;
        v2 = sub_1404a9b00(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32), &local_20, local_30);
        v3 = ((*(uint32_u *)&local_30[4] != 0) << 6) | ((a1->f0x211_8 & 0x1f) | ((uint8_t)v2 << 5)) | 0x80;
        a1->f0x211_8 = v3;
        v4 = v3;
    } else {
        v4 = v1;
    }
    return (v4 & 0x20) >> 5;
}
