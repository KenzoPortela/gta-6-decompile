#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b4bbb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14032ac40.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/audio/audio_140eca6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a71a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

void sub_143b4bbb0(struct s_143b4bbb0_0 *a1, uint32_t a2, int32_t a3)
{
    int32_t v1, v5;
    uint32_t v2;
    struct s_143b4bbb0_32 *v3;
    struct s_140c3c8c0_2 *v4;
    uint8_t v6;

    if (a3 >= 1) {
        v1 = a3 + a2;
        v2 = a2;
        do {
            v3 = *(ptr_u *)(a1->f0x48_64 + ((uint64_t)v2 << 3));
            v4 = (struct s_140c3c8c0_2 *)sub_144dd0bd0(v3->f0xb74_32);
            if (v4 != NULL) {
                sub_140eca780(a1, v3, v4);
            }
            v5 = v2 + 1;
            v2 = v5;
        } while ((int32_t)v2 < v1);
    }
    v6 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
    if (v6 == 1) {
        a1->f0x44_32 = 0;
    }
    return;
}

void sub_143b4bc20(struct s_143b4bc20_0 *a1)
{
    sub_143b4bbb0(a1->f0x0_64, a1->f0x8_32, a1->f0xc_32); return;
}
