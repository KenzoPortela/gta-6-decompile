#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442e96a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_143205e30.h"
#include "americas/src/sub_story/game/audio/audio_143205e70.h"
#include "americas/src/sub_story/game/script/script_1442e9640.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"

int32_t class_1465cb130::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1442e96a0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1442e96a0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x10_32;
    v3 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    if (v2 == 1) {
        return v3;
    }
    if (v2 != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ead890(v1) == 0) {
        return v3;
    }
    if ((uint8_t)sub_143205e70(((struct class_1462e6510 *)(v1)), (__clobbered_rdx & 0xffffffffffffff00) | 2) != 0) {
        return v3;
    }
    if ((uint8_t)sub_144f874e0(v1->f0x9c_32) != 0) {
        return v3;
    }
    if ((uint8_t)sub_143205e30(v1, 1) == 0) {
        return v3;
    }
    return 0;
}
