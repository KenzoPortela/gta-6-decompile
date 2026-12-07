#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144a9dd60.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void sub_144a9dd60(struct s_144a9dd60_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v3;
    uint8_t v2, v5;
    struct s_144a9dd60_32 *v4;
    struct s_144a9dd60_33 *v6;
    struct s_144a9dd60_34 *v7;
    uint32_t v8;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a5;
    v3 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v3;
    if (v1 == 0) {
        return;
    }
    v4 = (struct s_144a9dd60_32 *)sub_140d35050(local_30);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0xfa_8;
    if (v5 > 14) {
        return;
    }
    if (!(((uint32_t)0x707f >> ((uint32_t)v5 & 0x1f)) & 1)) {
        return;
    }
    v6 = (struct s_144a9dd60_33 *)((void * (*)(FD_ANYARGS))sub_144f1bf10)(v4->f0x9c_32, 127);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_144a9dd60_34 *)sub_14099b8c0(v6->f0x24_32, v6->f0x30_64, a2);
    if (v7 == NULL) {
        return;
    }
    if ((*(uint8_t *)(v7->f0x8_64 + 24) & 1) != 0) {
        return;
    }
    v8 = v7->f0x58_32;
    if ((v8 & 0x40000) == 0) {
        if (a3 == 0) {
            v7->f0x58_32 = (v8 & 0xfffbfffd) + ((uint64_t)a4 << 1);
            sub_1405d2e60(v7); return;
        }
        sub_1405d4080(v7, v2); return;
    }
    return;
}
