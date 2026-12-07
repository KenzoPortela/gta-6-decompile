#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142aa19d0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140e81040.h"
#include "americas/src/sub_story/game/audio/audio_141fc0420.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/audio/audio_142aa1990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

int8_t class_14631f450::vf4(struct s_140188290_32 *a2, uint64_t a3)
{
    uint64_t v1, v4;
    uint8_t v2;
    struct s_140e81040_0 *v3;
    uint8_t local_1f8[228];
    uint8_t local_d8[184];

    if ((uint8_t)sub_141fc0420(a2, 21) == 0) {
        return 0;
    }
    this->f0x10_32 = 8;
    this->f0x1c_32 = 0x44bb8000;
    this->f0x28_16 = 1;
    this->f0x2a_8 = 1;
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    sub_142a9a1f0(((struct s_142a99240_0 *)(this->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_1f8)));
    v1 = sub_142a9a2d0(((struct class_14631f360 *)(this)), ((void *)(a3 + 16)), ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_1408b1e60_1 *)(local_1f8)));
    v2 = 1;
    if ((uint8_t)v1 != 0) {
        v3 = (struct s_140e81040_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
        if (v3 != NULL) {
            v2 = (uint32_t)sub_140e81040(v3) - 80 < 0xfffffffb;
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v4 = *(uint64_u *)&local_1f8[216];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (v2 == 0) {
        return 1;
    }
    return 0;
}
