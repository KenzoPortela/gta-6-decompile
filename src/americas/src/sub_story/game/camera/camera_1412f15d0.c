#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1412f15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"

uint64_t sub_1412f15d0(uint8_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_141778ed0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 10)(v1);
}
