#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa79a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1451f88f0.h"

uint64_t sub_144aa79a0(struct s_144aa79a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    struct s_144aa79a0_32 *v4;
    struct s_144aa79a0_33 *v5;
    struct s_144aa79a0_34 *v6;
    uint32_t v7, v8;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (struct s_144aa79a0_32 *)sub_140d35050(local_18);
    if (v4 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = (struct s_144aa79a0_33 *)sub_144f1bf10(v4->f0x9c_32);
    if (v5 != NULL) {
        v6 = (struct s_144aa79a0_34 *)sub_1451f88f0(v5->f0x24_32, v5->f0x30_64, a2);
        if (v6 != NULL) {
            v7 = v6->f0x58_32;
            if ((v7 & 0x20100) == 0x20000) {
                v3 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v8 = (v7 >> 18) & 1;
            v3 = ((uint64_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 | *(uint8_t *)(v6->f0x8_64 + 24));
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
