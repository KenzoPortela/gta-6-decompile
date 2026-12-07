#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373ea60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16380.h"
#include "americas/src/sub_story/game/task/ai_142ce8cc0.h"
#include "americas/src/sub_story/game/peds/peds_1439a8c80.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_1450ade90.h"

int8_t class_1463597a0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373ea60_32 *v1;
    struct s_14373ea60_33 *v2;
    uint64_t v3, v4, v5;
    uint32_t v6;
    uint8_t v7;

    v1 = (struct s_14373ea60_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14373ea60_33 *)sub_1450ade90(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_1439a8c80(((void *)(v2->f0x38_64)), v2->f0x40_32, this->f0x14_32);
        v4 = sub_144fd53c0();
        v5 = sub_144dc06d0((uint32_t)v3, (uint32_t)v4);
        if ((uint32_t)v5 > this->f0x18_32) {
            v6 = this->f0x1c_32;
            v7 = 1;
            if (v6 == 0 || (uint32_t)v5 <= v6) {
                return v7;
            }
        }
    }
    return 0;
}
