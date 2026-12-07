#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145589db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"

int8_t sub_145589db0(struct s_145589db0_0 *a1)
{
    uint8_t v1;
    struct s_145589db0_32 *v2;
    uint64_t v3;

    if ((uint8_t)sub_144e67180(a1->f0x9c_32) != 0) {
        v1 = a1->f0x30_8 - 2;
        if (v1 <= 2) {
            v2 = *(ptr_u *)*(uint64_u *)(g_146566fd8 + ((uint64_t)v1 << 3));
            v3 = (uint16_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32);
            return *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9b3db0 - (uint64_t)((uint32_t)v1 << 4) * 3 + 2120) + (v3 << 1)) != 0xffff;
        }
    }
    return 0;
}
