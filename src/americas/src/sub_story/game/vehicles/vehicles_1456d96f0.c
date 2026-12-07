#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d96f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc890.h"
#include "americas/src/sub_story/game/script/script_14134b5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a55d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141789170.h"
#include "americas/src/sub_story/game/audio/audio_144854850.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_1456d96f0(uint32_t a1, uint32_t a2, void *a3, struct s_144854850_2 *a4)
{
    struct s_1456d96f0_32 *v1;
    uint32_t v2, v3;
    struct s_1414a55d0_0 *v4;
    struct s_1456d96f0_33 *v5;
    uint8_t local_48[20];

    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0xffffffff00000000;
    *(uint32_u *)&local_48[16] = 0;
    sub_141789170(local_48, a1);
    v1 = *(ptr_u *)local_48;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_14134b5d0(v1, a2);
    if ((int32_t)v2 < 0 || v1->f0xd_32 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 21);
    }
    v4 = (struct s_1414a55d0_0 *)sub_144dd3550(sub_144ddb100(6), v3, 3);
    if (v4 != NULL) {
        sub_1414a55d0(v4, a3, 0, a4, 0xffffffff, 1);
        v5 = *(ptr_u *)a3;
        if (v5 != NULL) {
            v5->f0x3a4_32 = a2;
            v5->f0x3a8_32 = a1;
        }
    }
    return;
}
