#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e570c0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/scene/scene_140638fe0.h"
#include "americas/src/sub_story/game/peds/peds_1415156b0.h"
#include "americas/src/sub_story/game/system/system_141a351a0.h"
#include "americas/src/sub_story/game/network/network_141a35ff0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_145e570c0(struct s_145e570c0_0 *a1, uint32_t a2, struct s_141a36190_2 *a3)
{
    struct s_145e570c0_32 *v1;
    uint64_t v2;
    uint128_t v3;
    uint8_t local_3d8[772];
    uint8_t local_5e[29];

    v1 = (struct s_145e570c0_32 *)sub_141a351a0(a1);
    if (v1 != NULL) {
        sub_1452b3070(local_3d8);
        *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
        v2 = sub_141a36130(*(uint32_u *)(a1->f0xb0_64 + 156), a2);
        *(uint32_u *)&local_3d8[768] = (uint32_t)sub_140638fe0((uint8_t)v2, 22, 0);
        ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x209433c7, (a1->f0x680_8 & 0x10) >> 4, 0,   &v3);
        *(uint32_u *)&local_5e[18] = v3;
        *(uint32_u *)&local_3d8[676] = 0x975ac445;
        *(uint8_t *)&local_5e[22] = 0;
        sub_141a36190(a1->f0xb0_64, local_3d8, a3);
        sub_141a360f0(a1->f0xb0_64, a2, local_3d8);
        sub_1415156b0(a1, v1->f0x64_64, a1->f0xb0_64, local_3d8, 1, 0, 0);
        sub_144de1380(local_5e);
    }
    return;
}
