#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145768060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int32_t sub_145768060(uint32_t a1)
{
    struct s_145768060_32 *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v8;
    struct s_145768060_33 *v4;
    struct s_145768060_34 *v5;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
        v3 = v2;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = (struct s_145768060_34 *)sub_144f3aef0(*(uint32_u *)(v4->f0x0_64 + (a1 & 0x1ffff) * v4->f0x8_32 + 156));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v1->f0x9c_32;
            if ((uint8_t)sub_144e52860(v7) == 0) {
                v6 = 0;
            } else {
                v8 = sub_1403e99d0(v5->f0x4a8_64, v5->f0x4b0_16, 49, v7, *(uint32_u *)&g_148767364);
                v6 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v8 == 0) {
                    if ((uint8_t)sub_1403e99d0(v5->f0x4a8_64, v5->f0x4b0_16, 6, v1->f0x9c_32, *(uint32_u *)&g_148767364) != 0) {
                        return (uint64_t)v6;
                    }
                    v3 = sub_1403e99d0(v5->f0x4a8_64, v5->f0x4b0_16, 7, v1->f0x9c_32, *(uint32_u *)&g_148767364);
                    return v3;
                }
            }
        }
        v3 = v6;
    }
    return v3;
}
