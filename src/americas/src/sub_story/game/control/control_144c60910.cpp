#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144c60910.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/control/control_140a10bc0.h"
#include "americas/src/sub_story/game/control/control_140bbc9b0.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416b49f0.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

uint64_t class_1467068d0::vf16()
{
    struct s_144c60910_32 *v1, *v4;
    uint8_t v2, v3;
    void *v5, *v6;
    uint64_t v7;
    struct s_14062a410_0 *v8;
    uint64_t local_20;

    v1 = (struct s_144c60910_32 *)this->f0x8_64;
    v2 = v1->f0x245_8;
    if (v2 > 1) {
        v3 = v2;
    } else {
        sub_140629c60(((struct s_140188290_0 *)(((char *)((void *)this)) + 152)));
        v4 = (struct s_144c60910_32 *)this->f0x8_64;
        v3 = v4->f0x245_8;
    }
    if (v3 == 2) {
        if (this->f0xf8_64 != 0) {
            sub_144de8220(((struct s_140018d40_0 *)(((char *)((void *)this)) + 248)));
        }
        if (this->f0x108_64 != 0) {
            sub_144de8220(((struct s_140018d40_0 *)(((char *)((void *)this)) + 264)));
        }
        if (this->f0x118_64 != 0) {
            sub_144de8220(((struct s_140018d40_0 *)(((char *)((void *)this)) + 280)));
        }
        if (this->f0x128_64 != 0) {
            sub_144de8220(((struct s_140018d40_0 *)(((char *)((void *)this)) + 296)));
        }
    }
    v5 = ((char *)((void *)this)) + 316;
    sub_140a10bc0(((struct s_140001440_32 *)(sub_140bbcd70(this))), v5);
    v6 = ((char *)((void *)this)) + 80;
    v7 = sub_14503fa60(((struct s_1403805c0_0 *)(v6)), 2);
    if ((uint8_t)v7 != 0) {
        v7 = ((uint64_t)(sub_145100600(((struct s_1403805c0_0 *)(v6)), &local_20)));
        v8 = (struct s_14062a410_0 *)local_20;
        if (v8 != NULL) {
            sub_141191450(((struct s_141191450_0 *)(v8)), this);
            return ((uint64_t)(sub_14062a3f0(this, v8)));
        }
    }
    return v7;
}
