#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142af81f0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_142af81f0(void *a1, uint32_t a2)
{
    struct s_142af81f0_32 *v1;
    uint32_t v2, v4, v6;
    struct s_142af81f0_33 *v3;
    struct s_142af81f0_34 *v5;

    v1 = (struct s_142af81f0_32 *)sub_144f1f810(a2);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = (struct s_142af81f0_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 30);
    if (v3 != NULL) {
        v4 = v3->f0x28_32;
        if (v4 != 0) {
            v2 = v4;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v5 = (struct s_142af81f0_34 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 149);
    if (v5 != NULL) {
        v6 = v5->f0xb4_32;
        if (v6 != 0) {
            v2 = v6;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v2 = 0;
    *(uint32_u *)a1 = v2;
    return;
}
