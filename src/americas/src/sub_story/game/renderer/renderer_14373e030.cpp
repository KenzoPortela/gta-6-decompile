#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373e030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140435640.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d880.h"
#include "americas/src/sub_story/game/task/ai_142ce94e0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/audio/audio_14576b330.h"

int32_t class_146359080::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373e030_32 *v1;
    uint64_t v2, v7, v10;
    struct s_14373e030_33 *v3;
    struct s_14373e030_34 *v4;
    struct s_14373e030_35 *v5;
    uint32_t v6;
    uint16_t v8;
    void *v9;
    uint8_t local_21;

    v1 = (struct s_14373e030_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14373e030_33 *)sub_14060bdf0(((struct s_1402112f0_0 *)(v2 + 16)), 0);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14373e030_34 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14373e030_35 *)sub_144f3aef0(v3->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v4->f0x9c_32;
    if ((uint8_t)sub_144e52860(v6) == 0) {
        return 0;
    }
    sub_1453aaed0(&local_21, v6);
    v7 = sub_14156d950(v5->f0xb04_32, ((void *)(v5->f0xb08_64)), local_21);
    v8 = this->f0x28_16;
    if (v8 != 0) {
        v9 = (void *)this->f0x20_64;
        v10 = 0;
        for (;;) {
            if ((uint32_t)v7 == *(uint32_u *)(((char *)(v9)) + (v10 << 2))) {
                return sub_14576b330(((struct s_1403e9870_33 *)(v5)), v6, this->f0x30_32, this->f0x34_8);
            }
            v10 = v10 + 1;
            if (v8 == v10) {
                return 0;
            }
        }
    }
    if ((uint32_t)v7 != this->f0x18_32) {
        return 0;
    }
    return sub_14576b330(((struct s_1403e9870_33 *)(v5)), v6, this->f0x30_32, this->f0x34_8);
}
