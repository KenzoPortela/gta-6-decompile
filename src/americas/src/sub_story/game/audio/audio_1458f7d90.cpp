#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f7d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/audio/audio_1411b9ff0.h"
#include "americas/src/sub_story/game/peds/peds_141307ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16ad0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_1458f7f40.h"

uint64_t class_146701b30::vf16()
{
    struct s_145100600_0 *v1, *v9;
    uint64_t v2, v7, v8;
    struct s_141191450_0 *v3;
    struct s_141191450_0 *v4;
    uint32_t v5;
    uint8_t v6;
    struct s_14062a410_0 *v10;
    uint64_t local_28;

    sub_1414f56d0(((struct s_1414f56d0_0 *)(((char *)((void *)this)) + 264)));
    this->f0x98_32 = 0;
    if (this->f0x13c_32 != 0x1ffff) {
        sub_141307ff0(((char *)((void *)this)) + 316);
    }
    this->sub_1458f7ed0(0);
    v1 = ((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80));
    v2 = sub_145227d00(v1, &local_28);
    v3 = (struct s_141191450_0 *)local_28;
    if (this->f0x14d_8 == 1) {
        v2 = sub_141c16ad0(this, &local_28);
        v4 = (struct s_141191450_0 *)local_28;
        if (v4 != NULL) {
            v2 = sub_141191450(v4, this);
        }
        this->f0x14d_8 = 0;
        if ((void *)v4 == v3) {
            this->f0x14c_8 = 0;
        }
    }
    if (this->f0x14c_8 == 1) {
        v2 = sub_141191450(v3, this);
        this->f0x14c_8 = 0;
    }
    v5 = this->f0x11c_32;
    v6 = this->f0x118_8;
    v7 = (v2 & 0xffffffffffffff00) | v6;
    if (((v5 == 0) & v6) == 1) {
        v1 = ((struct s_1403805c0_0 *)(((char *)((void *)this)) + 160));
        v8 = 4;
        v9 = v1;
    } else {
        if ((v6 & (v5 == 3)) != 0) {
            return v7;
        }
        v8 = 2;
        v9 = v1;
    }
    if ((uint8_t)sub_14503fa60(v1, v8) == 0) {
        v10 = NULL;
    } else {
        sub_145100600(v9, &local_28);
        v10 = (struct s_14062a410_0 *)local_28;
    }
    return ((uint64_t)(sub_14062a3f0(this, v10)));
}

void class_146701b30::sub_1458f7ed0(uint8_t a2)
{
    struct s_1458f7ed0_32 *v1;
    struct s_1458f7ed0_33 *v2;
    struct s_1458f7f40_0 *v3;
    uint64_t local_18;

    if (((this->f0x14b_8 ^ 1) | a2) != 0) {
        this->f0x14b_8 = 0;
        return;
    }
    sub_141c16ad0(this, &local_18);
    v1 = (struct s_1458f7ed0_32 *)local_18;
    if (v1 != NULL) {
        v2 = (struct s_1458f7ed0_33 *)sub_144eae890(v1->f0x110_32);
        if (v2 != NULL) {
            v3 = (struct s_1458f7f40_0 *)sub_1451cada0(v2->f0x9c_32);
            if (v3 != NULL) {
                sub_1458f7f40(v3);
            }
        }
    }
    this->f0x14b_8 = 0;
    return;
}
