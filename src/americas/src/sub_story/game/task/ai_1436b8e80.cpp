#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436b8e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141323450.h"
#include "americas/src/sub_story/game/camera/camera_143694b20.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int32_t class_1464a54a0::vf74(void *a2)
{
    uint32_t v1;
    void *v2;

    if (this->f0x980_64 == 0) {
        v1 = 71;
    } else {
        v2 = (void *)sub_144eda820(*(uint32_u *)(*(uint64_u *)a2 + 156));
        if (v2 != NULL) {
            if ((uint8_t)sub_141323450(v2, 12) != 0) {
                return 34;
            }
        }
        v1 = 1;
    }
    return v1;
}
