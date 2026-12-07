#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143b0fb80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140093630.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/task/ai_144edc1d0.h"
#include "americas/src/sub_story/game/audio/audio_14529e990.h"

int32_t class_1465290c0::vf5(uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2, *v3;
    struct s_143b0fb80_32 *v4;
    int32_t v5, v7;
    struct s_143b0fb80_33 *v6;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v3 = ((char *)(v2)) + 233;
    if ((*(uint8_t *)v3 & 8) != 0) {
        return v1;
    }
    if ((uint8_t)sub_143b0fc20(this, a2) == 0) {
        v1 = 0;
    } else {
        v4 = (struct s_143b0fb80_32 *)this->f0x70_64;
        v5 = v4->f0x10_32;
        if (v5 >= 0 && *(uint64_u *)(((char *)((void *)v4)) + ((int64_t)v5 << 3) + 32) != 0) {
            *(uint8_t *)v3 = *(uint8_t *)v3 | 8;
            return v1;
        }
        v6 = (struct s_143b0fb80_33 *)this->f0x78_64;
        v7 = v6->f0x10_32;
        if (v7 < 0 || *(uint64_u *)(((char *)((void *)v6)) + ((int64_t)v7 << 3) + 32) == 0) {
            if ((uint8_t)sub_144edc1d0(*(uint32_u *)(((char *)(v2)) + 156)) != 0) {
                sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v2)), 0x10018, 1, 1, 5);
            }
        }
        *(uint8_t *)v3 = *(uint8_t *)v3 | 8;
    }
    return v1;
}

int8_t sub_143b0fc20(struct class_1465290c0 *a1, uint8_t a2)
{
    void *v1;
    uint64_t v2, v3;

    v1 = ((char *)((void *)a1)) + 96;
    a1->f0x155_8 = a2;
    if (*(uint32_u *)&g_149c3a8f0 != 0 || *(uint8_t *)&g_14a9514e0 != 1) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)&g_149251860;
    }
    v3 = sub_14529e990(((struct class_1463cbe70 *)(v1)), *(uint32_u *)&g_14abbef4c, 0, v2, 0, 0, 0);
    if ((uint8_t)v3 != 0) {
        a1->f0x155_8 = 0;
    }
    return v3;
}
