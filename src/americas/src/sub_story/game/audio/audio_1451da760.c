#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451da760.h"
#include "americas/src/sub_story/game/task/ai_1400602c0.h"
#include "americas/src/sub_story/game/peds/peds_1402ef0e0.h"
#include "americas/src/sub_story/game/system/system_140320330.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"

void sub_1451da760(void)
{
    int32_t v1, v4;
    struct s_1451da760_32 *v2;
    int64_t v3;
    struct s_1451da760_33 *v5;

    v1 = *(uint32_u *)&g_149187418;
    if (v1 < 1) {
        return;
    }
    v2 = (struct s_1451da760_32 *)&g_149165b98;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (struct s_1451da760_33 *)v2->f0x8_64;
        if (v5 != NULL && v5->f0x1b6_8 == 0) {
            sub_140320330(v2);
            v4 = *(uint32_u *)&g_149187418;
        }
        v3 = v3 + 1;
        v2 = (void *)v2 + 2368;
    } while (v3 < v4);
    return;
}
