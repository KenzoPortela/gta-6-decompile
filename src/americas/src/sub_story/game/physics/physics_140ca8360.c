#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140ca8360.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/physics/physics_140ca83c0.h"

void sub_140ca8360(struct s_140ca8360_0 *a1, struct s_140ca83c0_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_140ca8360_32 *v1;
    uint16_t v2;

    v1 = (struct s_140ca8360_32 *)a5;
    a1->f0x50_32 = v1->f0x14_32;
    a1->f0x48_64 = v1->f0xc_64;
    a1->f0x10_64 = (uint64_t)a3;
    a1->f0x18_16 = v1->f0x4_16;
    a1->f0x1c_32 = v1->f0x8_32;
    a1->f0x20_16 = a4;
    v2 = (uint16_t)a4 + v1->f0x0_16;
    a1->f0x22_16 = v2;
    a1->f0x54_8 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    a1->f0x55_8 = a1->f0x55_8 & 0xfe;
    *(uint128_u *)a1 = 0;
    ((void (*)(FD_ANYARGS))sub_140ca83c0)(a1, a2, v1->f0x18_64, (a4 & 0xffffffffffff0000) | v2); return;
}
