#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141761890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/audio/audio_1407a9590.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/task/ai_1416b0e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294ecf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141761890(struct s_141761890_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5, v7, v8, v9;
    struct s_141761890_32 *v6;

    v1 = a1->f0x68_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 4);
        a1->f0x68_64 = 0;
        v2 = a1->f0x70_64;
        if (v2 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 1);
        }
        a1->f0x70_64 = 0;
        v3 = a1->f0x78_64;
        if (v3 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 12);
        }
        a1->f0x78_64 = 0;
        v4 = a1->f0x80_64;
        if (v4 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 4);
        }
        a1->f0x80_64 = 0;
    }
    sub_141761980(a1);
    v5 = *(uint32_u *)&g_149df73d8;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = *(ptr_u *)&g_149df7ab0;
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((v5 ^ v8) <= 0x1ffff) {
        v9 = v6->f0x30_32;
        if ((v8 & v9) == v9 && v7 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a1) {
            sub_140cf2580(&g_149df73e0); return;
        }
    }
    return;
}

void sub_141761980(struct s_141761980_0 *a1)
{
    if (a1->f0xcd_8 == 1) {
        sub_14294efb0(a1->f0x60_32);
        a1->f0xcd_8 = 0;
    }
    return;
}
