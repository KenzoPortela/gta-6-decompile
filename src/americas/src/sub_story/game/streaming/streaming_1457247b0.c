#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457247b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/scene/scene_1416fe050.h"
#include "americas/src/sub_story/game/streaming/streaming_141b606a0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void sub_1457247b0(struct s_1457247b0_0 *a1)
{
    struct s_141b606a0_0 *v1;
    struct s_1457247b0_32 *v2;

    v1 = (struct s_141b606a0_0 *)sub_141460980(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_141b606a0(v1, 0);
    }
    sub_144ec35b0(a1, 34, 0);
    if ((a1->f0xe8_32 & 0x380000) != 0x180000) {
        v2 = (struct s_1457247b0_32 *)sub_1408a1820(a1->f0x9c_32);
        if (v2 != NULL) {
            sub_1416fe050(v2);
            v2->f0x11_8 = v2->f0x11_8 | 2;
        }
    }
    return;
}
