#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456deba0.h"
#include "americas/src/sub_story/game/scene/scene_140638fe0.h"
#include "americas/src/sub_story/game/peds/peds_1415156b0.h"
#include "americas/src/sub_story/game/system/system_141a351a0.h"
#include "americas/src/sub_story/game/network/network_141a35ff0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_1456deba0(struct s_1456deba0_0 *a1, uint32_t a2)
{
    struct s_1456deba0_32 *v1;
    uint64_t v2;
    uint128_t v3;
    uint8_t local_3c8[772];
    uint8_t local_4e[29];

    v1 = (struct s_1456deba0_32 *)sub_141a351a0(a1);
    if (v1 != NULL) {
        sub_1452b3070(local_3c8);
        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
        v2 = sub_141a36130(*(uint32_u *)(a1->f0xb0_64 + 156), a2);
        *(uint32_u *)&local_3c8[768] = (uint32_t)sub_140638fe0((uint8_t)v2, 22, 0);
        ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x2c26da0b, (a1->f0x680_8 & 0x10) >> 4, 0,   &v3);
        *(uint32_u *)&local_4e[18] = v3;
        *(uint32_u *)&local_3c8[676] = 0x975ac445;
        sub_141a360f0(a1->f0xb0_64, a2, local_3c8);
        sub_1415156b0(a1, v1->f0xb4_64, a1->f0xb0_64, local_3c8, 1, 0, 0);
        sub_144de1380(local_4e);
    }
    return;
}
