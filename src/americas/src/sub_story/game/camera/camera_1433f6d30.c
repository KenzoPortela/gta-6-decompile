#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433f6d30.h"

uint64_t sub_1433f6d30(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 11)(a1);
    if ((uint8_t)v1 == 0) {
        return VCALL(a1, 10)(a1);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
