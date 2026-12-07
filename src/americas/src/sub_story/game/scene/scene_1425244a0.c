#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1425244a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/system/system_1408be6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"

void sub_1425244a0(struct s_1425244a0_0 *a1)
{
    struct s_1425244a0_33 *v1;
    uint8_t v2;
    struct s_1425244a0_32 *v3;

    v1 = (struct s_1425244a0_33 *)sub_1408be6b0(a1->f0x340_64);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_8;
    if ((v2 & 2) == 0) {
        v1->f0x10_8 = v2 | 2;
        v3 = (struct s_1425244a0_32 *)a1->f0x340_64;
        if (v3 != NULL && v3->f0x30_8 == 4) {
            sub_142bf8d20(v3); return;
        }
    }
    return;
}
