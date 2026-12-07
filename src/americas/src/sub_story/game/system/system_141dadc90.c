#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141dadc90.h"
#include "americas/src/sub_story/game/audio/audio_141cf0cb0.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"

void sub_141dadc90(uint64_t a1)
{
    uint64_t rsi;
    uint64_t v1, v3, v4;
    uint32_t v2;

    sub_1428b7af0(a1);
    *(ptr_u *)&g_1478cb810 = (void *)&g_1462fc060;
    v1 = *(uint64_u *)&g_1478cca98;
    if (v1 == 0) {
        return;
    }
    sub_141cf0cb0(*(uint64_u *)&g_1478cca90, &g_1478cb810, &g_1478cca90, 8);
    if (v1 == 1) {
        return;
    }
    sub_141cf0cb0(*(uint64_u *)&g_1478cca90 + 184, &g_1478cb810, &g_1478cca90, 16);
    if (v1 == 2) {
        return;
    }
    sub_141cf0cb0(*(uint64_u *)&g_1478cca90 + 368, &g_1478cb810, &g_1478cca90, 24);
    if (v1 != 3) {
        sub_141cf0cb0(*(uint64_u *)&g_1478cca90 + 552, &g_1478cb810, &g_1478cca90, 32);
        if (v1 != 4) {
            v2 = (rsi & 0xffffffffffff0000) | 48;
            v3 = 736;
            v4 = v1 - 4;
            do {
                sub_141cf0cb0(*(uint64_u *)&g_1478cca90 + v3, &g_1478cb810, &g_1478cca90, (uint16_t)v2);
                v2 = v2 + 16;
                v3 = v3 + 184;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    return;
}
