#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555ce40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t sub_14555ce40(struct s_14555ce40_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144fe0120_1 *v1;
    struct s_144fe0120_0 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_144fe0120_0 *)a1->f0x8_64;
        if (v2 != NULL) {
            v3 = sub_144fe0120(v2, v1, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1);
            return v3;
        }
    }
    return 0;
}
