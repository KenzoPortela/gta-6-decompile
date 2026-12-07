#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144be0ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/network/network_141a596c0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f20.h"

void sub_144be0ed0(struct s_144be0ed0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_144be0ed0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t v4, v5;

    if (a1 == NULL) {
        return;
    }
    if (sub_145049640(a1->f0x9c_32) == 0) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
    }
    v1 = (struct s_144be0ed0_32 *)sub_141a596c0(a1, 0);
    v2 = sub_1453e9f20(v1->f0x4_32, v1->f0x8_64, a2);
    if (v2 != 0) {
        v3 = (uint8_t)((~a3 << 4) | 0xf);
        v4 = rol8(*(uint8_t *)(v2 + 61), 1);
        v5 = v4 & 3;
        *(uint8_t *)(v2 + 60) = (uint8_t)(shl32(v3, v5 ^ 3) | lshr32(v3, (uint8_t)((((uint64_t)(uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | v4) & 0xffffffffffffff00) | v5) + 5))) ^ v4;
    }
    return;
}
