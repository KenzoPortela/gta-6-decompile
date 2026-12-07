#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14257e440.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"

uint64_t sub_14257e440(uint32_t a1)
{
    return sub_144f0eb80(a1, 0);
}

void *sub_14257e450(struct s_14257e450_0 *a1, struct s_14257e450_1 *a2)
{
    struct s_14257e450_33 *v1;
    uint8_t v2;

    v1 = *(ptr_u *)(sub_14257e440(a1->f0x0_32) + 152);
    v2 = a2->f0x24_8;
    return (void *)(((uint64_t)((uint32_t)(((uint64_t)a2 - *(uint64_u *)(v1->f0x10_64 + ((uint32_t)v2 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v1->f0x18_64 + ((uint64_t)v2 << 2))) << 3) + a1->f0x8_64);
}
