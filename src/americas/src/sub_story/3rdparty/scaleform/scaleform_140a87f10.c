#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ce140.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_145513000.h"

void sub_140a87f10(struct s_140a87f10_0 *a1)
{
    struct s_140a87f10_32 *v1;
    struct s_140a87f10_33 *v2;
    uint64_t v3;
    struct s_140a87f10_34 *v4;
    struct s_14083fc20_0 *v5;
    struct s_1409519a0_0 *v6;

    v1 = (struct s_140a87f10_32 *)a1->f0x8_64;
    if (v1 != NULL && a1->f0x10_64 != 0) {
        v2 = (struct s_140a87f10_33 *)a1->f0x0_64;
        if (v2 != NULL && v2->f0x1c0_64 != 0) {
            v3 = sub_144e66270(v1->f0x8_32);
            v4 = (struct s_140a87f10_34 *)sub_140504440(v2->f0xf68_64, v2->f0xf70_32, (uint32_t)v3);
            if (v4 != NULL) {
                if ((uint8_t)sub_145513000(v4) == 1) {
                    v5 = (struct s_14083fc20_0 *)sub_140add2f0(v4->f0x18_32);
                    if (v5 != NULL) {
                        sub_14083fc20(v5, 0);
                    }
                }
            }
        }
    }
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    v6 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 28);
    if (v6 != NULL) {
        sub_1409519a0(v6, 1, 0x7585d45d); return;
    }
    return;
}
