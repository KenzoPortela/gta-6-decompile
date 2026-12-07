#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142043d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

int8_t class_1464ff650::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142043d10_32 *v1;
    struct s_142043d10_33 *v2;
    uint32_t v3, v5;
    uint64_t v4;
    struct s_1451ad1b0_0 *v6, *v7;
    uint8_t v8;
    uint32_t local_1c;

    v1 = (struct s_142043d10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142043d10_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x14_32;
    if (v3 != 0) {
        v4 = v3;
    } else {
        sub_140019da0(v2->f0xcc00_32, &local_1c);
        v4 = local_1c;
    }
    v5 = *(uint32_u *)sub_140081740(v2, v4);
    v6 = (struct s_1451ad1b0_0 *)sub_1452fb8a0(v5, this->f0x18_8);
    if (v6 == NULL) {
        v7 = v6;
        v8 = __clobbered_rcx;
    } else {
        v7 = (struct s_1451ad1b0_0 *)sub_1451ad1b0(v6);
        v8 = (uint8_t)(uint64_t)v7 ^ 1;
    }
    return (v6 != NULL) & v8;
}
