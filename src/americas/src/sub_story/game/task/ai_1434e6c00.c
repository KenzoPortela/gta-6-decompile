#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e6c00.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"

int8_t sub_1434e6c00(struct s_1405b7b00_0 *a1)
{
    struct s_1434e6c00_32 *v1;
    uint32_t v2;

    if ((uint8_t)sub_1405b7b00(a1) != 0) {
        v1 = (struct s_1434e6c00_32 *)sub_1405bb170(a1);
        if (v1 == NULL) {
            v1 = (struct s_1434e6c00_32 *)sub_1405bb920(a1);
            if (v1 == NULL) {
                return 0;
            }
        }
        v2 = v1->f0x20_32 & 0xfffffffe;
        return v2 == 2;
    }
    return 0;
}
