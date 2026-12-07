#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144c6e440.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d30.h"
#include "americas/src/sub_story/game/task/ai_143c39820.h"
#include "americas/src/sub_story/game/audio/audio_144c6e310.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t class_1467124c0::vf15()
{
    struct s_144c6e440_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab41f78)));
    v1 = (struct s_144c6e440_32 *)this->f0x8_64;
    v2 = v1->f0x3c_32;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41f78)));
        return v3;
    }
    v4 = (void *)v1->f0x40_64;
    v5 = ((char *)(v4)) + ((uint64_t)v2 << 3);
    for (;;) {
        if ((uint8_t)sub_142b08d30(*(uint32_u *)v4, *(uint32_u *)(((char *)(v4)) + 4)) == 0) break;
        v4 = ((char *)(v4)) + 8;
        if (v4 == v5) {
            v3 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41f78)));
            return v3;
        }
    }
    v3 = 2;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41f78)));
    return v3;
}
