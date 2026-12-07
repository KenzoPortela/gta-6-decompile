#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14076ff90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"

int8_t class_14646ecf0__vf12(uint64_t a1, struct s_14076ff90_1 *a2, uint64_t a3, void *a4)
{
    uint8_t v1, v4;
    struct s_14076ff90_32 *v2;
    void *v3;

    if (a2 == NULL) {
        v1 = 2;
    } else {
        v2 = (struct s_14076ff90_32 *)sub_1453c0100(a2->f0x9c_32);
        if (v2 == NULL) {
            v1 = 2;
        } else {
            v3 = (void *)v2->f0x18_64;
            if (*(uint32_u *)(v3 + (int64_t)*(int32_u *)(*(uint64_u *)&g_14ab6c900 + 12) * 48 + 484) < 2) {
                v1 = 2;
            } else {
                v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 13))(v3);
            }
        }
    }
    v4 = (uint32_t)1 << (v1 & 0x1f);
    *(uint16_u *)a4 = ((uint32_t)*(uint16_u *)a4 & 0xffff8000) | v4 | 0x1fe0;
    return v4;
}
