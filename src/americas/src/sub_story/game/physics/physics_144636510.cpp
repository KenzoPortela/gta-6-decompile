#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144636510.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/script/script_140c29c50.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14665a4f0::vf38(uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_11;

    sub_140c29c50(this);
    v1 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
        local_11 = 1;
        sub_140264ac0(v2, 0x257cc837, &local_11, 0x8000);
    }
    if ((((int32_t)(this->f0xd0_32 << 7) >> 25) | a3) == 0) {
        sub_140a45360(((struct s_140439100_0 *)(this)));
    }
    sub_1411e43a0(((struct class_1463ca1c0 *)(this)));
    return 0;
}
