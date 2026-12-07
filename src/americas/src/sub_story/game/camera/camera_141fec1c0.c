#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"

uint64_t sub_141fec1c0(void *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    return VCALL(a1, 60)(a1, a3 != 31 ? a3 : 4, a2, 1);
}
