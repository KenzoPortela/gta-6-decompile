#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bebdb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_141b138f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

uint64_t class_146340830__vf3(uint64_t a1, struct s_143bebdb0_1 *a2)
{
    struct s_141b138f0_0 *v1;
    struct s_143bebdb0_33 *v2;

    v1 = (struct s_141b138f0_0 *)sub_144fbbe70(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_143bebdb0_33 *)a2->f0x8_64;
        if (v2->f0x30_8 == 4) {
            sub_141b138f0(v1, 0, v2);
            v1 = (struct s_141b138f0_0 *)a2->f0x8_64;
            *(uint8_t *)((void *)v1 + 259) = *(uint8_t *)((void *)v1 + 259) & 0xfd;
        }
    }
    return (uint64_t)v1;
}
