#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420c2d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/scene/scene_1411519c0.h"
#include "americas/src/sub_story/game/control/control_141ac67f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"

uint64_t class_1465c8910::vf4()
{
    struct s_1420c2d60_32 *v1;
    struct s_1420c2d60_33 *v2;

    v1 = (struct s_1420c2d60_32 *)this->f0x10_64;
    v2 = (struct s_1420c2d60_33 *)sub_144db7a60(v1);
    if (v2 != NULL) {
        v2 = (struct s_1420c2d60_33 *)sub_145430e70(v2->f0x9c_32, 7);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v2 != 0), 0)) {
            return sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 280))), *(uint32_u *)(v1->f0x10_64 + 156), this, *(uint32_u *)&g_149a9e9d8);
        }
    }
    return (uint64_t)v2;
}

void class_1465c8910::vf6()
{
    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 280))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149a9e9d8); return;
}
