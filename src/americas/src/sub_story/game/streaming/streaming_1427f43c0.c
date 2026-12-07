#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f43c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/control/control_142a56020.h"

void sub_1427f43c0(struct s_142a56020_0 *a1, void *a2)
{
    uint8_t local_28[16];

    sub_1401bd1f0(local_28, 0, 0);
    sub_14047eb00(local_28, a2 + 56);
    sub_142a56020(a1, local_28);
    sub_1403c9020(local_28);
    return;
}
