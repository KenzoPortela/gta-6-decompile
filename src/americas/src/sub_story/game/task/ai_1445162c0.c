#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1445162c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/camera/camera_141b36c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccc70.h"

int32_t sub_1445162c0(uint32_t a1)
{
    struct s_1445162c0_32 *v1;

    v1 = (struct s_1445162c0_32 *)sub_141b36c20(a1);
    if (v1 == NULL) {
        return 6;
    }
    return sub_1451ccc70(v1->f0x144_32);
}
