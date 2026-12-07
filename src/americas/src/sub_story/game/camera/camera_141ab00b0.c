#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141ab00b0.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"

uint64_t sub_141ab00b0(uint32_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_1411c5ea0(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1411c5f00(v1, a2);
}
