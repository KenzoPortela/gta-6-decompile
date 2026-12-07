#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444eeff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444eeff0(struct s_1444eeff0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_1444eeff0_32 *v3;
    struct s_1430846b0_0 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1444eeff0_32 *)sub_14526e340(local_20);
        if (v3 != NULL) {
            v4 = (struct s_1430846b0_0 *)sub_140d6b730(v3->f0x9c_32, 0, 0);
            if (v4 != NULL) {
                sub_1430846b0(v4, a2, (uint32_t)a3 << 1, -1.0f); return;
            }
        }
    }
    return;
}
