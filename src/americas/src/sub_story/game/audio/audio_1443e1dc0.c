#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e1dc0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

uint64_t sub_1443e1dc0(void *a1)
{
    struct s_1443e1dc0_32 *v1;
    uint32_t v2;
    struct s_144dd3550_0 *v3;
    uint32_t local_24;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v1 = (struct s_1443e1dc0_32 *)sub_144e66270(v1->f0x10_32);
        if ((uint32_t)(uint64_t)v1 != 0) {
            v2 = *(uint32_u *)(*(uint64_u *)a1 + 16);
            v3 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v2, &local_24);
            v1 = (struct s_1443e1dc0_32 *)sub_144dd3550(v3, local_24, 10);
            if (v1 != NULL) {
                *(ptr_u *)a1 = v1;
            }
        }
    }
    return (uint64_t)v1;
}
