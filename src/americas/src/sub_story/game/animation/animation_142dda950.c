#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142dda950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/system/system_141d6e4e0.h"
#include "americas/src/sub_story/game/task/ai_142ddbc90.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"

void sub_142dda950(struct s_142dda950_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5;
    struct s_142dda950_32 *v4;
    uint32_t local_1c;

    if ((uint8_t)sub_140ae4010((uint16_t)a1->f0x214_32, a1->f0x48d_8) == 0) {
        return;
    }
    if (a3 != 0) {
        if ((uint8_t)sub_141d6e4e0(a1, 0xffffffff, 1) == 0) {
            v1 = a3 + *(uint32_u *)&g_14abbef40;
            v2 = a1->f0x484_32;
            if (v2 != 0) {
                if ((uint8_t)sub_144e3f250(v1, v2) == 0) {
                    return;
                }
            }
            a1->f0x484_32 = v1;
            if (a2 == NULL) {
                v3 = 0x1ffff;
            } else {
                v4 = *(ptr_u *)&g_14abb6918;
                v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
            }
            a1->f0x488_32 = v3;
            return;
        }
    }
    sub_142ddbc90(a1, a2);
    if (a2 != NULL) {
        sub_140ae4080(a1->f0x294_32, a1->f0x2b8_32, &local_1c);
        if (local_1c != 0) {
            sub_142ddbf40(a1, a2); return;
        }
    }
    return;
}
