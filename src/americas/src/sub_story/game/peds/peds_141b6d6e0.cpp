#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b6d6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a220.h"
#include "americas/src/sub_story/game/network/network_141a16520.h"
#include "americas/src/sub_story/game/physics/physics_141b6d8a0.h"
#include "americas/src/sub_story/game/peds/peds_141b6d8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1442e4280.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"

struct s_1400016d0_33 *class_1465cc290::vf6()
{
    struct class_1465cc290 *self = this;
    struct s_141b6d6e0_16 *v1;
    struct s_1411b3c40_0 *v2;
    uint32_t v3, v5;
    uint64_t v4, v9, v11;
    void *v6, *v7;
    struct s_141b6d6e0_37 *v8;
    struct s_141a165f0_0 *v10;
    struct s_1455ba040_0 *v12;
    uint8_t local_19;

    v1 = (struct s_141b6d6e0_16 *)sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64)));
    if (v1 == NULL) {
        return v1;
    }
    VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149aa0470, 0);
    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 184))), *(uint32_u *)(*(uint64_u *)(self->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(self)), *(uint32_u *)&g_149aa04a0);
    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 280))), *(uint32_u *)(*(uint64_u *)(self->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(self)), *(uint32_u *)&g_149aa04d0);
    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 136))), *(uint32_u *)(*(uint64_u *)(self->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(self)), *(uint32_u *)&g_149aa0500);
    v2 = (struct s_1411b3c40_0 *)sub_144e63d10(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_1411b3c40(v2, 0);
    }
    if ((self->f0xd4_8 & 1) == 0) {
        sub_141b6d8b0(v1);
    }
    v3 = v1->f0x9c_32;
    v4 = sub_144fa1860(v3);
    if (v4 == 0) {
        v5 = v3;
    } else {
        v6 = (void *)(v4 + 3648);
        *(uint8_t *)v6 = *(uint8_t *)v6 & 0xf7;
        v7 = (void *)(v4 + 3665);
        *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfe;
        v5 = v1->f0x9c_32;
    }
    v8 = (struct s_141b6d6e0_37 *)sub_14531ddb0(v5);
    if (v8 != NULL) {
        sub_141b6d8a0(((struct s_14000b5b0_32 *)(v8->f0xd0_64)));
        v5 = v1->f0x9c_32;
    }
    v9 = ((uint64_t)(sub_14074f4f0(v5)));
    if (v9 != 0) {
        sub_1409c72e0(((void *)(v9)));
        v5 = v1->f0x9c_32;
    }
    v10 = (struct s_141a165f0_0 *)sub_144e63d10(v5);
    if (v10 != NULL) {
        sub_141a165f0(v10, 0.0f, 0.0f);
        v5 = v1->f0x9c_32;
    }
    v11 = sub_144e6ea40(v5);
    if (v11 != 0) {
        v12 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v11)));
        local_19 = 255;
        sub_14128a220(v12, 0x45757894, ((uint64_t)(sub_1442e4b40)), self, ((uint64_t)(&local_19)));
    }
    return ((struct s_1400016d0_33 *)(sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 96)))));
}
