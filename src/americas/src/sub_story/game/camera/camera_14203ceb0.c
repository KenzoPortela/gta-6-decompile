#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203ceb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"

uint64_t sub_14203ceb0(struct s_14203ceb0_0 *a1, struct s_14203ceb0_1 *a2)
{
    void *v1;

    if (a2 != NULL) {
        v1 = (void *)sub_14055c090(a2->f0x80_64, a1->f0x8_64);
        if (v1 != NULL) {
            return VCALL(v1, 9)(v1, a2);
        }
    }
    return 0;
}
