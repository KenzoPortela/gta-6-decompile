#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142538330.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b09a0.h"
#include "americas/src/sub_story/game/scene/scene_14053aac0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"

void class_1461fb4c0::vf13(uint32_t a2)
{
    uint64_t v1, v6, v7;
    struct s_142538330_32 *v2;
    uint32_t v3, v8;
    uint128_t v4;
    void *v5;

    if (this->f0x78_64 == 0) {
        return;
    }
    v1 = sub_140dcf0f0(a2);
    v2 = (struct s_142538330_32 *)this->f0x78_64;
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return;
    }
    if ((uint8_t)v1 != 0) {
        v4 = 0x3f800000;
    } else {
        v4 = 0;
    }
    v5 = (void *)v2->f0x8_64;
    v6 = (uint64_t)v3 * 9 + (uint64_t)v3 * 18 + v3;
    v7 = 0;
    do {
        v8 = *(uint32_u *)(((char *)(v5)) + v7 + 16);
        if (v8 != 0) {
            sub_1400b09a0(((struct class_1462e6510 *)(*(uint64_u *)(this->f0x20_64 + 832))), v8, v4);
        }
        v7 = v7 + 28;
    } while (v6 != v7);
    return;
}
