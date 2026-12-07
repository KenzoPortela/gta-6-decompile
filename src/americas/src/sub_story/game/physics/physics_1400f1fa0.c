#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400f1fa0.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/network/network_144061490.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f832e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f83350.h"
#include "americas/src/sub_story/game/audio/audio_145592220.h"

void sub_1400f1fa0(struct s_1400f1fa0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1400f1fa0_32 *v1;
    uint8_t v2, v4;
    uint64_t v3, v5, v6, v7, v8;

    v1 = (struct s_1400f1fa0_32 *)a1->f0x8_64;
    v2 = v1->f0x1d_8;
    if (v2 > 4) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)(g_1465a2040 + ((uint64_t)v2 << 3));
    }
    v4 = 8 / (uint16_t)(uint8_t)sub_144f832e0(v2);
    v5 = sub_144f83350(v1, a2);
    v6 = (uint32_t)sub_145592220(v2);
    v7 = 0;
    v8 = 0;
    do {
        if (v7 < (uint32_t)v5) {
            sub_144061ae0(a1->f0x8_64, a2, (uint32_t)v7, (a3 >> ((uint8_t)v8 & 0x3f)) & v3);
        }
        v7 = v7 + 1;
        v8 = v8 + v6;
    } while (v7 < v4);
    return;
}
