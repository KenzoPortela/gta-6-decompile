#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457243f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd5b0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/streaming/streaming_141b606a0.h"

void sub_1457243f0(struct s_1457243f0_0 *a1)
{
    struct s_141b606a0_0 *v1;

    v1 = (struct s_141b606a0_0 *)sub_141460980(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_141b606a0(v1, 0);
    }
    if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
        return;
    }
    ((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf98(5); return;
}
