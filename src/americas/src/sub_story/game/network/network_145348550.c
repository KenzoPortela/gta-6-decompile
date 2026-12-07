#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145348550.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061cd10.h"

int32_t sub_145348550(struct s_145348550_0 *a1, struct s_14061cd10_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    uint8_t local_20[16];

    v1 = sub_14061cd10(a1, a2, a3);
    if (*(uint8_t *)(*(uint64_u *)&g_149c3a908 + ((uint32_t)v1 << 4) + 12) == 1) {
        v2 = a1->f0x27c8_64;
        if (v2 != 0) {
            *(ptr_u *)local_20 = a2;
            v3 = a1->f0xd8_64;
            *(uint64_u *)&local_20[8] = v3;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(local_20, v2, v3)   == 0) {
                return 8;
            }
            v1 = (uint32_t)v1;
        }
    }
    return v1;
}
