#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145926d10.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_141c3a720.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"

int32_t sub_145926d10(struct s_145926d10_0 *a1)
{
    struct s_145926d10_32 *v1;
    uint64_t v2, v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_145926d10_32 *)sub_141c3a720(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x8_8 & 0x22) == 0) {
        return 0;
    }
    if (a1->f0x14_32 == 0) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = sub_1453b7c60(*(uint64_u *)(a1->f0x18_64 + (v2 << 3)));
        if ((uint8_t)v3 != 0) {
            return v3;
        }
        v2 = v2 + 1;
    } while (v2 < a1->f0x14_32);
    return v3;
}
