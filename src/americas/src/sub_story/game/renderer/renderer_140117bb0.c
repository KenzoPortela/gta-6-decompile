#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140117bb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_140117bb0(struct s_140117bb0_0 *a1)
{
    struct s_140117bb0_32 *v1;
    uint64_t v2;
    float v3;

    v1 = (struct s_140117bb0_32 *)a1->f0x0_64;
    if (v1->f0xc0_16 != 3) {
        a1->f0x8_8 = 2;
    } else {
        if ((uint8_t)sub_144f924c0(a1) == 0) {
            return;
        }
        if ((*(uint8_t *)(sub_144e59150(v1->f0x9c_32) + 16) & 2) != 0) {
            sub_140cb6b30(a1);
            a1->f0x8_8 = 3;
        } else {
            v2 = sub_144f862f0();
            if (*(uint32_u *)&g_14926abc8 < ((uint8_t)v2 != 0 ? (uint32_t)80 : 8)) {
                *(float_u *)&g_14926abb8 = f32_max_x86(0.0f, *(float_u *)&g_14926abb8 + -1.0f);
                v3 = *(float_u *)&g_14926abbc;
                if (v3 >= 0.0f) {
                    *(float_u *)&g_14926abbc = f32_max_x86(0.0f, v3 + -1.0f);
                }
                sub_1413c72a0(v1, 5);
                sub_140cb6b30(a1);
                a1->f0x8_8 = 1;
                *(uint32_u *)&g_14926abc8 = *(uint32_u *)&g_14926abc8 + 1;
            }
        }
    }
    return;
}
