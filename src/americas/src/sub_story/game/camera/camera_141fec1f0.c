#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141fec1f0.h"
#include "americas/src/sub_story/game/camera/camera_1407e9040.h"

uint64_t sub_141fec1f0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1407e9040(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return VCALL(v1, 10)(v1);
    }
    return 0;
}
