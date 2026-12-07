#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ed520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_1407c89b0.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/task/ai_142837f30.h"
#include "americas/src/sub_story/game/task/ai_144b34870.h"
#include "americas/src/sub_story/game/task/ai_144b6f3f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444ed520(struct s_1444ed520_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1444ed520_32 *v3;
    uint32_t v4;
    struct s_1444ed520_33 *v5;
    void *v6, *v7, *v9, *v11;
    struct s_144b34870_0 *v8;
    struct s_1444ed520_34 *v10;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444ed520_32 *)sub_14526e340(local_30);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_1444ed520_33 *)sub_144da10f0(v4);
    if (v5 != NULL) {
        v6 = (void *)v5->f0x650_64;
        v7 = (void *)v5->f0x660_64;
        v8 = (struct s_144b34870_0 *)sub_1400febc0(v6, v7, 221, 1);
        if (v8 != NULL) {
            sub_144b34870(v8, a2); return;
        }
        v9 = (void *)sub_1400febc0(v6, v7, 222, 1);
        if (v9 != NULL) {
            sub_144b78800(v9, a2); return;
        }
    }
    v10 = (struct s_1444ed520_34 *)sub_144da6540(v4);
    if (v10 != NULL) {
        v11 = (void *)v10->f0x10c0_64;
        if (v11 != NULL) {
            *(uint32_u *)local_30 = a2;
            sub_142837f30(v11 + 32, local_30);
        }
    }
    return;
}
