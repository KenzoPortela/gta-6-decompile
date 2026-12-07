#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144a9df90.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/scene/scene_141aba480.h"
#include "americas/src/sub_story/game/peds/peds_141c3a160.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void sub_144a9df90(struct s_144a9df90_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    uint64_t v1, v2;
    struct s_144a9df90_32 *v3;
    uint8_t v4;
    struct s_144a9df90_33 *v5;
    struct s_144a9df90_34 *v6;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9df90_32 *)sub_140d35050(local_38);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0xfa_8;
    if (v4 > 14) {
        return;
    }
    if (!(((uint32_t)0x707f >> ((uint32_t)v4 & 0x1f)) & 1)) {
        return;
    }
    v5 = (struct s_144a9df90_33 *)((void * (*)(FD_ANYARGS))sub_144f1bf10)(v3->f0x9c_32, 127);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_144a9df90_34 *)sub_14099b8c0(v5->f0x24_32, v5->f0x30_64, a2);
    if (v6 == NULL) {
        return;
    }
    if (a3 == 0 && ((*(uint8_t *)(v6->f0x8_64 + 24) & 1) != 0 || (v6->f0x58_32 & 0x40000) != 0)) {
        sub_141c3a160(v6);
    }
    if ((*(uint8_t *)(v6->f0x8_64 + 24) & 1) == 0 && (v6->f0x58_32 & 0x40000) == 0) {
        *(uint32_u *)local_38 = 0;
        sub_141aba480(v6, a4, 1, local_38, 0, 1);
    }
    return;
}
