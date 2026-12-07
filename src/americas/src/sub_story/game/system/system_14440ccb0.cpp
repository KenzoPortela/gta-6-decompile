#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14440ccb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/system/system_14440cc20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14660fc50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14062de50_0 *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = (struct s_14062de50_0 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        ((void * (*)(FD_ANYARGS))sub_14062de50)(v1,   &v3);
        v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x14_32, v3) & v_fcmp_ole32x4((uint128_t)this->f0x10_32, (uint128_t)this->f0x18_32));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
