#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143719f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/audio/audio_143719eb0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

int32_t class_1464f7bb0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t r15;
    struct s_143719f00_32 *v1;
    uint64_t v2;
    struct s_143719f00_33 *v3;
    void *v4;
    uint32_t v5, v6;
    struct s_143719f00_34 *v7;
    struct s_144ffa120_0 *v8;
    struct s_143719f00_35 *v9;

    v1 = (struct s_143719f00_32 *)sub_14047ce60(a2, this->f0x10_32);
    if (v1 == NULL) {
        r15 = 0;
        return r15;
    }
    v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (v2 == 0) {
        r15 = 0;
        return r15;
    }
    v3 = (struct s_143719f00_33 *)sub_144eb3780(v1->f0x9c_32);
    if (v3 == NULL) {
        r15 = 0;
        return r15;
    }
    v4 = ((char *)((void *)v3)) + 64;
    v5 = 0;
    for (;;) {
        v6 = (uint32_t)sub_144db6280(v3->f0x8_64);
        r15 = (r15 & 0xffffffffffffff00) | (uint8_t)(v5 < v6);
        if (v5 >= v6) {
            return r15;
        }
        v7 = (struct s_143719f00_34 *)sub_144db6390(v4, v5);
        if (v7 == NULL) goto continue_b10;
        v8 = (struct s_144ffa120_0 *)sub_144f20050(v7->f0x9c_32);
        if (v8 == NULL) goto continue_b10;
        v9 = (struct s_143719f00_35 *)sub_144ffa120(v8, ((void *)(v2)));
        if (v9 != NULL && (v9->f0x215_8 & 2) != 0 && (int32_t)v9->f0x208_32 <= (int32_t)this->f0x18_32) {
            return r15;
        }
    continue_b10:
        v5 = v5 + 1;
    }
}
