#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142cd0400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/peds/peds_141d47910.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/audio/audio_142cd0380.h"
#include "americas/src/sub_story/game/audio/audio_142cd0390.h"
#include "americas/src/sub_story/game/audio/audio_142cd04a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"

uint64_t class_1463614a0::vf19(struct s_14002dec0_36 *a2)
{
    struct s_142cd0400_32 *v1;
    struct s_14532e230_0 *v2;
    struct s_142cd0400_33 *v3;
    struct s_142cc4360_0 *v4;
    struct s_141d479c0_0 *v5;
    uint64_t v6;

    v1 = (struct s_142cd0400_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14532e230_0 *)sub_144f013e0(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_142cd0400_33 *)sub_14532e230(v2);
    if (v3 == NULL) {
        v1 = (struct s_142cd0400_32 *)v3;
    } else {
        v4 = (struct s_142cc4360_0 *)sub_142cc3ee0(a2->f0x80_64);
        v5 = (struct s_141d479c0_0 *)v3->f0x1020_64;
        if (v5 == NULL) {
            v1 = (struct s_142cd0400_32 *)v4;
        } else {
            v6 = sub_142cd0380(v5, v1, this->f0xc_32);
            if (this->f0x10_8 == 1) {
                return sub_142cd04a0(v5, v1, this->f0xc_32);
            }
            v1 = (struct s_142cd0400_32 *)v6;
        }
    }
    return (uint64_t)v1;
}
