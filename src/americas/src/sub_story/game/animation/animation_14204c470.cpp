#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14204c470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/text/text_1407e6df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141802960.h"
#include "americas/src/sub_story/game/network/network_141a59710.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"

uint64_t class_1465edc40::vf4(struct s_14204c470_1 *a2)
{
    struct s_14204c470_32 *v1;
    struct s_14204c470_34 *v2;
    struct s_14204c470_33 *v3;
    uint32_t v4;

    v1 = (struct s_14204c470_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x34_8 == 1) {
        v2 = (struct s_14204c470_34 *)a2->f0x60_64;
    } else {
        v3 = (struct s_14204c470_33 *)sub_144e23bb0(v1->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
        if (this->f0x35_8 == 1) {
            v2 = (struct s_14204c470_34 *)((uint64_t (*)(FD_ANYARGS))sub_141803bf0)(v3->f0x8_64, 0);
        } else {
            v2 = (struct s_14204c470_34 *)sub_145130f70(v3, 1);
        }
    }
    if (v2 == NULL) {
        return 0;
    }
    if ((~v2->f0x50_32 & this->f0x14_32) == 0 && (~v2->f0x54_32 & this->f0x18_32) == 0 && (~v2->f0x58_32 & this->f0x1c_32) == 0 && (~v2->f0x5c_32 & this->f0x20_32) == 0 && (~v2->f0x60_32 & this->f0x24_32) == 0 && (~v2->f0x64_32 & this->f0x28_32) == 0 && (~v2->f0x68_32 & this->f0x2c_32) == 0) {
        v4 = ~v2->f0x6c_32 & this->f0x30_32;
        return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4 == 0);
    }
    return 0;
}
