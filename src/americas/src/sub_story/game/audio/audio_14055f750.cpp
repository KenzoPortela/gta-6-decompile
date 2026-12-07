#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14055f750.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/scene/scene_1422d0090.h"
#include "americas/src/sub_story/game/task/ai_145073a70.h"

int32_t class_14619c910::vf7()
{
    return sub_14055f760(this->f0x8_8);
}

int32_t sub_14055f760(uint8_t a1)
{
    uint64_t rax;
    uint32_t v1;

    if (*(uint8_t *)&g_1474f6fa8 != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        if ((uint8_t)sub_14055f790(a1) != 0) {
            return sub_1422d00f0();
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_14055f790(uint8_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if ((a1 & 1) == 0) {
        v1 = 0;
    } else if (*(uint64_u *)&g_14ab56e38 == 0) {
        v1 = 1;
    } else {
        v2 = sub_145073a70(1);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
