#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141d75520.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/streaming/streaming_141134820.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"

uint64_t sub_141d75520(struct s_141d75520_0 *a1, void *a2, void *a3)
{
    struct s_14056eb30_0 *v1;
    uint8_t local_118[256];

    sub_14128ba10(a1, local_118, 256, a2, a3, a1->f0xc08_32);
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v1, a2, a3) == 0) {
        sub_141134820(a1, local_118);
    }
    return sub_1428ca0c0(local_118);
}
