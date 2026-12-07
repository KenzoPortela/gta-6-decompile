#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fcb3f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/physics/physics_140653770.h"
#include "americas/src/sub_story/game/physics/physics_1406537f0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"

void sub_141fcb3f0(uint32_t a1)
{
    struct s_141fcb3f0_32 *v1;
    uint32_t v2, v4, v5, v7, v9, v10;
    uint64_t v3, v8;
    struct s_141fcb3f0_33 *v6;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[12];
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;

    if (a1 != 4) {
        return;
    }
    local_30 = (uint64_t)&g_147bdf040;
    sub_145350ed0(&local_30, local_48);
    v1 = *(ptr_u *)local_48;
    v2 = *(uint32_u *)&local_48[8];
    if (((v2 != -1) | (v1 != NULL)) == 1) {
        v3 = v2;
        do {
            sub_144eaa740(v1->f0xc_32, v3, &local_50);
            v4 = local_50;
            sub_144d9edb0(*(uint32_u *)&g_147bdf048, &local_34, v4);
            if ((uint8_t)sub_144e51f40(local_34) == 0) {
                sub_144d9edb0(*(uint32_u *)&g_147bdf048, &local_4c, v4);
                sub_14044a6e0(local_4c, (__clobbered_rdx & 0xffffffffffff0000) | 16, 3);
            }
            sub_144eaa760(local_48);
            v1 = *(ptr_u *)local_48;
            v5 = *(uint32_u *)&local_48[8];
            v3 = v5;
        } while (((v5 != -1) | (v1 != NULL)) != 0);
    }
    local_30 = (uint64_t)&g_147bdf118;
    sub_145350ed0(&local_30, local_48);
    v6 = *(ptr_u *)local_48;
    v7 = *(uint32_u *)&local_48[8];
    if (((v7 != -1) | (v6 != NULL)) != 1) {
        return;
    }
    v8 = v7;
    do {
        sub_144eaa740(v6->f0xc_32, v8, &local_50);
        v9 = local_50;
        sub_144d9edb0(*(uint32_u *)&g_147bdf120, &local_38, v9);
        if ((uint8_t)sub_144e51f40(local_38) == 0) {
            sub_144d9edb0(*(uint32_u *)&g_147bdf120, &local_4c, v9);
            sub_14044a6e0(local_4c, (__clobbered_rdx & 0xffffffffffff0000) | 16, 3);
        }
        sub_144eaa760(local_48);
        v6 = *(ptr_u *)local_48;
        v10 = *(uint32_u *)&local_48[8];
        v8 = v10;
    } while (((v10 != -1) | (v6 != NULL)) != 0);
    return;
}
