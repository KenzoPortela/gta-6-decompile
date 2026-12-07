#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440e46c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_1428383b0.h"
#include "americas/src/sub_story/game/audio/audio_143205a10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int8_t sub_1440e46c0(struct s_1440e46c0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;
    uint128_t v3;
    uint64_t v4;
    uint8_t v5;

    v1 = *(uint32_u *)&g_14abbef40;
    if (a2 == 0) {
        v2 = v1 - a1->f0x3c_32;
        if (__builtin_expect(!!(v2 < 51), 0)) {
            return a1->f0x38_8 & 1;
        }
    }
    ((void (*)(FD_ANYARGS))sub_1428383b0)(  &v3);
    v4 = sub_143205a10(a1->f0x8_64, v3);
    v5 = (a1->f0x38_8 & 0xfe) | (uint8_t)v4;
    a1->f0x38_8 = v5;
    a1->f0x3c_32 = v1;
    return v5 & 1;
}

uint64_t sub_1440e4710(uint32_t a1)
{
    struct s_140bc1710_0 *v1;

    v1 = (struct s_140bc1710_0 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140bc1710(v1);
}

int32_t sub_1440e4740(struct s_1440e4740_0 *a1, uint8_t a2)
{
    struct s_1440e46c0_0 *v1;

    v1 = (struct s_1440e46c0_0 *)sub_140aaa390(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v1 = (struct s_1440e46c0_0 *)sub_1440e4710(a1->f0x9c_32);
        if (v1 == NULL) {
            return 0;
        }
    }
    return sub_1440e46c0(v1, a2);
}
