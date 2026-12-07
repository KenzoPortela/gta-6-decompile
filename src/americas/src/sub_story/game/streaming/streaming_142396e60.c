#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142396e60.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/stats/stats_14026bae0.h"
#include "americas/src/sub_story/game/system/system_1409840e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5570.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/network/network_1416e7370.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a309e0.h"
#include "americas/src/sub_story/game/network/network_141a984e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a850.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

void sub_142396e60(struct s_142396e60_0 *a1)
{
    if (a1->f0x330_8 == 0) {
        return;
    }
    a1->f0x330_8 = 0;
    sub_1414f5570((void *)a1 + 816); return;
}

void sub_142396e80(struct s_142396e80_0 *a1)
{
    if (a1->f0x535_8 != 1) {
        return;
    }
    a1->f0x530_32 = 0;
    sub_140b84c10((void *)a1 + 1333, 0, 0); return;
}

int32_t sub_142396eb0(uint8_t a1, uint8_t a2)
{
    if ((a2 & 1) != 0) {
        return sub_140b85020(a1);
    }
    return 0;
}

void sub_142396ec0(struct s_142396ec0_0 *a1)
{
    int32_t v1, v2;

    if ((int32_t)a1->f0x530_32 < 1) {
        return;
    }
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
        sub_144ec8b40();
        if ((uint32_t)sub_1416e7370(sub_141601b80(), 42) != 2) {
            v1 = *(uint32_u *)&g_14ab73148;
            v2 = a1->f0x530_32;
            a1->f0x530_32 = v2 - v1;
            if (v2 <= v1) {
                ((void (*)(FD_ANYARGS))sub_142396e80)(a1, 42); return;
            }
        }
    }
    return;
}

void sub_142396f30(struct s_141a309e0_0 *a1, uint32_t a2)
{
    if (a2 != 8) {
        return;
    }
    sub_142396e60(a1);
    sub_141a309e0(a1);
    sub_141a984e0(a1, 0); return;
}
