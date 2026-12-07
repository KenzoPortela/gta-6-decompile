#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1450e1630.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"

int32_t sub_1450e1630(struct s_1450e1630_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = sub_1450e1d80((void *)a1 + 64, a2);
    return sub_1450e1670(v1, (uint32_t)v2, 13);
}
