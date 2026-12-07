#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c8d3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/physics/physics_1435fc050.h"
#include "americas/src/sub_story/game/physics/physics_14525b6e0.h"

int32_t sub_143c8d3a0(uint64_t a1, struct s_1435fee80_0 *a2, void *a3, void *a4)
{
    uint64_t v1, v5;
    uint32_t v2, v4;
    struct s_143c8d3a0_32 *v3;
    uint8_t local_38[24];

    sub_14525b6e0(local_38);
    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    *(uint32_u *)local_38 = v2;
    *(ptr_u *)&local_38[16] = a4;
    if (a2 == NULL) {
        v5 = 0;
    } else {
        v5 = sub_1435fee80(a2, a3);
    }
    return v5;
}
