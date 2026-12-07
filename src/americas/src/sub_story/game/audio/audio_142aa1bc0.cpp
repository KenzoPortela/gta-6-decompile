#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142aa1bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/audio/audio_142aa1b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_14631f3b0::vf4(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint8_t local_1e8[228];
    uint8_t local_c8[176];

    this->f0x10_32 = 6;
    this->f0x1c_32 = 0x44bb8000;
    this->f0x28_16 = 1;
    this->f0x2a_8 = 0;
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    sub_142a9a1f0(((struct s_142a99240_0 *)(this->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_1e8)));
    v1 = sub_142a9a2d0(((struct class_14631f360 *)(this)), ((void *)(a3 + 16)), ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_1408b1e60_1 *)(local_1e8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v2 = *(uint64_u *)&local_1e8[216];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    return v1;
}
