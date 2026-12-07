#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300d7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void *sub_14300d7b0(uint32_t a1)
{
    struct s_14300d7b0_32 *v1;
    uint32_t v2, v5, v6, v7;
    uint64_t v3;
    struct s_14300d7b0_34 *v4;

    v1 = (struct s_14300d7b0_32 *)sub_144f3f020(a1);
    if (v1 != NULL) {
        v2 = *(uint32_u *)(sub_140081ac0(v1->f0x30_64, v1->f0x40_64, 0x926b7841) + 8);
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                v7 = ((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5);
                return (void *)(((uint64_t)v7 & 0xffffffffffffff00) | ((v4->f0x0_64 != 0) & (v7 == 0)));
            }
        }
    }
    return NULL;
}
