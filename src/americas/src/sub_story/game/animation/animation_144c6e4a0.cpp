#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144c6e4a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/system/system_1413c69d0.h"
#include "americas/src/sub_story/game/task/ai_143c39820.h"
#include "americas/src/sub_story/game/audio/audio_144c6e310.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1467124c0::vf16()
{
    struct s_144c6e4a0_32 *v1;
    uint32_t v2;
    void *v3, *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab41f78)));
    v1 = (struct s_144c6e4a0_32 *)this->f0x8_64;
    v2 = v1->f0x3c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x40_64;
        v4 = ((char *)(v3)) + ((uint64_t)v2 << 3);
        do {
            sub_1413c69d0(*(uint32_u *)v3, *(uint32_u *)(((char *)(v3)) + 4), this->f0x98_32);
            v3 = ((char *)(v3)) + 8;
        } while (v3 != v4);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41f78)))));
}
