#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fc0360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140f2e680.h"
#include "americas/src/sub_story/game/weapons/weapons_141927470.h"
#include "americas/src/sub_story/game/text/text_141b117e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

void sub_141fc0360(struct s_141fc0360_0 *a1, struct s_141fc0360_1 *a2)
{
    struct s_141927470_0 *v1;
    uint32_t v2, v6;
    void *v3;
    struct s_141fc0360_32 *v4;
    struct s_141fc0360_33 *v5;

    if (sub_140f2eb10(a1->f0x50_64, a1->f0x58_32, 1) != 0) {
        v1 = (struct s_141927470_0 *)sub_140f2eb10(a1->f0x50_64, a1->f0x58_32, 1);
        sub_141927470(v1, a1->f0x40_64);
    }
    if (a2 == NULL) {
        v2 = 0x1ffff;
    } else {
        if (a1->f0x68_32 != 0) {
            v3 = (void *)sub_144dd30b0(a2->f0x9c_32);
            if (v3 != NULL) {
                v4 = (struct s_141fc0360_32 *)sub_144dd9c70(VCALL(v3, 44)(v3), 0xe41402ca);
                if (v4 != NULL) {
                    v4->f0x27c_32 = a1->f0x68_32;
                }
            }
        }
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    a1->f0x58_32 = v2;
    return;
}
