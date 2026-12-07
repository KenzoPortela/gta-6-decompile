#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144416b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_143bb6c90.h"
#include "americas/src/sub_story/game/vfx/vfx_144416a90.h"
#include "americas/src/sub_story/game/vfx/vfx_144416ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"

int32_t class_14660bd50::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_144416b20_32 *v2;
    void *v3;
    struct s_144416b20_33 *v4;
    uint64_t v5;

    v1 = (rbx & 0xffffffffffffff00) | this->f0x19_8;
    v2 = (struct s_144416b20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v2 != NULL) {
        v3 = (void *)sub_14525f330(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_144416b20_33 *)sub_144416ba0(v3, this->f0x14_32, 2);
            if (v4 != NULL) {
                v5 = ((uint64_t (*)(FD_ANYARGS))sub_143bb6cc0)(v4->f0x18_64, v3, 2);
                v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(this->f0x18_8 == (uint8_t)v5);
            }
        }
    }
    return v1;
}
