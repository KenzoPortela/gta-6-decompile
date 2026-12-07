#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145310dd0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/audio/audio_1405b67e0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"

void sub_145310dd0(struct s_145310dd0_0 *a1)
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3;
    struct s_145310dd0_32 *v4;

    v1 = a1->f0x12e_16;
    if (v1 != 0xffff && (a1->f0x126_8 & 0x40) != 0) {
        v2 = a1->f0x104_32;
        if (v2 != 0) {
            v3 = ((uint32_t)v1 << 6) + ((uint64_t)v1 << 2) + *(uint64_u *)&g_148406440;
            v4 = (struct s_145310dd0_32 *)sub_1405b67e0(v2);
            if (v4 != NULL) {
                *(uint32_u *)(v3 + 56) = (uint32_t)sub_144da2350(sub_144da8e10(v4->f0xd08_64));
                *(uint32_u *)(v3 + 60) = (uint32_t)sub_144da2350(sub_144da8e10(v4->f0xd18_64));
                *(uint32_u *)(v3 + 64) = (uint32_t)sub_144da2350(sub_144da8e10(v4->f0xd10_64));
            }
        }
    }
    return;
}
