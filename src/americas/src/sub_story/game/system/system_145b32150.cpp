#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b32150.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0fbe0.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/network/network_141d613b0.h"

struct class_1465470f0 *sub_145b32150(void)
{
    uint64_t rdx;
    uint64_t r8;
    struct class_1465470f0 *v1;

    v1 = (struct class_1465470f0 *)sub_141b0fbe0(6184, rdx, r8);
    if (v1 != NULL) {
        ((struct class_1465470f0 *)(v1))->ctor();
    }
    return v1;
}
