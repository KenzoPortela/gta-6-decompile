#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145eef350.h"
#include "americas/src/sub_story/game/script/script_14021ef50.h"

void sub_145eef350(struct s_145eef350_0 *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = a1->f0x7c_8;
    *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 68) = a2;
    a1->f0x7c_8 = (uint32_t)v1 + 1;
    return;
}
