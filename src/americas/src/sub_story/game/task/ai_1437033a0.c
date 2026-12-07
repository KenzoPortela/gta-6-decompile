#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1437033a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141323450.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int32_t class_1464d9b30__vf74(uint64_t a1, void *a2)
{
    uint32_t v1, v3;
    void *v2;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = (void *)sub_144eda820(v1);
    if (v2 == NULL) {
        v3 = 859;
    } else if ((uint8_t)sub_141323450(v2, 20) != 0) {
        v3 = 859;
    } else {
        v3 = sub_144dd7510(v1) == 0 ? (uint32_t)1 : 860;
    }
    return v3;
}
