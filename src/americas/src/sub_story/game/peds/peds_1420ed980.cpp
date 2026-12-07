#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420ed980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t class_146601310::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ed980_32 *v1;
    struct s_1420ed980_33 *v2;
    uint64_t v3, v5, v6;
    uint32_t v4;

    v1 = (struct s_1420ed980_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420ed980_33 *)sub_144ef4370(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_144fd53c0();
            v4 = v2->f0x154_32;
            if (__builtin_expect(!!((uint32_t)sub_144dc06d0(v4, (uint32_t)v3) < 0x240c8400), 0)) {
                v5 = sub_144fd53c0();
                v6 = sub_144dc06d0(v4, (uint32_t)v5);
                return (uint32_t)v6 > 999;
            }
        }
    }
    return 0;
}
