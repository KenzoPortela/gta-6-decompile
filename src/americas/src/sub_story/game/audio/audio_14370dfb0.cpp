#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14370dfb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_141042c10.h"
#include "americas/src/sub_story/game/audio/audio_14370df40.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t class_1464fdc10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370dfb0_32 *v1;
    uint8_t v2, v5;
    struct s_14370dfb0_33 *v3, *v4;
    uint64_t v6;

    v1 = (struct s_14370dfb0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14370dfb0_33 *)sub_144f68b80(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = v3;
            v5 = __clobbered_rcx;
        } else {
            v6 = sub_144fd53c0();
            v4 = (struct s_14370dfb0_33 *)sub_144dc06d0(v3->f0xcc78_32, (uint32_t)v6);
            v5 = (uint32_t)(uint64_t)v4 < 0x240c8400;
        }
        v2 = (v3 != NULL) & v5;
    }
    return v2;
}
