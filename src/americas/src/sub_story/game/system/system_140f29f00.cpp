#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f29f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140a31da0.h"
#include "americas/src/sub_story/game/network/network_140d02ad0.h"
#include "americas/src/sub_story/game/system/system_140f29f90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"

int32_t class_1461d85c0::vf6()
{
    uint64_t rsi;
    uint64_t v1, v5;
    uint32_t v2;
    struct s_140f29f00_32 *v3, *v6;
    struct s_140f29f00_33 *v4;
    struct s_140f29f00_34 *v7;

    v1 = sub_140f29f90(((struct s_140f29f90_0 *)(this->f0x40_64)));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_140f29f00_32 *)this->f0x8_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140f29f00_33 *)v3->f0xb0_64;
    if (v4 == NULL) {
        v5 = VCALL(v3, 1)(v3);
        v6 = (struct s_140f29f00_32 *)this->f0x8_64;
        if ((uint32_t)v5 != 0x3ac384e5) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6)   != 0xb3186217) {
                return 0;
            }
            return v2;
        }
        v4 = (struct s_140f29f00_33 *)sub_144f3d090(((struct s_1401eadd0_0 *)(v6->f0x290_64)));
        if (v4 == NULL) {
            return 0;
        }
    }
    v7 = (struct s_140f29f00_34 *)sub_140a31fe0(v4->f0x9c_32);
    if (v7 != NULL) {
        return (rsi & 0xffffffffffffff00) | (v7->f0x10_8 & 1);
    }
    return 0;
}
