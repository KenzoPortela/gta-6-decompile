#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14515d960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"

int32_t sub_14515d960(struct s_14515d960_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_14515d9b0(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        if (__builtin_expect(!!((~a1->f0xa4_32 & 0x7ffe) != 0), 1)) {
            v3 = a1->f0xa0_32;
            return sub_144d9d7a0((uint16_t)v3, v3 >> 16);
        }
        v2 = 0;
    }
    return v2;
}

int8_t sub_14515d9b0(void *a1)
{
    struct s_14515d9b0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    return (*(uint32_u *)(g_1492e0ebc + ((uint64_t)(v2 >> 5) << 2)) >> (v2 & 0x1f)) & 1;
}
