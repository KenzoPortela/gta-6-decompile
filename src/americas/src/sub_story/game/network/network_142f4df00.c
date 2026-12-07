#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f4df00.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t sub_142f4df00(struct class_146399310 *a1)
{
    uint8_t v1;
    uint64_t v2, v3;

    if ((a1->f0xb241_8 & 0x20) == 0 || (a1->f0xabb4_8 & 4) != 0) {
        v1 = 0;
    } else {
        v2 = sub_144fd53c0();
        v3 = sub_144dc06d0(a1->f0xb16c_32, (uint32_t)v2);
        v1 = (uint32_t)v3 >= *(uint32_u *)&g_149e448bc;
    }
    return v1;
}

int8_t sub_142f4df40(struct class_146399310 *a1)
{
    uint32_t v1;
    int8_t v2;
    uint64_t v3, v4;
    uint8_t v5;

    if (a1->f0xb22c_32 != 1) {
        return 0;
    }
    v1 = a1->f0xb140_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0xb26f_8;
    if ((v2 & 0x20) != 0) {
        v3 = sub_144dc06c0(v1);
        if ((uint32_t)v3 > *(uint32_u *)&g_149e44894) {
            return 1;
        }
    } else if (v2 <= -1) {
        v4 = sub_144dc06c0(v1);
        v5 = 1;
        if ((uint32_t)v4 > *(uint32_u *)&g_149e44898) {
            return v5;
        }
    }
    return 0;
}
