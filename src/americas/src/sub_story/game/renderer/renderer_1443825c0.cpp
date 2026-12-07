#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443825c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint64_t class_1465e61e0::vf12()
{
    void *v1;

    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 12)(v1);
}
