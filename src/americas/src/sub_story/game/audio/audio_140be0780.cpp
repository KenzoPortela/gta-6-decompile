#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140be0780.h"
#include "americas/src/sub_story/game/scene/scene_1402603c0.h"
#include "americas/src/sub_story/game/audio/audio_140737990.h"
#include "americas/src/sub_story/game/network/network_140d3c130.h"
#include "americas/src/sub_story/game/renderer/renderer_1415adb50.h"
#include "americas/src/sub_story/game/audio/audio_143222a00.h"
#include "americas/src/sub_story/game/stats/stats_143ddc300.h"
#include "americas/src/sub_story/game/stats/stats_143ddc320.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/network_145b77da0.h"

int8_t class_1463d97e0::vf11()
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5;
    float v6;
    uint8_t local_38[32];

    sub_143223910(this);
    v1 = this->f0x434_8;
    if ((v1 & 2) != 0) {
        if ((v1 & 4) == 0) {
            sub_145b77eb0(this);
        }
        sub_143223e30(this);
        sub_143223e70(this);
        if (this->f0x2d0_64 == 0) {
            return 0;
        }
        v2 = sub_143223f00(this);
        if (v2 != 0) {
            if ((uint8_t)sub_1432237e0(this, ((struct s_1432237e0_1 *)(local_38))) != 0) {
                *(v256_u *)(v2 + 0x6f28) = *(v256_u *)local_38;
            }
        }
        v3 = sub_1402603c0(((void *)(this->f0x2d0_64)));
        v4 = sub_140d3c130(((void *)(this->f0x2d0_64)));
        v5 = sub_1415adb50(((struct s_14031ef90_34 *)(this->f0x2d0_64)));
        if ((uint8_t)v3 == 0 || (uint8_t)v4 == 0 || (uint8_t)v5 == 0 || (this->f0x434_8 & 4) == 0) {
            return 0;
        }
        this->f0x258_32 = 1;
        sub_14546b690(((char *)((void *)this)) + 560, ((struct s_1400016d0_33 *)(this->f0x2d0_64)));
        this->f0x436_8 = this->f0x436_8 & 0xf7;
        return 1;
    }
    if ((v1 & 1) != 0) {
        return 0;
    }
    if ((v1 & 4) != 0) {
        sub_145b77eb0(this);
        this->f0x435_8 = this->f0x435_8 & 0xf9;
        this->f0x42c_32 = 0;
        if ((uint8_t)sub_143ddc320() != 0) {
            v6 = this->f0x410_f32;
            if (v6 > 1e-6f) {
                sub_143ddc300(v6);
                this->f0x410_32 = 0xbf800000;
            }
        }
    }
    this->f0x435_8 = this->f0x435_8 & 0xf7;
    sub_143223f10(this);
    return 0;
}
