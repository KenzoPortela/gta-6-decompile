#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14370bcf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/audio/audio_14370bc60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_145d27550.h"

int32_t class_1464fedb0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rdi;
    struct s_14370bcf0_32 *v1;
    struct s_14370bcf0_33 *v2;
    uint32_t v3, v4;
    uint64_t v5, v8, v9;
    struct s_145d27550_0 *v6;
    void *v7;
    uint32_t local_24;

    v1 = (struct s_14370bcf0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14370bcf0_33 *)sub_144f68b80(v1->f0x9c_32);
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = this->f0x20_32;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_140019da0(v2->f0xcc00_32, &local_24);
        v5 = local_24;
    }
    v6 = (struct s_145d27550_0 *)sub_1410a9d40(v2, v5);
    v7 = (void *)sub_145d27550(v6, this->f0x1c_8, this->f0x1d_8);
    if (v7 == NULL) {
        return v3;
    }
    v8 = VCALL(v7, 3)(v7);
    if ((int32_t)v8 >= (int32_t)this->f0x14_32) {
        if ((int32_t)this->f0x18_32 < 0) {
            return v3;
        }
        v9 = VCALL(v7, 3)(v7);
        if ((int32_t)v9 <= (int32_t)this->f0x18_32) {
            return v3;
        }
    }
    return 0;
}
