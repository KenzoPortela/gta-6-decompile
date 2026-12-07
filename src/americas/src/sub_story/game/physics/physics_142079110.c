#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142079110.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/frontend/frontend_140db67a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db6880.h"
#include "americas/src/sub_story/game/renderer/renderer_140f127f0.h"

int8_t sub_142079110(struct s_142079110_0 *a1, struct s_142079110_1 *a2)
{
    uint64_t v1, v5, v7, v8;
    uint32_t v2, v4, v6;
    struct s_142079110_32 *v3;

    v1 = a2->f0x110_64;
    v2 = *(uint32_u *)&g_14927f7a0 + 1;
    *(uint32_u *)&g_14927f7a0 = v2;
    a1->f0x64_32 = v2;
    a1->f0x0_64 = a2->f0x110_64;
    v3 = *(ptr_u *)&g_14927f7a8;
    v4 = v3->f0x34_32;
    a1->f0x8_32 = v4;
    v5 = sub_140db67a0(v4);
    a1->f0x50_64 = v5;
    if (v5 != 0) {
        v6 = v3->f0x38_32;
        a1->f0xc_32 = v6;
        v7 = sub_140db6880(v6);
        a1->f0x48_64 = v7;
        if (v7 != 0) {
            a1->f0x10_64 = v1;
            v8 = a2->f0x0_64;
            a1->f0x18_64 = v8;
            a1->f0x58_64 = (uint64_t)a2;
            return 1;
        }
    }
    return 0;
}
