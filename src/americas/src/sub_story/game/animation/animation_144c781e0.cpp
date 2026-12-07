#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144c781e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/audio/audio_143c43ee0.h"
#include "americas/src/sub_story/game/animation/animation_144c78050.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"

void class_146710b70::vf37()
{
    struct s_144c781e0_32 *v1;
    struct s_144c781e0_33 *v2;
    struct s_144c781e0_34 *v3;
    void *v4;
    struct s_145228090_0 *v5;
    uint64_t local_20;

    v1 = (struct s_144c781e0_32 *)sub_143c43ee0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c781e0_33 *)sub_14523f870(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144c781e0_34 *)sub_145050850(v2->f0x754_32, ((void *)(v2->f0x758_64)), 0xa370096);
    if (v3 != NULL) {
        v4 = ((char *)((void *)this)) + 152;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v4)), 5) != 0) {
            sub_145100600(((struct s_1403805c0_0 *)(v4)), &local_20);
            v5 = (struct s_145228090_0 *)local_20;
            if (v5 != NULL) {
                sub_145228090(v5, (__clobbered_rdx & 0xffffffffffffff00) | ((v3->f0x2c_8 & 4) >> 2), 1); return;
            }
        }
    }
    return;
}
