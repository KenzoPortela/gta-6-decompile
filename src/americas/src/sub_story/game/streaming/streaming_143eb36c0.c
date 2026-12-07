#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/game/task/ai_140fc5fb0.h"
#include "americas/src/sub_story/game/peds/peds_1412fed90.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143eb36c0(uint64_t a1, uint32_t a2)
{
    struct s_143eb36c0_32 *v1;
    uint32_t v2;
    int64_t v3;
    int32_t v4;
    uint8_t local_2020[8196];

    __chkstk();
    v1 = (struct s_143eb36c0_32 *)sub_1408bc530(a2);
    if (v1 != NULL) {
        v2 = v1->f0x2c_32;
        *(uint32_u *)&local_2020[8192] = 0;
        if ((uint8_t)sub_140fc5fe0(a1) == 0) {
            v3 = 0;
        } else {
            v4 = 256 - v2;
            sub_142368740(a1, local_2020, (uint32_t)(v4 < 10 ? v4 : 10));
            v3 = *(uint32_u *)&local_2020[8192];
        }
        sub_1412fee50(local_2020, v3, v1);
    }
    return;
}
