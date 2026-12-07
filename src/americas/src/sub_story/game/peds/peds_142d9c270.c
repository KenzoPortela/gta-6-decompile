#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9c270.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"

int32_t sub_142d9c270(struct s_140d6b8e0_0 *a1, struct s_142d9c270_1 *a2)
{
    struct s_142d9c270_32 *v1;
    uint32_t v2, v4;
    void *v3, *v5;
    uint64_t v6, v7, v8;

    v1 = (struct s_142d9c270_32 *)sub_140d6b8e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a2->f0x8_64;
    v4 = v1->f0xdc_32;
    v5 = (void *)v1->f0xe0_64;
    v6 = ((uint64_t)v2 << 2) - 4;
    v7 = 0;
    for (;;) {
        v8 = sub_1402f4220(v4, v5, *(uint32_u *)(v3 + v7));
        if ((uint8_t)v8 != 0) {
            return v8;
        }
        if (v6 != v7) {
            v7 = v7 + 4;
        } else {
            break;
        }
    }
    return v8;
}
