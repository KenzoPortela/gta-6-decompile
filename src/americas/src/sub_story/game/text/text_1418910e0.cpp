#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418910e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f230.h"
#include "americas/src/sub_story/game/text/text_1418911b0.h"
#include "americas/src/sub_story/game/peds/peds_1439acd50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"

uint64_t class_1465379f0::vf31()
{
    struct s_1418910e0_32 *v1;
    struct class_146372020 *v2;
    struct s_144fb8950_0 *v3;
    struct s_1418910e0_33 *v4;
    uint64_t v5;
    uint32_t v6, v8;
    struct s_1418910e0_34 *v7;

    v1 = (struct s_1418910e0_32 *)this->f0x10_64;
    v2 = (struct class_146372020 *)sub_14148f230(v1, 1);
    if (v2 != NULL) {
        v3 = (struct s_144fb8950_0 *)sub_144fab120(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = (struct class_146372020 *)v3;
        } else {
            v4 = (struct s_1418910e0_33 *)sub_144fb8950(v3);
            v5 = ((uint64_t)(sub_14122b490(((void *)(v4->f0x8_64)), v4->f0x10_16, 2)));
            ((struct class_146372020 *)(v2))->vf1(v5);
            v2 = (struct class_146372020 *)v5;
        }
    }
    if (this->f0x1d0_8 != 1) {
        return (uint64_t)v2;
    }
    v6 = v1->f0x9c_32;
    v7 = (struct s_1418910e0_34 *)sub_144d9f7c0(v6);
    if (v7 == NULL) {
        return sub_1439acd50(v1);
    }
    if ((uint8_t)sub_144eada70(v7->f0x14_32, v7->f0x40_8, 4) != 0 || v7->f0x16f0_32 == 0xb283e4e4) {
        v8 = *(uint32_u *)(sub_144e59150(v6) + 104);
        if (v8 == 1 || v8 == 6) {
            return v8;
        }
    }
    return sub_1439acd50(v1);
}
