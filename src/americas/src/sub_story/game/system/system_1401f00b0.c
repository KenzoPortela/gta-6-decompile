#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401f00b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_144f57030.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

void sub_1401f00b0(struct s_1401f00b0_0 *a1, struct s_1401f00b0_1 *a2)
{
    uint64_t rax;
    uint64_t v1, v2, v6;
    bool v3;
    uint8_t v4;
    struct s_1401f00b0_34 *v5;

    a1->f0x366_8 = 0;
    a1->f0x288_64 = (uint64_t)a2;
    a1->f0x3c3_8 = a1->f0x3c3_8 & 0xfd;
    a1->f0x365_8 = a2 != NULL;
    if (a2 == NULL) {
        a1->f0x3bc_16 = 8190;
        v1 = (rax & 0xffffffffffff0000) | 8190;
    } else {
        v1 = sub_144f57030(a2, a2->f0xa0_32, 0, 0);
        a1->f0x3bc_16 = v1;
        v2 = *(uint64_u *)&g_14ab56e38;
        v3 = v2 == a2->f0xe8_64;
        v4 = a1->f0x3c3_8 & 0xfd;
        a1->f0x3c3_8 = (v3 << 1) | v4;
        if (v3 || (*(uint8_t *)(a2->f0xe0_64 + 155) & 8) == 0) {
            a1->f0x3be_16 = v1;
            return;
        }
        v5 = (struct s_1401f00b0_34 *)sub_1450ed6c0(*(uint32_u *)(a2->f0xe8_64 + 156));
        if (v5 == NULL) {
            v1 = (uint32_t)v1;
        } else {
            v6 = v5->f0x10_64;
            v1 = (uint32_t)v1;
            if (v6 != 0) {
                a1->f0x3c3_8 = v4 | ((v2 == v6) << 1);
            }
        }
    }
    a1->f0x3be_16 = v1;
    return;
}
