#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402edff0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

int8_t sub_1402edff0(struct s_1402ee000_0 *a1)
{
    return sub_1402ee000(a1);
}

int8_t sub_1402ee000(struct s_1402ee000_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1->f0x30_8 != 2), 1)) {
        return 1;
    }
    v1 = sub_14501d0a0(a1->f0x9c_32);
    if (v1 == 0) {
        v2 = 1;
    } else {
        v2 = 1;
        if (__builtin_expect(!!(*(uint8_t *)(v1 + 1760) == 14 || ((*(uint8_t *)(v1 + 760) & 1) != 0 && (uint8_t)(a1->f0xfa_8 - 14) >= 254)), 0)) {
            v2 = 3;
        }
    }
    return v2;
}
