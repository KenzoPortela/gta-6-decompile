#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142055870.h"
#include "americas/src/sub_story/game/system/system_141427180.h"
#include "americas/src/sub_story/game/task/ai_1452ec420.h"

int32_t sub_142055870(struct s_142055870_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x30_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = (uint64_t)v1 * 272 - 272;
        v4 = 0;
        for (;;) {
            v5 = sub_1452ec420(*(uint64_u *)(v2 + v4 + 16));
            if ((uint8_t)v5 != 0) {
                return v5;
            }
            if (v3 == v4) {
                return v5;
            }
            v4 = v4 + 272;
        }
    }
    return 0;
}
