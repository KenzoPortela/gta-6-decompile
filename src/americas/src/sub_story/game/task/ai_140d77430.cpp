#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d77430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8a70.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/camera/camera_1443412e0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"

void class_1466a5e70::vf13()
{
    struct s_144db7a60_0 *v1;
    struct s_140d77430_32 *v2;
    uint64_t v3;
    struct s_14004d4a0_0 *v4;
    struct s_140d77430_33 *v5;
    uint128_t v6;

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = (struct s_140d77430_32 *)sub_144db7a60(v1);
    v3 = sub_144e6ea40(v2->f0x9c_32);
    if (v3 != 0) {
        v4 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v3)));
        this->f0x201_8 = 0;
        sub_14004d4a0(v4, 0x38e372ace, ((char *)((void *)this)) + 513);
        sub_140264ac0(v4, 0x73a3daa, ((char *)((void *)this)) + 516, 1);
        v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    }
    v5 = (struct s_140d77430_33 *)sub_14523f890(v1);
    if (this->f0x203_8 != 0) {
        v6 = 0x3f800000;
    } else {
        v6 = 0;
    }
    sub_14042fa70(((struct class_14633aab0 *)(v5->f0x50_64)), 0x44ae93ca, v6);
    if (this->f0x202_8 == 1) {
        sub_1443412e0(v2);
        this->f0x202_8 = 0;
    }
    return;
}
