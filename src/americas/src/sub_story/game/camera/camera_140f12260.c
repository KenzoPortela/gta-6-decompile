#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f12260.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

int32_t sub_140f12260(struct s_140f12260_0 *a1)
{
    return sub_140f12270(a1->f0x8_32);
}

int32_t sub_140f12270(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 & 3;
    return v1 != 2 ? (uint32_t)(((uint64_t)(v1 == 1) << 3) + 16) : 20;
}
